using System;
using System.Collections.Generic;
using System.Linq;
using OpenRich3.Application;
using OpenRich3.Domain;
using Xunit;

namespace OpenRich3.Tests;

public class CoreTurnTests
{
    private sealed class FixedDice(int roll) : IRandomSource
    {
        public int Calls { get; private set; }
        public int Next(int minimum, int exclusiveMaximum) { Calls++; return minimum == 1 ? roll : 0; }
    }
    private sealed class SeededDice(int seed) : IRandomSource
    {
        private readonly Random _random = new(seed);
        public int Next(int minimum, int exclusiveMaximum) => _random.Next(minimum, exclusiveMaximum);
    }
    private static BoardCell Cell(int x) => new(x, 5);
    private static BoardLocation Place(string id, BoardLocationKind kind, int at,
        LocationActivation activation = LocationActivation.Stop, int tickets = 0) =>
        new(id, id, kind, 1, 0, new[] { at }, new[] { new BoardCell(at, 4) }, new[] { Cell(at) },
            Array.Empty<BoardCell>(), activation, "", tickets);

    private static BoardDefinition Board(params BoardLocation[] locations)
    {
        var definitions = locations.Where(l => l.Kind == BoardLocationKind.Property).Select((l, i) =>
            new PropertyDefinition(i + 1, l.Id, 34, 12, 1000, 200,
                new[] { 300, 900, 2000, 4200, 7000, 11000 }, Array.Empty<GuideCorrection>())).ToArray();
        var details = new BoardDetails(locations,
            definitions.Length == 0 ? Array.Empty<StreetDefinition>()
                : new[] { new StreetDefinition(34, 12, "和平路", definitions.Select(p => p.Id).ToArray()) },
            definitions, Array.Empty<CompanyDefinition>(), Array.Empty<StockDefinition>());
        var roads = Enumerable.Range(0, 9).Select(x =>
            new KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>(Cell(x), new[] {
                new RoadExit(x == 8 ? Facing.Left : Facing.Right, new[] { Cell(x == 8 ? 7 : x + 1) }) }));
        return new(roads, details: details);
    }

    private static BoardSession Session(BoardDefinition board, int roll = 1, long cash = 100000,
        long deposit = 100000, PlayerControl control = PlayerControl.Local) =>
        new(new GameState(board, new[] { new PlayerSetup(0, control, Cell(0), cash, deposit),
            new PlayerSetup(1, PlayerControl.Local, Cell(8)) }), new FixedDice(roll));

    [Fact]
    public void PurchaseUsesOnlyCashAndKeepsTheDecisionWhenCashIsInsufficient()
    {
        var session = Session(Board(Place("land", BoardLocationKind.Property, 1)), cash: 999);
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        session.CompleteWaypoint();
        Assert.False(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.Equal(TurnPhase.AwaitingDecision, session.State.Phase);
        Assert.Equal(999, session.State.CurrentPlayer.Cash);
        Assert.Equal(100000, session.State.CurrentPlayer.Deposit);
        Assert.Null(session.State.Properties[1].OwnerId);
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Decline));
        Assert.False(session.TryDecide(0, PlayerControl.Local, DecisionAction.Decline));
    }

    [Fact]
    public void BuyDoesNotAlsoBuildAndCannotBeConfirmedByAnotherPlayerOrSource()
    {
        var session = Session(Board(Place("land", BoardLocationKind.Property, 1)));
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        Assert.False(session.TryDecide(1, PlayerControl.Local, DecisionAction.Accept));
        Assert.False(session.TryDecide(0, PlayerControl.Remote, DecisionAction.Accept));
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.Equal(99000, session.State.CurrentPlayer.Cash);
        Assert.Equal(0, session.State.Properties[1].HouseLevel);
        Assert.Equal(0, session.State.CurrentPlayerIndex);
        Assert.Equal(TurnPhase.AwaitingEndTurn, session.State.Phase);
        Assert.False(session.TryRoll(0, PlayerControl.Local));
        Assert.False(session.CompleteWaypoint());
    }

    [Theory]
    [InlineData(0, 1, 99800)]
    [InlineData(4, 5, 99800)]
    [InlineData(5, 5, 100000)]
    public void BuildAdvancesOneLevelUpToFive(int before, int after, int cash)
    {
        var session = Session(Board(Place("land", BoardLocationKind.Property, 1)));
        session.State.Properties[1].OwnerId = 0;
        session.State.Properties[1].HouseLevel = before;
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        if (before < 5) Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        else Assert.Null(session.State.Decision);
        Assert.Equal(after, session.State.Properties[1].HouseLevel);
        Assert.Equal(cash, session.State.CurrentPlayer.Cash);
    }

    [Fact]
    public void TollSumsSameOwnerStreetOnlyAndUsesCashThenDeposit()
    {
        var session = Session(Board(
            Place("land-a", BoardLocationKind.Property, 1),
            Place("land-b", BoardLocationKind.Property, 2),
            Place("land-c", BoardLocationKind.Property, 3)), cash: 100);
        session.State.Properties[1].OwnerId = 1;
        session.State.Properties[1].HouseLevel = 0;
        session.State.Properties[2].OwnerId = 1;
        session.State.Properties[2].HouseLevel = 1;
        session.State.Properties[3].OwnerId = 0;
        Assert.Equal(1200, session.State.CalculateToll(1));
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        Assert.Equal(0, session.State.Players[0].Cash);
        Assert.Equal(98900, session.State.Players[0].Deposit);
        Assert.Equal(101200, session.State.Players[1].Deposit);
        Assert.Equal(100000, session.State.Players[1].Cash);
        Assert.False(session.CompleteWaypoint());
        Assert.Single(session.State.Events, e => e.Kind == BoardEventKind.TollPaid);
    }

    [Theory]
    [InlineData(PlayerCondition.Sleeping)]
    [InlineData(PlayerCondition.Prison)]
    [InlineData(PlayerCondition.Hospital)]
    public void DisabledLandlordCannotCollectResidentialTolls(PlayerCondition condition)
    {
        var session = Session(Board(Place("land", BoardLocationKind.Property, 1)));
        session.State.Properties[1].OwnerId = 1;
        session.State.Players[1].Condition = condition;
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        Assert.Equal(100000, session.State.CurrentPlayer.Cash);
        Assert.Equal(TurnPhase.AwaitingEndTurn, session.State.Phase);
        Assert.DoesNotContain(session.State.Events, e => e.Kind == BoardEventKind.TollPaid);
    }

    [Fact]
    public void PassingUnownedLandAndTicketRewardDoesNotOfferOrAwardAnything()
    {
        var session = Session(Board(Place("land", BoardLocationKind.Property, 1),
            Place("tickets", BoardLocationKind.TicketReward, 2, tickets: 30)), roll: 3);
        session.TryRoll(0, PlayerControl.Local);
        for (var i = 0; i < 3; i++) Assert.True(session.CompleteWaypoint());
        Assert.Equal(TurnPhase.AwaitingEndTurn, session.State.Phase);
        Assert.Null(session.State.Decision);
        Assert.Equal(0, session.State.CurrentPlayer.Tickets);
        Assert.Null(session.State.Properties[1].OwnerId);
    }

    [Fact]
    public void BankPassingPausesThenResumesUnspentDiceAndPreservesBalancesOnInvalidInput()
    {
        var session = Session(Board(Place("bank", BoardLocationKind.Bank, 1, LocationActivation.PassAndStop)), roll: 3);
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        Assert.Equal(2, session.State.RemainingSteps);
        Assert.True(session.State.Decision!.IsPassing);
        Assert.False(session.CompleteWaypoint());
        Assert.False(session.TryDecide(0, PlayerControl.Local, DecisionAction.Deposit, -100));
        Assert.False(session.TryDecide(0, PlayerControl.Local, DecisionAction.Withdraw, 100001));
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Deposit, 500));
        Assert.Equal(99500, session.State.CurrentPlayer.Cash);
        Assert.Equal(100500, session.State.CurrentPlayer.Deposit);
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Withdraw, 200));
        Assert.Equal(99700, session.State.CurrentPlayer.Cash);
        Assert.Equal(100300, session.State.CurrentPlayer.Deposit);
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Decline));
        session.CompleteWaypoint(); session.CompleteWaypoint();
        Assert.Equal(Cell(3), session.State.CurrentPlayer.Cell);
        Assert.Equal(TurnPhase.AwaitingEndTurn, session.State.Phase);
        Assert.Single(session.State.Events, e => e.Kind == BoardEventKind.PassedLocation);
    }

    [Fact]
    public void RewardAddsTicketsOnceAndExchangeHasACashOnlyHundredPointLimit()
    {
        var reward = Session(Board(Place("reward", BoardLocationKind.TicketReward, 1, tickets: 50)));
        reward.TryRoll(0, PlayerControl.Local);
        reward.CompleteWaypoint();
        Assert.Equal(50, reward.State.CurrentPlayer.Tickets);
        Assert.False(reward.CompleteWaypoint());
        Assert.Equal(50, reward.State.CurrentPlayer.Tickets);
        var shop = Session(Board(Place("casino", BoardLocationKind.TicketExchange, 1)), cash: 9900);
        shop.TryRoll(0, PlayerControl.Local); shop.CompleteWaypoint();
        Assert.False(shop.TryDecide(0, PlayerControl.Local, DecisionAction.BuyTickets, 101));
        Assert.False(shop.TryDecide(0, PlayerControl.Local, DecisionAction.BuyTickets, 100));
        Assert.True(shop.TryDecide(0, PlayerControl.Local, DecisionAction.BuyTickets, 99));
        Assert.Equal(0, shop.State.CurrentPlayer.Cash);
        Assert.Equal(99, shop.State.CurrentPlayer.Tickets);
        Assert.Equal(100000, shop.State.CurrentPlayer.Deposit);
    }

    [Fact]
    public void TransportAnimationDoesNotConsumeDiceOrTriggerSeveralTimesInsideAFootprint()
    {
        var station = Place("station", BoardLocationKind.TrainStation, 2) with {
            Footprint = new[] { Cell(1), Cell(2) }, RoadCells = new[] { Cell(1), Cell(2) } };
        var details = new BoardDetails(new[] { station }, Array.Empty<StreetDefinition>(),
            Array.Empty<PropertyDefinition>(), Array.Empty<CompanyDefinition>(), Array.Empty<StockDefinition>());
        var roads = new Dictionary<BoardCell, IReadOnlyList<RoadExit>> {
            [Cell(0)] = new[] { new RoadExit(Facing.Right, new[] { Cell(1), Cell(2) }) },
            [Cell(1)] = Array.Empty<RoadExit>(), [Cell(2)] = Array.Empty<RoadExit>() };
        var session = new BoardSession(new GameState(new BoardDefinition(roads, details: details),
            new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0)) }), new FixedDice(1));
        session.TryRoll(0, PlayerControl.Local);
        session.CompleteWaypoint();
        Assert.Equal(1, session.State.RemainingSteps);
        Assert.Null(session.State.Decision);
        session.CompleteWaypoint();
        Assert.Equal(0, session.State.RemainingSteps);
        Assert.Equal(DecisionKind.LocationNotice, session.State.Decision!.Kind);
        Assert.Single(session.State.Events, e => e.Kind == BoardEventKind.StoppedAtLocation);
    }

    [Fact]
    public void RemoteCommandsRollOnceAndChooseAfterTheRollWithoutRerollingOnInvalidChoices()
    {
        var random = new FixedDice(2);
        var roads = new Dictionary<BoardCell, IReadOnlyList<RoadExit>> {
            [Cell(0)] = new[] { new RoadExit(Facing.Right, new[] { Cell(1) }),
                new RoadExit(Facing.Down, new[] { new BoardCell(0, 6) }) },
            [Cell(1)] = new[] { new RoadExit(Facing.Right, new[] { Cell(2) }) },
            [Cell(2)] = Array.Empty<RoadExit>(), [new(0, 6)] = Array.Empty<RoadExit>() };
        var state = new GameState(new(roads), new[] { new PlayerSetup(0, PlayerControl.Remote, Cell(0)) });
        var session = new BoardSession(state, random);
        Assert.False(session.TryRoll(0, PlayerControl.Local));
        Assert.True(session.TryRoll(0, PlayerControl.Remote));
        Assert.Equal(TurnPhase.ChoosingDirection, state.Phase);
        Assert.False(session.TryChooseDirection(0, PlayerControl.Remote, Facing.Up));
        Assert.False(session.TryRoll(0, PlayerControl.Remote));
        Assert.Equal(1, random.Calls);
        Assert.True(session.TryChooseDirection(0, PlayerControl.Remote, Facing.Right));
        session.CompleteWaypoint(); session.CompleteWaypoint();
        Assert.Equal(Cell(2), state.CurrentPlayer.Cell);
    }

    [Fact]
    public void OriginalFundsAndFlexibleRostersAreValidated()
    {
        foreach (var count in new[] { 4, 6, 8 })
        {
            var state = new GameState(Board(), Enumerable.Range(0, count).Select(i =>
                new PlayerSetup(i, i == 0 ? PlayerControl.Local : PlayerControl.Ai, Cell(0))));
            Assert.Equal(count, state.Players.Count);
            Assert.All(state.Players, p => { Assert.Equal(100000, p.Cash); Assert.Equal(100000, p.Deposit); });
        }
        Assert.Throws<ArgumentException>(() => new GameState(Board(), new[] { new PlayerSetup(0, PlayerControl.Local, new(-1, 0)) }));
        Assert.Throws<ArgumentException>(() => new GameState(Board(), new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0), -1) }));
    }

    [Fact]
    public void AiAndAnimationCommandsAreReproducibleWithTheSameSeed()
    {
        BoardSession Create() => new(new GameState(Board(), new[] {
            new PlayerSetup(0, PlayerControl.Ai, Cell(0)), new PlayerSetup(1, PlayerControl.Ai, Cell(8)) }), new SeededDice(42));
        var first = Create(); var second = Create();
        for (var i = 0; i < 1000 && first.State.TurnNumber < 21; i++)
        {
            if (first.State.Phase == TurnPhase.Moving)
            {
                Assert.True(first.CompleteWaypoint()); Assert.True(second.CompleteWaypoint());
            }
            else
            {
                Assert.True(first.TryAdvanceAi()); Assert.True(second.TryAdvanceAi());
            }
            Assert.Equal(first.State.CurrentPlayer.Cell, second.State.CurrentPlayer.Cell);
            Assert.Equal(first.State.LastRoll, second.State.LastRoll);
            Assert.Equal(first.State.Phase, second.State.Phase);
        }
        Assert.Equal(21, first.State.TurnNumber);
        Assert.Equal(first.State.Events, second.State.Events);
    }
}
