using System;
using System.Collections.Generic;
using System.Linq;

namespace OpenRich3.Domain;

public readonly record struct BoardCell(int X, int Y)
{
    public int DistanceTo(BoardCell other) => Math.Abs(X - other.X) + Math.Abs(Y - other.Y);
}

public enum Facing { Up, Right, Down, Left }
public enum PlayerControl { Local, Ai, Remote }
public enum TurnPhase { AwaitingRoll, Moving }

public sealed record RoadExit(Facing Direction, IReadOnlyList<BoardCell> Path);

public sealed class BoardDefinition
{
    private readonly Dictionary<BoardCell, IReadOnlyList<RoadExit>> _roads;

    public BoardDefinition(IEnumerable<KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>> roads)
    {
        _roads = roads.ToDictionary(pair => pair.Key, pair =>
            (IReadOnlyList<RoadExit>)Array.AsReadOnly(pair.Value.Select(exit =>
                new RoadExit(exit.Direction, Array.AsReadOnly(exit.Path.ToArray()))).ToArray()));
        if (_roads.Count == 0) throw new ArgumentException("Board has no roads.");
        foreach (var (start, exits) in _roads)
        foreach (var exit in exits)
        {
            if (exit.Path.Count == 0 || !Enum.IsDefined(exit.Direction))
                throw new ArgumentException("Invalid road exit.");
            var previous = start;
            foreach (var cell in exit.Path)
            {
                if (!IsRoad(cell) || previous.DistanceTo(cell) != 1)
                    throw new ArgumentException("Every waypoint must be an adjacent road cell.");
                previous = cell;
            }
        }
    }

    public bool IsRoad(BoardCell cell) => _roads.ContainsKey(cell);
    public IReadOnlyList<RoadExit> GetExits(BoardCell cell) => _roads.TryGetValue(cell, out var exits)
        ? exits : throw new ArgumentException("Cell is not a road.");
}
