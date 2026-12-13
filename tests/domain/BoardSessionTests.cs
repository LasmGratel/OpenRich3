using System;
using System.Collections.Generic;
using System.Linq;
using OpenRich3.Application;
using OpenRich3.Domain;
using Xunit;

namespace OpenRich3.Tests;

public class BoardSessionTests
{
    private sealed class FixedRandom(int value) : IRandomSource
    {
        public int Calls { get; private set; }
        public int Next(int minimum, int maximum) { Calls++; return value; }
    }

    private static BoardDefinition Road(int length = 8, BoardDetails? details = null)
    {
        var roads = Enumerable.Range(0, length).ToDictionary(x => new BoardCell(x, 0), x =>
        {
            var exits = new List<RoadExit>();
            if (x < length - 1) exits.Add(new(Facing.Right, new[] { new BoardCell(x + 1, 0) }));
            if (x > 0) exits.Add(new(Facing.Left, new[] { new BoardCell(x - 1, 0) }));
            if (x == 0) exits.Add(new(Facing.Down, new[] { new BoardCell(0, 1) }));
            return (IReadOnlyList<RoadExit>)exits;
        });
        roads[new(0, 1)] = new[] { new RoadExit(Facing.Up, new[] { new BoardCell(0, 0) }) };
        return new(roads, details: details);
    }

    private static (BoardDefinition Board, string LocationId) PropertyBoard(int length = 8)
    {
        var location = new BoardLocation("property-1", "和平路1号", BoardLocationKind.Property, 7, 34,
            new[] { 1 }, new[] { new BoardCell(1, 1) }, new[] { new BoardCell(1, 0), new BoardCell(2, 0) },
            Array.Empty<BoardCell>(), LocationActivation.Stop, "", 0);
        var details = new BoardDetails(
            new[] { location }, new[] { new StreetDefinition(34, 12, "和平路", new[] { 1 }) },
            new[] { new PropertyDefinition(1, location.Id, 34, 12, 1000, 200,
                new[] { 300, 900, 2000, 4200, 7000, 11000 }, Array.Empty<GuideCorrection>()) },
            Array.Empty<CompanyDefinition>(), Array.Empty<StockDefinition>());
        return (Road(length, details), location.Id);
    }

    [Fact]
    public void RollRequiresDirectionAtBranchAndEachConnectionConsumesOneDiePoint()
    {
        var random = new FixedRandom(3);
        var state = new GameState(Road(), new[] { new PlayerSetup(0, PlayerControl.Local, new(0, 0)) });
        var session = new BoardSession(state, random);
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.Equal(TurnPhase.ChoosingDirection, state.Phase);
        Assert.False(session.TryChooseDirection(0, PlayerControl.Local, Facing.Up));
        Assert.True(session.TryChooseDirection(0, PlayerControl.Local, Facing.Right));
        Assert.Equal(3, state.RemainingSteps);
        Assert.True(session.CompleteWaypoint());
        Assert.Equal(new BoardCell(1, 0), state.CurrentPlayer.Cell);
        Assert.Equal(TurnPhase.Moving, state.Phase);
        session.CompleteWaypoint();
        session.CompleteWaypoint();
        Assert.Equal(new BoardCell(3, 0), state.CurrentPlayer.Cell);
        Assert.Equal(TurnPhase.AwaitingEndTurn, state.Phase);
        Assert.Equal(1, random.Calls);
        Assert.True(session.TryEndTurn(0, PlayerControl.Local));
        Assert.Equal(TurnPhase.AwaitingRoll, state.Phase);
    }

    [Fact]
    public void WrongSourceAndUnresolvedDecisionCannotMutateState()
    {
        var random = new FixedRandom(1);
        var (board, locationId) = PropertyBoard();
        var state = new GameState(board, new[] { new PlayerSetup(0, PlayerControl.Local, new(0, 0)) });
        var session = new BoardSession(state, random);
        Assert.False(session.TryRoll(0, PlayerControl.Ai));
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.True(session.TryChooseDirection(0, PlayerControl.Local, Facing.Right));
        session.CompleteWaypoint();
        Assert.Equal(DecisionKind.BuyProperty, state.Decision!.Kind);
        Assert.False(session.TryEndTurn(0, PlayerControl.Local));
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Decline));
        Assert.Equal(TurnPhase.AwaitingEndTurn, state.Phase);
        Assert.Contains(state.Events, e => e.LocationId == locationId && e.Kind == BoardEventKind.StoppedAtLocation);
    }

    [Fact]
    public void BuyThenBuildUsesCashAndTheSamePropertyCannotBeBoughtTwice()
    {
        var (board, _) = PropertyBoard();
        var state = new GameState(board, new[] { new PlayerSetup(0, PlayerControl.Local, new(0, 0)) });
        var session = new BoardSession(state, new FixedRandom(1));
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.True(session.TryChooseDirection(0, PlayerControl.Local, Facing.Right));
        session.CompleteWaypoint();
        var before = state.CurrentPlayer.Cash;
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.Equal(before - 1000, state.CurrentPlayer.Cash);
        Assert.Equal(200000, state.GetAssetValue(0));
        Assert.True(session.TryEndTurn(0, PlayerControl.Local));
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        session.CompleteWaypoint();
        Assert.Equal(DecisionKind.BuildHouse, state.Decision!.Kind);
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.Equal(1, state.Properties[1].HouseLevel);
        Assert.Equal(200000, state.GetAssetValue(0));
        Assert.False(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
    }

    [Fact]
    public void TollUsesCashBeforeDepositAndPaysTheOwnerDeposit()
    {
        var (board, _) = PropertyBoard();
        var state = new GameState(board, new[]
        {
            new PlayerSetup(0, PlayerControl.Local, new(0, 0)),
            new PlayerSetup(1, PlayerControl.Ai, new(2, 0)),
        });
        var session = new BoardSession(state, new FixedRandom(1));
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.True(session.TryChooseDirection(0, PlayerControl.Local, Facing.Right));
        session.CompleteWaypoint();
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.True(session.TryEndTurn(0, PlayerControl.Local));
        Assert.True(session.TryRoll(1, PlayerControl.Ai));
        Assert.True(session.TryChooseDirection(1, PlayerControl.Ai, Facing.Left));
        session.CompleteWaypoint();
        Assert.Equal(TurnPhase.AwaitingEndTurn, state.Phase);
        Assert.Equal(99700, state.Players[1].Cash);
        Assert.Equal(100300, state.Players[0].Deposit);
        Assert.Contains(state.Events, e => e.Kind == BoardEventKind.TollPaid && e.Amount == 300);
    }

    [Fact]
    public void InsufficientTollPaymentStopsTheTurnInsteadOfCreatingFreeMoney()
    {
        var (board, _) = PropertyBoard();
        var state = new GameState(board, new[] {
            new PlayerSetup(0, PlayerControl.Local, new(0, 0), 100000, 0),
            new PlayerSetup(1, PlayerControl.Ai, new(2, 0), 0, 0) });
        var session = new BoardSession(state, new FixedRandom(1));
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.True(session.TryChooseDirection(0, PlayerControl.Local, Facing.Right));
        session.CompleteWaypoint();
        Assert.True(session.TryDecide(0, PlayerControl.Local, DecisionAction.Accept));
        Assert.True(session.TryEndTurn(0, PlayerControl.Local));
        Assert.True(session.TryRoll(1, PlayerControl.Ai));
        Assert.True(session.TryChooseDirection(1, PlayerControl.Ai, Facing.Left));
        session.CompleteWaypoint();
        Assert.Equal(TurnPhase.AwaitingPayment, state.Phase);
        Assert.Equal(0, state.Players[1].Cash);
        Assert.Equal(0, state.Players[0].Deposit);
        Assert.False(session.TryEndTurn(1, PlayerControl.Ai));
    }

    [Fact]
    public void PriceIndexScalesCostsWithoutChangingStaticDefinitions()
    {
        var (board, _) = PropertyBoard();
        var state = new GameState(board, new[] { new PlayerSetup(0, PlayerControl.Local, new(0, 0)) }, 1.5m);
        Assert.Equal(1500, state.ScalePrice(1000));
        Assert.Equal(1500, state.ScalePrice(1000));
        Assert.Equal(0, state.CalculateToll(1));
    }
}
