using Godot;

namespace OpenRich3.Presentation;

public partial class Main : Node
{
	private TextureButton[] _menuButtons = null!;
	private Texture2D?[] _highlightTextures = null!;
	private int _selectedMenu = -1;

	public override void _Ready()
	{
		_menuButtons = new[]
		{
			GetNode<TextureButton>("TitleMenu/MenuButtons/SinglePlayer"),
			GetNode<TextureButton>("TitleMenu/MenuButtons/Multiplayer"),
			GetNode<TextureButton>("TitleMenu/MenuButtons/LoadProgress"),
			GetNode<TextureButton>("TitleMenu/MenuButtons/ExitDos"),
		};
		_highlightTextures = new Texture2D?[]
		{
			_menuButtons[0].TextureHover,
			_menuButtons[1].TextureHover,
			_menuButtons[2].TextureHover,
			_menuButtons[3].TextureHover,
		};

		for (var i = 0; i < _menuButtons.Length; i++)
		{
			var index = i;
			_menuButtons[i].Pressed += () => ActivateMenu(index);
		}
	}

	public override void _UnhandledInput(InputEvent @event)
	{
		if (@event is InputEventKey key && key.Pressed && !key.Echo)
		{
			if (key.Keycode is Key.Up or Key.Left)
				SelectMenu((_selectedMenu + 3) % _menuButtons.Length);
			else if (key.Keycode is Key.Down or Key.Right)
				SelectMenu((_selectedMenu + 1 + _menuButtons.Length) % _menuButtons.Length);
			else if (key.Keycode is Key.Enter or Key.Space && _selectedMenu >= 0)
				ActivateMenu(_selectedMenu);
		}
	}

	private void SelectMenu(int index)
	{
		if (index < 0 || index >= _menuButtons.Length)
			return;

		_selectedMenu = index;
		for (var i = 0; i < _menuButtons.Length; i++)
			_menuButtons[i].TextureNormal = i == index ? _highlightTextures[i] : null;
	}

	private void ActivateMenu(int index)
	{
		SelectMenu(index);
		switch (index)
		{
			case 0:
				GetTree().ChangeSceneToFile("res://scenes/menus/SinglePlayer.tscn");
				break;
			case 1:
				GetTree().ChangeSceneToFile("res://scenes/menus/Multiplayer.tscn");
				break;
			case 2:
				GD.Print("Load progress is not implemented yet.");
				break;
			case 3:
				GetTree().Quit();
				break;
		}
	}
}
