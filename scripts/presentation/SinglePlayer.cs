using Godot;

namespace OpenRich3.Presentation;

public partial class SinglePlayer : Node
{
	private const int CharacterCount = 12;
	private const int PpsFrameWidth = 64;
	private const int PpsFrameHeight = 64;
	private const int PpsPreviewColumn = 2;
	private const int PpsPreviewRow = 0;

	private static readonly string[] CharacterDirectories =
	[
		"00_sun_xiaomei", "01_qian_furen", "02_jennifer", "03_shiqiao_guizi",
		"04_margaret", "05_lin_jiaojiao", "06_jin_kaizi", "07_andre",
		"08_bai_ruide", "09_danny", "10_shalongbasi", "11_atu",
	];

	private static readonly string[] CharacterDisplayNames =
	[
		"孫小美", "錢夫人", "珍妮佛", "石橋貴子", "瑪格麗特", "林嬌嬌",
		"金凱子", "安德烈", "白瑞德", "小丹尼", "沙隆巴斯", "阿土",
	];

	private readonly TextureButton[] _characterButtons = new TextureButton[CharacterCount];
	private readonly TextureRect[] _characterPreviews = new TextureRect[CharacterCount];
	private readonly ColorRect[] _selectionBackgrounds = new ColorRect[CharacterCount];
	private readonly AtlasTexture[] _normalPreviewTextures = new AtlasTexture[CharacterCount];
	private readonly AtlasTexture[] _happyPreviewTextures = new AtlasTexture[CharacterCount];
	private readonly Label[] _characterNames = new Label[CharacterCount];
	private readonly Label[] _playerMarkers = new Label[CharacterCount];
	private int _selectedCharacter = -1;

	public override void _Ready()
	{
		for (var i = 0; i < CharacterCount; i++)
		{
			var index = i;
			var slot = GetNode<Control>($"Interface/GridContainer/{GetSlotName(i)}");
			var button = slot.GetNode<TextureButton>("TextureButton");
			_characterButtons[i] = button;
			_characterPreviews[i] = slot.GetNode<TextureRect>("GridContainer/TextureRect");
			_selectionBackgrounds[i] = slot.GetNode<ColorRect>("ColorRect");
			_characterNames[i] = slot.GetNode<Label>("GridContainer/Label");
			_playerMarkers[i] = slot.GetNode<Label>("GridContainer/Label2");

			_characterNames[i].AddThemeFontSizeOverride("font_size", 16);
			_characterPreviews[i].MouseFilter = Control.MouseFilterEnum.Ignore;
			_characterNames[i].MouseFilter = Control.MouseFilterEnum.Ignore;
			_playerMarkers[i].MouseFilter = Control.MouseFilterEnum.Ignore;
			_selectionBackgrounds[i].MouseFilter = Control.MouseFilterEnum.Ignore;
			slot.GetNode<Control>("GridContainer").MouseFilter = Control.MouseFilterEnum.Ignore;

			ConfigureCharacter(index);
			button.SetPressedNoSignal(false);
			button.Toggled += pressed => SetCharacterSelected(index, pressed);
		}

		GetNode<Button>("Interface/BackButton").Pressed += ReturnToTitle;
		GetNode<Button>("Interface/ConfirmButton").Pressed += ConfirmCharacter;
	}

	public override void _UnhandledInput(InputEvent @event)
	{
		if (@event is InputEventKey key && key.Pressed && !key.Echo)
		{
			if (key.Keycode == Key.Escape) ReturnToTitle();
			else if (key.Keycode == Key.Enter) ConfirmCharacter();
		}
	}

	private void ConfigureCharacter(int index)
	{
		var directory = CharacterDirectories[index];
		_characterNames[index].Text = CharacterDisplayNames[index];
		_characterNames[index].AddThemeColorOverride("font_color", new Color(0f, 190f / 255f, 223f / 255f));
		_selectionBackgrounds[index].Visible = false;
		_playerMarkers[index].Visible = false;
		var normal = ResourceLoader.Load<Texture2D>($"res://resources/characters/{directory}/pps_normal.png");
		var happy = ResourceLoader.Load<Texture2D>($"res://resources/characters/{directory}/pps_happy.png");
		if (normal is null || happy is null)
		{
			GD.PushError($"Unable to load pps atlases for {CharacterDisplayNames[index]}");
			return;
		}

		_normalPreviewTextures[index] = CreatePreviewTexture(normal);
		_happyPreviewTextures[index] = CreatePreviewTexture(happy);
		_characterPreviews[index].Texture = _normalPreviewTextures[index];
		_characterPreviews[index].TextureFilter = CanvasItem.TextureFilterEnum.Nearest;
	}

	private void SetCharacterSelected(int index, bool selected)
	{
		if (selected)
		{
			for (var i = 0; i < CharacterCount; i++)
			{
				if (i == index) continue;
				_characterButtons[i].SetPressedNoSignal(false);
				SetPreviewEmotion(i, false);
			}

			_selectedCharacter = index;
			SetPreviewEmotion(index, true);
			GD.Print($"Single-player character selected: {index + 1}");
		}
		else
		{
			if (_selectedCharacter == index) _selectedCharacter = -1;
			SetPreviewEmotion(index, false);
		}
	}

	private void SetPreviewEmotion(int index, bool happy)
	{
		_characterPreviews[index].Texture = happy
			? _happyPreviewTextures[index]
			: _normalPreviewTextures[index];
		_playerMarkers[index].Visible = happy;
		_selectionBackgrounds[index].Visible = happy;
		_characterNames[index].AddThemeColorOverride("font_color", happy
			? new Color(251f / 255f, 251f / 255f, 251f / 255f)
			: new Color(0f, 190f / 255f, 223f / 255f));
	}

	private static AtlasTexture CreatePreviewTexture(Texture2D atlas) => new()
	{
		Atlas = atlas,
		Region = new Rect2(PpsPreviewColumn * PpsFrameWidth, PpsPreviewRow * PpsFrameHeight,
			PpsFrameWidth, PpsFrameHeight),
	};

	private static string GetSlotName(int index) => index == 0 ? "Control" : $"Control{index + 1}";

	private void ConfirmCharacter()
	{
		if (_selectedCharacter < 0)
		{
			GD.Print("Single-player character selection requires a choice.");
			return;
		}
		GD.Print($"Single-player character confirmed: {_selectedCharacter + 1}");
		Application.SessionLaunch.LocalCharacter = _selectedCharacter;
		GetTree().ChangeSceneToFile("res://scenes/game/InGame.tscn");
	}

	private void ReturnToTitle() => GetTree().ChangeSceneToFile("res://scenes/bootstrap/Main.tscn");
}
