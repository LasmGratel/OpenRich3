using Godot;

namespace OpenRich3.Presentation;

public partial class IntroFrameDisplay : Node2D
{
	private Texture2D? _texture;
	private Rect2 _source;

	public IntroFrameDisplay()
	{
		TextureFilter = CanvasItem.TextureFilterEnum.Nearest;
	}

	public void SetFrame(Texture2D? texture, Rect2 source)
	{
		_texture = texture;
		_source = source;
		QueueRedraw();
	}

	public override void _Draw()
	{
		if (_texture != null)
			DrawTextureRectRegion(_texture, new Rect2(0, 0, 640, 400), _source);
	}
}
