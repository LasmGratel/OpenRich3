using Godot;
using OpenRich3.Domain;

namespace OpenRich3.Presentation;

public partial class BoardCharacter : Node2D
{
    [Export] public NodePath SpritePath { get; set; } = new("Sprite");
    private AnimatedSprite2D _sprite = null!;
    private Tween? _movement;

    public override void _Ready() => _sprite = GetNode<AnimatedSprite2D>(SpritePath);

    public void Bind(SpriteFrames frames, Facing facing)
    {
        _sprite.SpriteFrames = frames;
        SetFacing(facing);
    }

    public void SetFacing(Facing facing)
    {
        // PPS columns are directions, not successive walking animation frames.
        _sprite.Stop();
        _sprite.Animation = "pps_normal_walk";
        _sprite.Frame = (int)facing;
    }

    public Tween MoveTo(Vector2 target, double seconds)
    {
        var delta = target - Position;
        SetFacing(delta.X > 0 ? Facing.Right : delta.X < 0 ? Facing.Left : delta.Y > 0 ? Facing.Down : Facing.Up);
        _movement = CreateTween();
        _movement.TweenProperty(this, "position", target, seconds);
        return _movement;
    }

    public override void _ExitTree() => _movement?.Kill();
}
