using System;
using System.Collections.Generic;
using System.Linq;
using OpenRich3.Application;
using OpenRich3.Domain;
using Xunit;

namespace OpenRich3.Tests;

public class BoardSessionTests
{
    private static BoardCell Cell(int x) => new(x, 10);
    private static BoardDefinition Road() => new(Enumerable.Range(0, 20).Select(x =>
        new KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>(Cell(x), new[]
        {
            new RoadExit(Facing.Right, new[] { Cell(x == 19 ? 18 : x + 1) }),
            new RoadExit(Facing.Left, new[] { Cell(x == 0 ? 1 : x - 1) }),
        })));

    private sealed class FixedRandom : IRandomSource
    {
        public int Calls { get; private set; }
        public int Next(int min, int max) { Calls++; return min == 1 ? 3 : 0; }
    }

    [Theory]
    [InlineData(4)]
    [InlineData(6)]
    [InlineData(8)]
    public void RosterSizeIsNotHardcoded(int count)
    {
        var state = new GameState(Road(), Enumerable.Range(0, count).Select(i =>
            new PlayerSetup(i, i == 0 ? PlayerControl.Local : PlayerControl.Ai, Cell(i))));
        Assert.Equal(count, state.Players.Count);
        Assert.All(state.Players, p => Assert.True(state.Board.IsRoad(p.Cell)));
    }

    [Fact]
    public void OffRoadSpawnsAndDuplicateCharactersAreRejected()
    {
        Assert.Throws<ArgumentException>(() => new GameState(Road(), new[]
            { new PlayerSetup(0, PlayerControl.Local, new BoardCell(0, 11)) }));
        Assert.Throws<ArgumentException>(() => new GameState(Road(), new[]
            { new PlayerSetup(0, PlayerControl.Local, Cell(0)), new PlayerSetup(0, PlayerControl.Ai, Cell(1)) }));
    }

    [Fact]
    public void WrongPlayerAndWrongControlCannotConsumeTurnOrRandomness()
    {
        var state = new GameState(Road(), new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0)) });
        var random = new FixedRandom();
        var session = new BoardSession(state, random);
        Assert.False(session.TryRoll(1, PlayerControl.Local));
        Assert.False(session.TryRoll(0, PlayerControl.Ai));
        Assert.Equal(0, random.Calls);
        Assert.Equal(Cell(0), state.CurrentPlayer.Cell);
    }

    [Fact]
    public void MoveRemainsAuthoritativeAndAiUsesSameBoundary()
    {
        var state = new GameState(Road(), new[]
        { new PlayerSetup(0, PlayerControl.Local, Cell(0)), new PlayerSetup(1, PlayerControl.Ai, Cell(5)) });
        var session = new BoardSession(state, new FixedRandom());
        Assert.True(session.TryRoll(0, PlayerControl.Local));
        Assert.False(session.TryRoll(0, PlayerControl.Local));
        Assert.Equal(Cell(0), state.Players[0].Cell);
        for (var i = 1; i <= 3; i++)
        {
            session.CompleteWaypoint();
            Assert.Equal(Cell(i), state.Players[0].Cell);
        }
        Assert.Equal(1, state.CurrentPlayer.PlayerId);
        Assert.True(session.TryRoll(1, PlayerControl.Ai));
        while (state.Phase == TurnPhase.Moving) session.CompleteWaypoint();
        Assert.Equal(0, state.CurrentPlayer.PlayerId);
    }

    [Fact]
    public void TeleportAndWrongStepCountDoNotMutateState()
    {
        var state = new GameState(Road(), new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0)) });
        Assert.Throws<ArgumentException>(() => state.BeginMove(0, 1, new[] { Cell(2) }));
        Assert.Throws<ArgumentException>(() => state.BeginMove(0, 2, new[] { Cell(1) }));
        Assert.Equal(TurnPhase.AwaitingRoll, state.Phase);
        Assert.Equal(Cell(0), state.CurrentPlayer.Cell);
        Assert.Equal(0, state.LastRoll);
    }

    [Fact]
    public void MultiCellConnectionConsumesOneStepAndEveryWaypointIsValidated()
    {
        var roads = new Dictionary<BoardCell, IReadOnlyList<RoadExit>>
        {
            [Cell(0)] = new[] { new RoadExit(Facing.Right, new[] { Cell(1), Cell(2) }) },
            [Cell(1)] = Array.Empty<RoadExit>(), [Cell(2)] = Array.Empty<RoadExit>(),
        };
        var state = new GameState(new BoardDefinition(roads), new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0)) });
        state.BeginMove(0, 1, new[] { Cell(1), Cell(2) });
        state.AdvanceWaypoint();
        Assert.Equal(TurnPhase.Moving, state.Phase);
        Assert.Equal(Cell(1), state.CurrentPlayer.Cell);
        state.AdvanceWaypoint();
        Assert.Equal(Cell(2), state.CurrentPlayer.Cell);
        Assert.Equal(TurnPhase.AwaitingRoll, state.Phase);
        roads[Cell(0)] = new[] { new RoadExit(Facing.Right, new[] { Cell(2) }) };
        Assert.Throws<ArgumentException>(() => new BoardDefinition(roads));
    }

    [Fact]
    public void RemoteWaitsAndRequiresExplicitLegalRoute()
    {
        var state = new GameState(Road(), new[] { new PlayerSetup(0, PlayerControl.Remote, Cell(0)) });
        var session = new BoardSession(state, new FixedRandom());
        Assert.False(session.TryRoll(0, PlayerControl.Local));
        Assert.False(session.TryRoll(0, PlayerControl.Remote));
        Assert.False(session.TryRoll(0, PlayerControl.Remote, new[] { 99, 99, 99 }));
        Assert.True(session.TryRoll(0, PlayerControl.Remote, new[] { 0, 0, 0 }));
        while (state.Phase == TurnPhase.Moving) session.CompleteWaypoint();
        Assert.Equal(Cell(3), state.CurrentPlayer.Cell);
    }

    private sealed class TestSeededRandom(int seed) : IRandomSource
    {
        private readonly Random _random = new(seed);
        public int Next(int min, int max) => _random.Next(min, max);
    }

    [Fact]
    public void SameSeedAndCommandsProduceSameState()
    {
        BoardSession Create() => new(new GameState(Road(), new[] { new PlayerSetup(0, PlayerControl.Local, Cell(0)) }), new TestSeededRandom(42));
        var first = Create(); var second = Create();
        for (var turn = 0; turn < 20; turn++)
        {
            Assert.True(first.TryRoll(0, PlayerControl.Local));
            Assert.True(second.TryRoll(0, PlayerControl.Local));
            Assert.Equal(first.State.LastRoll, second.State.LastRoll);
            while (first.State.Phase == TurnPhase.Moving) first.CompleteWaypoint();
            while (second.State.Phase == TurnPhase.Moving) second.CompleteWaypoint();
            Assert.Equal(first.State.CurrentPlayer.Cell, second.State.CurrentPlayer.Cell);
        }
    }
}
