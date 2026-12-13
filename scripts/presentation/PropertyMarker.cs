using Godot;
using OpenRich3.Domain;

namespace OpenRich3.Presentation;

public partial class PropertyMarker : Node2D
{
    private static readonly string[] Colors = { "gray", "purple", "yellow", "cyan", "red", "blue" };
    private AnimatedSprite2D _sprite = null!;
    public override void _Ready() => _sprite = GetNode<AnimatedSprite2D>("Sprite");
    public void Refresh(PropertyState property)
    {
        Visible = property.OwnerId.HasValue || property.HouseLevel > 0;
        _sprite.Stop();
        _sprite.Animation = property.OwnerId is int owner ? Colors[owner % Colors.Length] : "unowned";
        _sprite.Frame = property.HouseLevel;
    }
}
