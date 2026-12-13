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
public enum TurnPhase { AwaitingRoll, ChoosingDirection, Moving, AwaitingDecision, AwaitingEndTurn, AwaitingPayment }

// The values are the location-shape values from MAP.MKF block #02. Keep the
// numeric values stable so imported board JSON remains traceable to the DOS
// data and to the public Rich3 resource documentation.
public enum BoardObjectKind
{
	None = 0,
	Event = 1,
	Road = 2,
	Port = 3,
	TrainStation = 4,
	Seaport = 5,
	Airport = 6,
	Property = 7,
	GovernmentLease = 8,
	Company = 9,
	Unknown = 255,
}

public enum BoardTerrain
{
	Empty,
	Road,
	Land,
	Water,
	Unknown,
}

public sealed record BoardCellInfo(
	BoardCell Cell,
	BoardObjectKind ObjectKind,
	int RoadId,
	BoardCell? ActionCell,
	int InformationId,
	int SourceKind)
{
	// The legacy JSON field road_id is really a name code (WORD index = code + 84).
	public int NameCode => RoadId;
	public string DisplayName { get; init; } = "";
	public BoardTerrain Terrain => ObjectKind switch
	{
		BoardObjectKind.Property or BoardObjectKind.GovernmentLease or BoardObjectKind.Company
			=> BoardTerrain.Land,
		BoardObjectKind.Event or BoardObjectKind.Road or BoardObjectKind.TrainStation
			=> BoardTerrain.Road,
		BoardObjectKind.None when NameCode == 0 => BoardTerrain.Empty,
		_ => BoardTerrain.Unknown,
	};

	public bool IsWalkable => ObjectKind is BoardObjectKind.Event
		or BoardObjectKind.Road
		or BoardObjectKind.TrainStation;
}

public sealed record RoadExit(Facing Direction, IReadOnlyList<BoardCell> Path);

public sealed class BoardDefinition
{
	private readonly Dictionary<BoardCell, IReadOnlyList<RoadExit>> _roads;
	private readonly Dictionary<BoardCell, BoardCellInfo> _objects;
	public BoardDetails Details { get; }

	public BoardDefinition(
		IEnumerable<KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>> roads,
		IEnumerable<BoardCellInfo>? objects = null,
		BoardDetails? details = null)
	{
		Details = details ?? BoardDetails.Empty;
		_roads = roads.ToDictionary(pair => pair.Key, pair =>
			(IReadOnlyList<RoadExit>)Array.AsReadOnly(pair.Value.Select(exit =>
				new RoadExit(exit.Direction, Array.AsReadOnly(exit.Path.ToArray()))).ToArray()));
		if (_roads.Count == 0) throw new ArgumentException("Board has no roads.");
		Details.ValidateRoadCells(IsRoad);

		_objects = (objects ?? Enumerable.Empty<BoardCellInfo>())
			.GroupBy(info => info.Cell)
			.ToDictionary(group => group.Key, group => group.Last());
		foreach (var cell in _roads.Keys)
		{
			if (!_objects.ContainsKey(cell))
				_objects[cell] = new BoardCellInfo(
					cell, BoardObjectKind.Road, 0, null, 0, (int)BoardObjectKind.Road);
		}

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
	public BoardCellInfo GetCellInfo(BoardCell cell) => _objects.TryGetValue(cell, out var info)
		? info
		: new BoardCellInfo(cell, BoardObjectKind.None, 0, null, 0, 0);
	public BoardTerrain GetTerrain(BoardCell cell) => GetCellInfo(cell).Terrain;
	public IReadOnlyList<BoardCellInfo> Objects => _objects.Values.ToArray();
	public IReadOnlyList<BoardCellInfo> GetObjects(BoardObjectKind kind) =>
		_objects.Values.Where(info => info.ObjectKind == kind).ToArray();
	public IReadOnlyList<RoadExit> GetExits(BoardCell cell) => _roads.TryGetValue(cell, out var exits)
		? exits : throw new ArgumentException("Cell is not a road.");

	public static BoardObjectKind FromSourceKind(int sourceKind) => sourceKind switch
	{
		>= 1 and <= 9 => (BoardObjectKind)sourceKind,
		0 => BoardObjectKind.None,
		_ => BoardObjectKind.Unknown,
	};
}
