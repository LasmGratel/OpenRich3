using Godot;

namespace OpenRich3;

/// <summary>
/// Immutable design-time data and sprite atlases for one playable character.
/// Runtime money, position, ownership, and emotion remain in GameState.
/// </summary>
[GlobalClass]
public partial class CharacterDefinition : Resource
{
	[Export] public int CharacterId { get; set; }
	[Export] public string DisplayName { get; set; } = string.Empty;
	[Export] public int StartingMoney { get; set; }
	[Export] public int Luck { get; set; }
	[Export] public int PropertyBuying { get; set; }
	[Export] public int StockBuying { get; set; }
	[Export] public string[] ParticipatingMaps { get; set; } = [];

	[Export] public CharacterVisuals? Visuals { get; set; }
}
