using Godot;

namespace OpenRich3.Presentation;

public partial class GameView : Control
{
	[Export] public NodePath CameraPath { get; set; } = new();
	[Export] public float KeyboardPanStep { get; set; } = 48f;

	private Camera2D _camera = null!;
	private MouseButton _dragButton = MouseButton.None;

	public override void _Ready()
	{
		_camera = GetNode<Camera2D>(CameraPath);
	}

	public override void _GuiInput(InputEvent @event)
	{
		if (@event is InputEventMouseButton mouse)
		{
			if (mouse.Pressed)
				GrabFocus();
			if (mouse.ButtonIndex is MouseButton.Right or MouseButton.Middle)
			{
				if (mouse.Pressed)
					_dragButton = mouse.ButtonIndex;
				else if (_dragButton == mouse.ButtonIndex)
					_dragButton = MouseButton.None;
				AcceptEvent();
			}
		}
		else if (@event is InputEventMouseMotion motion && _dragButton != MouseButton.None)
		{
			PanCamera(-motion.Relative);
			AcceptEvent();
		}
		else if (@event is InputEventKey key && key.Pressed)
		{
			var direction = key.Keycode switch
			{
				Key.Left => Vector2.Left,
				Key.Right => Vector2.Right,
				Key.Up => Vector2.Up,
				Key.Down => Vector2.Down,
				_ => Vector2.Zero,
			};
			if (direction != Vector2.Zero)
			{
				PanCamera(direction * KeyboardPanStep);
				AcceptEvent();
			}
		}
	}

	public override void _Notification(int what)
	{
		if (what == NotificationApplicationFocusOut || what == NotificationFocusExit)
			_dragButton = MouseButton.None;
	}

	private void PanCamera(Vector2 offset)
	{
		var halfSize = _camera.GetViewport().GetVisibleRect().Size / 2f;
		var position = _camera.Position + offset;
		_camera.Position = new Vector2(
			Mathf.Clamp(position.X, _camera.LimitLeft + halfSize.X, _camera.LimitRight - halfSize.X),
			Mathf.Clamp(position.Y, _camera.LimitTop + halfSize.Y, _camera.LimitBottom - halfSize.Y)).Round();
		_camera.ForceUpdateScroll();
	}
}
