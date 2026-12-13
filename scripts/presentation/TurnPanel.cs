using System;
using System.Linq;
using System.Globalization;
using Godot;
using OpenRich3.Application;
using OpenRich3.Domain;
using OpenRich3.Infrastructure;

namespace OpenRich3.Presentation;

// The tscn owns layout and fonts. This view renders state and submits commands.
public partial class TurnPanel : Control
{
    private BoardSession? _session;
    private Label _player = null!;
    private Label _cash = null!;
    private Label _deposit = null!;
    private Label _tickets = null!;
    private Label _dice = null!;
    private Label _assets = null!;
    private Label _index = null!;
    private Control _dialog = null!;
    private Label _title = null!;
    private Label _message = null!;
    private Control _directions = null!;
    private Button _accept = null!;
    private Button _cancel = null!;
    private Control _bank = null!;
    private SpinBox _amount = null!;

    public override void _Ready()
    {
        _player = GetNode<Label>("Player");
        _cash = GetNode<Label>("Cash");
        _deposit = GetNode<Label>("Deposit");
        _tickets = GetNode<Label>("Tickets");
        _dice = GetNode<Label>("Dice");
        _assets = GetNode<Label>("Assets");
        _index = GetNode<Label>("PriceIndex");
        _dialog = GetNode<Control>("Dialog");
        _title = GetNode<Label>("Dialog/Title");
        _message = GetNode<Label>("Dialog/Message");
        _directions = GetNode<Control>("Dialog/Directions");
        _accept = GetNode<Button>("Dialog/Accept");
        _cancel = GetNode<Button>("Dialog/Cancel");
        _bank = GetNode<Control>("Dialog/Bank");
        _amount = GetNode<SpinBox>("Dialog/Amount");
    }

    public void Bind(BoardSession session)
    {
        if (_session != null) _session.Changed -= Refresh;
        _session = session;
        _session.Changed += Refresh;
        Refresh();
    }

    private void Refresh()
    {
        if (_session == null) return;
        var state = _session.State;
        var player = state.CurrentPlayer;
        _player.Text = CharacterCatalog.Names[player.CharacterId];
        _cash.Text = player.Cash.ToString();
        _deposit.Text = player.Deposit.ToString();
        _tickets.Text = player.Tickets.ToString();
        _dice.Text = $"骰{state.LastRoll}　前進{state.RemainingSteps}";
        _assets.Text = state.GetAssetValue(player.PlayerId).ToString();
        _index.Text = state.PriceIndex.ToString(CultureInfo.InvariantCulture);
        var local = player.Control == PlayerControl.Local;
        _dialog.Visible = local && state.Phase is TurnPhase.ChoosingDirection
            or TurnPhase.AwaitingDecision or TurnPhase.AwaitingPayment;
        _directions.Visible = state.Phase == TurnPhase.ChoosingDirection;
        _bank.Visible = false;
        _amount.Visible = false;
        _accept.Visible = false;
        _cancel.Visible = false;
        _accept.Disabled = false;
        if (!_dialog.Visible) return;
        if (state.Phase == TurnPhase.ChoosingDirection)
        {
            _title.Text = "選擇";
            _message.Text = "前進";
            var exits = state.GetAvailableExits();
            foreach (var (name, direction) in new[] { ("North", Facing.Up), ("East", Facing.Right),
                ("South", Facing.Down), ("West", Facing.Left) })
                GetNode<Button>("Dialog/Directions/" + name).Disabled = !exits.Any(e => e.Direction == direction);
            return;
        }
        if (state.Phase == TurnPhase.AwaitingPayment)
        {
            _title.Text = "資金不足";
            _message.Text = $"過路費＄{state.PaymentDue!.Amount}\n未付款";
            return;
        }
        var decision = state.Decision!;
        var location = state.Board.Details.Locations[decision.LocationId];
        _title.Text = location.Name;
        _cancel.Visible = true;
        _cancel.Text = "完成";
        _message.Text = "";
        switch (decision.Kind)
        {
            case DecisionKind.BuyProperty:
            case DecisionKind.BuildHouse:
                _message.Text = decision.Kind == DecisionKind.BuyProperty ? "購買土地" : "建造房屋";
                _message.Text += $"\n＄{decision.Price}";
                _accept.Visible = true;
                _accept.Text = decision.Kind == DecisionKind.BuyProperty ? "購買" : "建造";
                _accept.Disabled = player.Cash < decision.Price;
                _cancel.Text = "放棄";
                break;
            case DecisionKind.Bank:
                _message.Text = "存款　取款";
                _bank.Visible = true;
                _amount.Visible = true;
                _amount.MaxValue = Math.Max(player.Cash, player.Deposit);
                break;
            case DecisionKind.TicketExchange:
                _message.Text = $"點卷\n＄{decision.Price}";
                _amount.Visible = true;
                _amount.MaxValue = 100;
                _accept.Visible = true;
                _accept.Text = "購買";
                break;
            case DecisionKind.LocationNotice:
                _message.Text = "未開放";
                break;
        }
    }

    private void Submit(DecisionAction action, long amount = 0)
    {
        if (_session == null) return;
        _session.TryDecide(_session.State.CurrentPlayer.PlayerId, PlayerControl.Local, action, amount);
    }

    public void OnAcceptPressed() => Submit(_session?.State.Decision?.Kind == DecisionKind.TicketExchange
        ? DecisionAction.BuyTickets : DecisionAction.Accept, (long)_amount.Value);
    public void OnCancelPressed() => Submit(DecisionAction.Decline);
    public void OnDepositPressed() => Submit(DecisionAction.Deposit, (long)_amount.Value);
    public void OnWithdrawPressed() => Submit(DecisionAction.Withdraw, (long)_amount.Value);
    private void Choose(Facing direction)
    {
        if (_session != null) _session.TryChooseDirection(_session.State.CurrentPlayer.PlayerId, PlayerControl.Local, direction);
    }
    public void OnNorthPressed() => Choose(Facing.Up);
    public void OnEastPressed() => Choose(Facing.Right);
    public void OnSouthPressed() => Choose(Facing.Down);
    public void OnWestPressed() => Choose(Facing.Left);

    public override void _ExitTree()
    {
        if (_session != null) _session.Changed -= Refresh;
    }
}
