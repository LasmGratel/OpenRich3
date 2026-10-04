using System;
using System.Collections.Generic;
using System.Linq;

namespace OpenRich3.Domain;

public sealed record PlayerSetup(int CharacterId, PlayerControl Control, BoardCell Spawn);

public sealed class PlayerState
{
    public int PlayerId { get; }
    public int CharacterId { get; }
    public PlayerControl Control { get; }
    public BoardCell Cell { get; internal set; }
    public Facing Facing { get; internal set; } = Facing.Down;

    internal PlayerState(int id, PlayerSetup setup)
    {
        PlayerId = id;
        CharacterId = setup.CharacterId;
        Control = setup.Control;
        Cell = setup.Spawn;
    }
}

public sealed class GameState
{
    private IReadOnlyList<BoardCell> _route = Array.Empty<BoardCell>();
    private int _nextWaypoint;
    public BoardDefinition Board { get; }
    public IReadOnlyList<PlayerState> Players { get; }
    public int CurrentPlayerIndex { get; private set; }
    public PlayerState CurrentPlayer => Players[CurrentPlayerIndex];
    public TurnPhase Phase { get; private set; }
    public int LastRoll { get; private set; }
    public BoardCell? NextWaypoint => Phase == TurnPhase.Moving ? _route[_nextWaypoint] : null;

    public GameState(BoardDefinition board, IEnumerable<PlayerSetup> roster)
    {
        Board = board;
        var setups = roster.ToArray();
        if (setups.Length == 0 || setups.Select(s => s.CharacterId).Distinct().Count() != setups.Length)
            throw new ArgumentException("A roster needs distinct characters.");
        if (setups.Any(s => s.CharacterId is < 0 or >= 12 || !Enum.IsDefined(s.Control) || !board.IsRoad(s.Spawn)))
            throw new ArgumentException("Invalid character, control type, or road spawn.");
        Players = Array.AsReadOnly(setups.Select((s, i) => new PlayerState(i, s)).ToArray());
    }

    // Validate the whole route before changing authoritative state.
    public void BeginMove(int playerId, int roll, IEnumerable<BoardCell> route)
    {
        if (Phase != TurnPhase.AwaitingRoll || playerId != CurrentPlayer.PlayerId)
            throw new InvalidOperationException("This player cannot start a move.");
        if (roll is < 1 or > 6) throw new ArgumentOutOfRangeException(nameof(roll));
        var path = route.ToArray();
        var at = CurrentPlayer.Cell;
        var consumed = 0;
        var cursor = 0;
        while (cursor < path.Length)
        {
            var exit = Board.GetExits(at).FirstOrDefault(e =>
                path.Skip(cursor).Take(e.Path.Count).SequenceEqual(e.Path));
            if (exit == null) throw new ArgumentException("Route does not follow an imported road exit.");
            cursor += exit.Path.Count;
            at = exit.Path[^1];
            consumed++;
        }
        if (consumed != roll) throw new ArgumentException("Route must contain one connection per roll step.");
        _route = Array.AsReadOnly(path);
        _nextWaypoint = 0;
        LastRoll = roll;
        Phase = TurnPhase.Moving;
    }

    public void AdvanceWaypoint()
    {
        if (Phase != TurnPhase.Moving) throw new InvalidOperationException("No pending move.");
        var player = CurrentPlayer;
        var next = _route[_nextWaypoint++];
        var dx = next.X - player.Cell.X;
        var dy = next.Y - player.Cell.Y;
        player.Facing = dx > 0 ? Facing.Right : dx < 0 ? Facing.Left : dy > 0 ? Facing.Down : Facing.Up;
        player.Cell = next;
        if (_nextWaypoint == _route.Count)
        {
            Phase = TurnPhase.AwaitingRoll;
            CurrentPlayerIndex = (CurrentPlayerIndex + 1) % Players.Count;
            _route = Array.Empty<BoardCell>();
        }
    }
}
