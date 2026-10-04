using Godot;

namespace OpenRich3.Presentation;

public partial class Intro : Node
{
	private enum Phase { Softstar, Mark }

	private const float SoftstarDuration = 6.9f;
	private const float MarkDuration = 20.6f;
	private Phase _phase;
	private float _phaseTime;
	private float _frameTime;
	private IntroFrameDisplay _introDisplay = null!;
	private Texture2D? _introTexture;
	private int _introFrame;
	private int _introFrameCount;
	private int _introColumns;
	private bool _finished;

	public override void _Ready()
	{
		_introDisplay = GetNode<IntroFrameDisplay>("IntroDisplay");
		SetPhase(Phase.Softstar);
	}

	public override void _Process(double delta)
	{
		if (_finished)
			return;

		var elapsed = (float)delta;
		_phaseTime += elapsed;
		_frameTime += elapsed;
		if (_introTexture != null && _frameTime >= 0.1f)
		{
			_frameTime -= 0.1f;
			_introFrame = Mathf.Min(_introFrame + 1, _introFrameCount - 1);
			SetIntroFrame();
		}

		var duration = _phase == Phase.Softstar ? SoftstarDuration : MarkDuration;
		if (_phaseTime >= duration)
			AdvanceIntro();
	}

	public override void _UnhandledInput(InputEvent @event)
	{
		if (@event is InputEventKey key && key.Pressed && !key.Echo
			|| @event is InputEventMouseButton mouse && mouse.Pressed)
		{
			GetViewport().SetInputAsHandled();
			AdvanceIntro();
		}
	}

	private void SetPhase(Phase phase)
	{
		_phase = phase;
		_phaseTime = 0;
		_frameTime = 0;
		if (phase == Phase.Softstar)
			PlayIntro("res://resources/extracted/animations/intro/ss16-sheet.png", 69, 10);
		else
			PlayIntro("res://resources/extracted/animations/intro/mark-sheet.png", 206, 15);
	}

	private void AdvanceIntro()
	{
		if (_finished)
			return;
		if (_phase == Phase.Softstar)
			SetPhase(Phase.Mark);
		else
		{
			_finished = true;
			GetTree().ChangeSceneToFile("res://scenes/bootstrap/Main.tscn");
		}
	}

	private void PlayIntro(string path, int frameCount, int columns)
	{
		_introTexture = ResourceLoader.Load<Texture2D>(path);
		_introFrameCount = frameCount;
		_introColumns = columns;
		_introFrame = 0;
		SetIntroFrame();
	}

	private void SetIntroFrame()
	{
		var x = (_introFrame % _introColumns) * 640;
		var y = (_introFrame / _introColumns) * 400;
		_introDisplay.SetFrame(_introTexture, new Rect2(x, y, 640, 400));
	}
}
