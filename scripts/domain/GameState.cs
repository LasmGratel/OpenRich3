using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.Linq;

namespace OpenRich3.Domain;

public sealed record PlayerSetup(int CharacterId, PlayerControl Control, BoardCell Spawn,
	long Cash = 100000, long Deposit = 100000);
public enum PlayerCondition { Normal, Sleeping, Prison, Hospital }
public enum DecisionKind { BuyProperty, BuildHouse, Bank, TicketExchange, LocationNotice }
public enum DecisionAction { Accept, Decline, Deposit, Withdraw, BuyTickets }
public sealed record LocationDecision(DecisionKind Kind, string LocationId, bool IsPassing,
	int? PropertyId = null, long Price = 0);
public sealed record UnpaidToll(int PropertyId, int CreditorId, long Amount);
public enum BoardEventKind { Rolled, Arrived, PassedLocation, StoppedAtLocation, PropertyBought,
	HouseBuilt, TollPaid, TicketAwarded, BankTransfer, TicketBought, TurnEnded, PaymentRequired }
public sealed record BoardEvent(long Sequence, BoardEventKind Kind, int PlayerId,
	string LocationId = "", long Amount = 0, int? OtherPlayerId = null);

public sealed class PlayerState
{
	public int PlayerId { get; }
	public int CharacterId { get; }
	public PlayerControl Control { get; }
	public BoardCell Cell { get; internal set; }
	public Facing Facing { get; internal set; } = Facing.Down;
	public Facing TravelDirection { get; internal set; } = Facing.Down;
	public long Cash { get; internal set; }
	public long Deposit { get; internal set; }
	public int Tickets { get; internal set; }
	public PlayerCondition Condition { get; internal set; }
	public bool CanCollectTolls => Condition == PlayerCondition.Normal;

	internal PlayerState(int id, PlayerSetup setup)
	{
		PlayerId = id;
		CharacterId = setup.CharacterId;
		Control = setup.Control;
		Cell = setup.Spawn;
		Cash = setup.Cash;
		Deposit = setup.Deposit;
	}
}

public sealed class PropertyState
{
	public int PropertyId { get; }
	public int? OwnerId { get; internal set; }
	public int HouseLevel { get; internal set; }
	internal PropertyState(int id) => PropertyId = id;
}

// Authoritative state. Visual waypoints never consume extra dice points or switch turns.
public sealed class GameState
{
	private IReadOnlyList<BoardCell> _edge = Array.Empty<BoardCell>();
	private int _waypoint;
	private Facing _edgeDirection;
	private long _eventSequence;
	private readonly List<BoardEvent> _events = new();
	internal Queue<string> PendingLocationIds { get; } = new();
	public BoardDefinition Board { get; }
	public IReadOnlyList<PlayerState> Players { get; }
	public IReadOnlyDictionary<int, PropertyState> Properties { get; }
	public IReadOnlyList<BoardEvent> Events { get; }
	public int CurrentPlayerIndex { get; private set; }
	public PlayerState CurrentPlayer => Players[CurrentPlayerIndex];
	public TurnPhase Phase { get; internal set; }
	public int LastRoll { get; private set; }
	public int RemainingSteps { get; private set; }
	public long TurnNumber { get; private set; } = 1;
	public LocationDecision? Decision { get; internal set; }
	public UnpaidToll? PaymentDue { get; internal set; }
	public BoardCell? NextWaypoint => Phase == TurnPhase.Moving ? _edge[_waypoint] : null;
	// Fixed at one by default. Dynamic inflation needs complete asset/stock valuation.
	public decimal PriceIndex { get; }

	public GameState(BoardDefinition board, IEnumerable<PlayerSetup> roster, decimal priceIndex = 1m)
	{
		Board = board;
		var setups = roster.ToArray();
		if (setups.Length == 0 || setups.Select(s => s.CharacterId).Distinct().Count() != setups.Length)
			throw new ArgumentException("A roster needs distinct characters.");
		if (setups.Any(s => s.CharacterId is < 0 or >= 12 || !Enum.IsDefined(s.Control)
				|| !board.IsRoad(s.Spawn) || s.Cash < 0 || s.Deposit < 0) || priceIndex <= 0)
			throw new ArgumentException("Invalid player, funds, spawn or price index.");
		PriceIndex = priceIndex;
		Players = Array.AsReadOnly(setups.Select((s, i) => new PlayerState(i, s)).ToArray());
		Properties = new ReadOnlyDictionary<int, PropertyState>(board.Details.Properties.Keys
			.ToDictionary(id => id, id => new PropertyState(id)));
		Events = _events.AsReadOnly();
	}

	public long ScalePrice(long basePrice) => checked((long)decimal.Truncate(basePrice * PriceIndex));

	// The core owns no stocks or debts yet; only liquid funds and residential
	// land/buildings contribute. PriceIndex is an explicit scenario setting.
	public long GetAssetValue(int playerId)
	{
		var player = Players[playerId];
		var propertyValue = Properties.Values.Where(p => p.OwnerId == playerId).Sum(p =>
			ScalePrice(checked((long)Board.Details.Properties[p.PropertyId].LandPrice
				+ (long)p.HouseLevel * Board.Details.Properties[p.PropertyId].BuildCost)));
		return checked(player.Cash + player.Deposit + propertyValue);
	}

	internal void BeginRoll(int roll)
	{
		if (Phase != TurnPhase.AwaitingRoll || roll is < 1 or > 6)
			throw new InvalidOperationException("Cannot roll now.");
		LastRoll = RemainingSteps = roll;
		Phase = TurnPhase.ChoosingDirection;
		Record(BoardEventKind.Rolled, amount: roll);
	}

	public IReadOnlyList<RoadExit> GetAvailableExits()
	{
		var exits = Board.GetExits(CurrentPlayer.Cell);
		var reverse = (Facing)(((int)CurrentPlayer.TravelDirection + 2) % 4);
		var onward = exits.Where(e => e.Direction != reverse).ToArray();
		return Array.AsReadOnly(onward.Length > 0 ? onward : exits.ToArray());
	}

	internal void BeginEdge(RoadExit exit)
	{
		if (Phase != TurnPhase.ChoosingDirection || RemainingSteps <= 0
			|| !GetAvailableExits().Contains(exit))
			throw new InvalidOperationException("Not a legal road exit.");
		_edge = exit.Path;
		_edgeDirection = exit.Direction;
		_waypoint = 0;
		Phase = TurnPhase.Moving;
	}

	// True only on a logical connection endpoint. Multi-cell building
	// footprints do not cause repeated pass/stop effects during animation.
	internal bool AdvanceWaypoint()
	{
		if (Phase != TurnPhase.Moving) throw new InvalidOperationException("No pending move.");
		var player = CurrentPlayer;
		var next = _edge[_waypoint++];
		var dx = next.X - player.Cell.X;
		player.Facing = dx > 0 ? Facing.Right : dx < 0 ? Facing.Left
			: next.Y > player.Cell.Y ? Facing.Down : Facing.Up;
		player.Cell = next;
		if (_waypoint != _edge.Count) return false;
		player.TravelDirection = _edgeDirection;
		RemainingSteps--;
		_edge = Array.Empty<BoardCell>();
		Phase = RemainingSteps > 0 ? TurnPhase.ChoosingDirection : TurnPhase.AwaitingEndTurn;
		Record(BoardEventKind.Arrived);
		return true;
	}

	public long CalculateToll(int propertyId)
	{
		var landed = Properties[propertyId];
		if (landed.OwnerId is not int ownerId || !Players[ownerId].CanCollectTolls) return 0;
		var street = Board.Details.Streets[Board.Details.Properties[propertyId].StreetCode];
		var sum = street.PropertyIds.Where(id => Properties[id].OwnerId == ownerId)
			.Sum(id => (long)Board.Details.Properties[id].Tolls[Properties[id].HouseLevel]);
		return ScalePrice(sum);
	}

	internal void EndTurn()
	{
		if (Phase != TurnPhase.AwaitingEndTurn || Decision != null || PaymentDue != null)
			throw new InvalidOperationException("The turn has unresolved actions.");
		Record(BoardEventKind.TurnEnded);
		CurrentPlayerIndex = (CurrentPlayerIndex + 1) % Players.Count;
		TurnNumber++;
		RemainingSteps = 0;
		Phase = TurnPhase.AwaitingRoll;
	}

	internal void Record(BoardEventKind kind, string locationId = "", long amount = 0, int? otherPlayerId = null) =>
		_events.Add(new BoardEvent(++_eventSequence, kind, CurrentPlayer.PlayerId, locationId, amount, otherPlayerId));
}
