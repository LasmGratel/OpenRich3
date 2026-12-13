using System;
using System.Collections.Generic;
using System.Linq;
using OpenRich3.Domain;

namespace OpenRich3.Application;

public interface IRandomSource { int Next(int minimum, int exclusiveMaximum); }

// Future authenticated transports use the same commands as local input and AI.
public interface IPlayerCommandSink
{
    bool TryRoll(int playerId, PlayerControl source);
    bool TryChooseDirection(int playerId, PlayerControl source, Facing direction);
    bool TryDecide(int playerId, PlayerControl source, DecisionAction action, long amount = 0);
    bool TryEndTurn(int playerId, PlayerControl source);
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

    private bool Authorized(int id, PlayerControl source) =>
        State.CurrentPlayer.PlayerId == id && State.CurrentPlayer.Control == source;

    public bool TryRoll(int playerId, PlayerControl source)
    {
        if (!Authorized(playerId, source) || State.Phase != TurnPhase.AwaitingRoll
            || State.CurrentPlayer.Condition != PlayerCondition.Normal
            || State.GetAvailableExits().Count == 0) return false;
        State.BeginRoll(_random.Next(1, 7));
        ContinueMovement();
        Changed?.Invoke();
        return true;
    }

    public bool TryChooseDirection(int playerId, PlayerControl source, Facing direction)
    {
        if (!Authorized(playerId, source) || State.Phase != TurnPhase.ChoosingDirection) return false;
        var exit = State.GetAvailableExits().FirstOrDefault(e => e.Direction == direction);
        if (exit == null) return false;
        State.BeginEdge(exit);
        Changed?.Invoke();
        return true;
    }

    private void ContinueMovement()
    {
        if (State.Phase != TurnPhase.ChoosingDirection) return;
        var exits = State.GetAvailableExits();
        if (exits.Count == 1) State.BeginEdge(exits[0]);
    }

    public bool CompleteWaypoint()
    {
        if (State.Phase != TurnPhase.Moving) return false;
        if (State.AdvanceWaypoint())
        {
            var stopping = State.RemainingSteps == 0;
            foreach (var location in State.Board.Details.GetLocationsForRoadCell(State.CurrentPlayer.Cell)
                .OrderBy(l => l.Id, StringComparer.Ordinal))
            {
                if (location.Activation == LocationActivation.None || location.Activation == LocationActivation.Destination)
                    continue;
                if (stopping || location.Activation is LocationActivation.Pass or LocationActivation.PassAndStop)
                    State.PendingLocationIds.Enqueue(location.Id);
            }
            ResolveLocations();
        }
        Changed?.Invoke();
        return true;
    }

    private void ResolveLocations()
    {
        while (State.PendingLocationIds.TryDequeue(out var locationId))
        {
            var location = State.Board.Details.Locations[locationId];
            var passing = State.RemainingSteps > 0;
            State.Record(passing ? BoardEventKind.PassedLocation : BoardEventKind.StoppedAtLocation, location.Id);
            switch (location.Kind)
            {
                case BoardLocationKind.Property:
                    var definition = State.Board.Details.Properties.Values.Single(p => p.LocationId == location.Id);
                    var property = State.Properties[definition.Id];
                    if (property.OwnerId == null)
                        Offer(new(DecisionKind.BuyProperty, location.Id, false, property.PropertyId,
                            State.ScalePrice(definition.LandPrice)));
                    else if (property.OwnerId == State.CurrentPlayer.PlayerId && property.HouseLevel < 5)
                        Offer(new(DecisionKind.BuildHouse, location.Id, false, property.PropertyId,
                            State.ScalePrice(definition.BuildCost)));
                    else if (property.OwnerId != State.CurrentPlayer.PlayerId)
                        PayToll(property, location);
                    break;
                case BoardLocationKind.TicketReward:
                    State.CurrentPlayer.Tickets = checked(State.CurrentPlayer.Tickets + location.TicketReward);
                    State.Record(BoardEventKind.TicketAwarded, location.Id, location.TicketReward);
                    break;
                case BoardLocationKind.Bank:
                    Offer(new(DecisionKind.Bank, location.Id, passing));
                    break;
                case BoardLocationKind.TicketExchange:
                    Offer(new(DecisionKind.TicketExchange, location.Id, false, Price: State.ScalePrice(100)));
                    break;
                default:
                    // Other systems require their own commands and rule data.
                    Offer(new(DecisionKind.LocationNotice, location.Id, passing));
                    break;
            }
            if (State.Decision != null || State.PaymentDue != null) return;
        }
        State.Phase = State.RemainingSteps > 0 ? TurnPhase.ChoosingDirection : TurnPhase.AwaitingEndTurn;
        ContinueMovement();
    }

    private void Offer(LocationDecision decision)
    {
        State.Decision = decision;
        State.Phase = TurnPhase.AwaitingDecision;
    }

    private void PayToll(PropertyState property, BoardLocation location)
    {
        var amount = State.CalculateToll(property.PropertyId);
        if (amount == 0) return;
        var payer = State.CurrentPlayer;
        var fromCash = Math.Min(payer.Cash, amount);
        var fromDeposit = amount - fromCash;
        if (payer.Deposit < fromDeposit)
        {
            State.PaymentDue = new(property.PropertyId, property.OwnerId!.Value, amount);
            State.Phase = TurnPhase.AwaitingPayment;
            State.Record(BoardEventKind.PaymentRequired, location.Id, amount, property.OwnerId);
            return;
        }
        var owner = State.Players[property.OwnerId!.Value];
        var balance = checked(owner.Deposit + amount);
        payer.Cash -= fromCash;
        payer.Deposit -= fromDeposit;
        owner.Deposit = balance;
        State.Record(BoardEventKind.TollPaid, location.Id, amount, owner.PlayerId);
    }

    public bool TryDecide(int playerId, PlayerControl source, DecisionAction action, long amount = 0)
    {
        if (!Authorized(playerId, source) || State.Phase != TurnPhase.AwaitingDecision
            || State.Decision is not { } decision) return false;
        var player = State.CurrentPlayer;
        if (action != DecisionAction.Decline)
        {
            switch (decision.Kind)
            {
                case DecisionKind.BuyProperty when action == DecisionAction.Accept:
                case DecisionKind.BuildHouse when action == DecisionAction.Accept:
                    var property = State.Properties[decision.PropertyId!.Value];
                    if (player.Cash < decision.Price) return false;
                    if (decision.Kind == DecisionKind.BuyProperty)
                    {
                        if (property.OwnerId != null) return false;
                        property.OwnerId = playerId;
                    }
                    else
                    {
                        if (property.OwnerId != playerId || property.HouseLevel >= 5) return false;
                        property.HouseLevel++;
                    }
                    player.Cash -= decision.Price;
                    State.Record(decision.Kind == DecisionKind.BuyProperty ? BoardEventKind.PropertyBought
                        : BoardEventKind.HouseBuilt, decision.LocationId, decision.Price);
                    break;
                case DecisionKind.Bank when action is DecisionAction.Deposit or DecisionAction.Withdraw:
                    if (amount <= 0) return false;
                    if (action == DecisionAction.Deposit)
                    {
                        if (player.Cash < amount || player.Deposit > long.MaxValue - amount) return false;
                        player.Cash -= amount; player.Deposit += amount;
                    }
                    else
                    {
                        if (player.Deposit < amount || player.Cash > long.MaxValue - amount) return false;
                        player.Deposit -= amount; player.Cash += amount;
                    }
                    State.Record(BoardEventKind.BankTransfer, decision.LocationId,
                        action == DecisionAction.Deposit ? amount : -amount);
                    Changed?.Invoke();
                    return true;
                case DecisionKind.TicketExchange when action == DecisionAction.BuyTickets:
                    if (amount is < 1 or > 100 || player.Tickets > int.MaxValue - amount) return false;
                    var price = checked(decision.Price * amount);
                    if (player.Cash < price) return false;
                    player.Cash -= price;
                    player.Tickets += (int)amount;
                    State.Record(BoardEventKind.TicketBought, decision.LocationId, amount);
                    break;
                default:
                    return false;
            }
        }
        State.Decision = null;
        ResolveLocations();
        Changed?.Invoke();
        return true;
    }

    public bool TryEndTurn(int playerId, PlayerControl source)
    {
        if (!Authorized(playerId, source) || State.Phase != TurnPhase.AwaitingEndTurn) return false;
        State.EndTurn();
        Changed?.Invoke();
        return true;
    }

    // Basic strategy; not a reconstruction of DOS AI. All decisions use the
    // same validated commands as humans, never direct money/ownership writes.
    public bool TryAdvanceAi()
    {
        var player = State.CurrentPlayer;
        if (player.Control != PlayerControl.Ai) return false;
        return State.Phase switch
        {
            TurnPhase.AwaitingRoll => TryRoll(player.PlayerId, PlayerControl.Ai),
            TurnPhase.ChoosingDirection => TryChooseDirection(player.PlayerId, PlayerControl.Ai,
                State.GetAvailableExits()[_random.Next(0, State.GetAvailableExits().Count)].Direction),
            TurnPhase.AwaitingDecision => TryDecide(player.PlayerId, PlayerControl.Ai,
                State.Decision!.Kind is DecisionKind.BuyProperty or DecisionKind.BuildHouse
                    && player.Cash >= State.Decision.Price ? DecisionAction.Accept : DecisionAction.Decline),
            TurnPhase.AwaitingEndTurn => TryEndTurn(player.PlayerId, PlayerControl.Ai),
            _ => false,
        };
    }
}
