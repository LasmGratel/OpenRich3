using System;
using System.Collections.Generic;
using System.Linq;
using OpenRich3.Domain;

namespace OpenRich3.Application;

public interface IRandomSource { int Next(int minimum, int exclusiveMaximum); }

// A future network adapter submits commands to BoardSession. It does not move Nodes.
public interface IPlayerCommandSink
{
    bool TryRoll(int playerId, PlayerControl source, IReadOnlyList<int>? exitChoices = null);
}

public sealed class BoardSession : IPlayerCommandSink
{
    private readonly IRandomSource _random;
    public GameState State { get; }
    public event Action? Changed;

    public BoardSession(GameState state, IRandomSource random)
    {
        State = state;
        _random = random;
    }

    public bool TryRoll(int playerId, PlayerControl source, IReadOnlyList<int>? exitChoices = null)
    {
        var player = State.CurrentPlayer;
        if (State.Phase != TurnPhase.AwaitingRoll || player.PlayerId != playerId || player.Control != source)
            return false;
        // Remote control is deliberately pending until an adapter supplies explicit choices.
        if (source == PlayerControl.Remote && exitChoices == null) return false;
        var roll = _random.Next(1, 7);
        if (exitChoices != null && exitChoices.Count != roll) return false;
        var route = new List<BoardCell>();
        var at = player.Cell;
        var heading = player.Facing;
        for (var step = 0; step < roll; step++)
        {
            var exits = State.Board.GetExits(at);
            if (exits.Count == 0) return false;
            RoadExit exit;
            if (exitChoices != null)
            {
                var choice = exitChoices[step];
                if (choice < 0 || choice >= exits.Count) return false;
                exit = exits[choice];
            }
            else
            {
                var onward = exits.Where(e => e.Direction != (Facing)(((int)heading + 2) % 4)).ToArray();
                if (onward.Length == 0) onward = exits.ToArray();
                exit = onward.FirstOrDefault(e => e.Direction == heading)
                    ?? onward[_random.Next(0, onward.Length)];
            }
            route.AddRange(exit.Path);
            at = exit.Path[^1];
            heading = exit.Direction;
        }
        State.BeginMove(playerId, roll, route);
        Changed?.Invoke();
        return true;
    }

    public void CompleteWaypoint()
    {
        State.AdvanceWaypoint();
        Changed?.Invoke();
    }
}
