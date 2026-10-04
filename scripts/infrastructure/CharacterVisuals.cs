using Godot;

namespace OpenRich3;

/// <summary>
/// Immutable presentation assets for one character. Gameplay state does not live here.
/// </summary>
[GlobalClass]
public partial class CharacterVisuals : Resource
{
    [Export] public Texture2D? FaceTexture { get; set; }
    [Export] public Texture2D? PpmAtlas { get; set; }
    [Export] public Texture2D? PpsNormalAtlas { get; set; }
    [Export] public Texture2D? PpsHappyAtlas { get; set; }
    [Export] public Texture2D? PpsSadAtlas { get; set; }
    [Export] public Texture2D? PpsDepressedAtlas { get; set; }
    [Export] public Texture2D? PpsBoatsAtlas { get; set; }
    [Export] public SpriteFrames? AnimationFrames { get; set; }

    [Export] public Vector2I PpmFrameSize { get; set; } = new(80, 79);
    [Export] public Vector2I PpsFrameSize { get; set; } = new(64, 64);
}
