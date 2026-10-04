using Godot;

namespace OpenRich3.Presentation;

public partial class Multiplayer : Node
{
    private int _selectedPlayer = -1;
    private Button[] _playerSlots = null!;

    public override void _Ready()
    {
        _playerSlots = new Button[6];
        for (var i = 0; i < _playerSlots.Length; i++)
        {
            var index = i;
            _playerSlots[i] = GetNode<Button>($"Interface/PlayerSlots/Player{index + 1}");
            _playerSlots[i].Pressed += () => SelectPlayer(index);
        }

        GetNode<Button>("Interface/BackButton").Pressed += ReturnToTitle;
    }

    public override void _UnhandledInput(InputEvent @event)
    {
        if (@event is InputEventKey key && key.Pressed && !key.Echo && key.Keycode == Key.Escape)
            ReturnToTitle();
    }

    private void SelectPlayer(int index)
    {
        _selectedPlayer = index;
        GD.Print($"Multiplayer player slot selected: {index + 1}");
    }

    private void ReturnToTitle()
    {
        GetTree().ChangeSceneToFile("res://scenes/bootstrap/Main.tscn");
    }
}
