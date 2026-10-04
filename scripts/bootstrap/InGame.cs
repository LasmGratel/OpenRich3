using System;
using System.Collections.Generic;
using Godot;
using OpenRich3.Application;
using OpenRich3.Domain;
using OpenRich3.Infrastructure;
using OpenRich3.Presentation;

namespace OpenRich3.Bootstrap;

// Composition root: serialized scene layout, static data, and command sources meet here.
public partial class InGame : Node2D
{
    [Export(PropertyHint.File, "*.json")] public string BoardDataPath { get; set; } = "res://resources/boards/generated/taipei.json";
    [Export] public PackedScene CharacterScene { get; set; } = null!;
    [Export] public int[] CharacterIds { get; set; } = [0, 10, 1, 9];
    [Export] public int[] ControlKinds { get; set; } = [0, 1, 1, 1];
    [Export] public Vector2[] SpawnCells { get; set; } = [];
    [Export] public int RandomSeed { get; set; } = 3;
    [Export] public double StepSeconds { get; set; } = 0.16;
    [Export] public NodePath BoardPath { get; set; } = new();
    [Export] public NodePath RollButtonPath { get; set; } = new();

    private BoardSession? _session;
    private TileMapLayer _terrain = null!;
    private Camera2D _camera = null!;
    private Button _rollButton = null!;
    private Timer _aiDelay = null!;
    private readonly Dictionary<int, BoardCharacter> _characters = [];
    private bool _animating;

    public override void _Ready()
    {
        var board = GetNode<Node2D>(BoardPath);
        _terrain = board.GetNode<TileMapLayer>("TerrainLayer");
        _camera = board.GetNode<Camera2D>("BoardCamera");
        _rollButton = GetNode<Button>(RollButtonPath);
        _aiDelay = GetNode<Timer>("AiDelay");
        _rollButton.Pressed += RollLocal;
        _aiDelay.Timeout += RollAi;
        try
        {
            if (CharacterIds.Length != ControlKinds.Length || SpawnCells.Length < CharacterIds.Length)
                throw new ArgumentException("Each character needs a control type and road spawn.");
            var roster = new List<PlayerSetup>();
            var selected = SessionLaunch.TakeLocalCharacter();
            for (var i = 0; i < CharacterIds.Length; i++)
            {
                var id = CharacterIds[i];
                if (selected.HasValue)
                {
                    // Swap identities to keep the roster unique when the selected character is already in it.
                    var localIndex = Array.IndexOf(ControlKinds, (int)PlayerControl.Local);
                    if (i == localIndex) id = selected.Value;
                    else if (id == selected.Value && localIndex >= 0) id = CharacterIds[localIndex];
                }
                var cell = SpawnCells[i];
                if (cell != cell.Round()) throw new ArgumentException("Spawn cells must be integral.");
                roster.Add(new PlayerSetup(id, (PlayerControl)ControlKinds[i], new BoardCell((int)cell.X, (int)cell.Y)));
            }
            _session = new BoardSession(new GameState(BoardLoader.Load(BoardDataPath), roster), new SeededRandomSource(RandomSeed));
            foreach (var player in _session.State.Players)
            {
                var pawn = CharacterScene.Instantiate<BoardCharacter>();
                pawn.Name = $"Player{player.PlayerId}";
                board.GetNode<Node2D>("BoardEntities").AddChild(pawn);
                pawn.Bind(CharacterCatalog.LoadFrames(player.CharacterId), player.Facing);
                pawn.Position = ToPixel(player.Cell);
                _characters.Add(player.PlayerId, pawn);
            }
            _session.Changed += RefreshTurn;
            RefreshTurn();
        }
        catch (Exception error)
        {
            _rollButton.Disabled = true;
            GD.PushError($"Cannot start board session: {error.Message}");
        }
    }

    private Vector2 ToPixel(BoardCell cell) => _terrain.MapToLocal(new Vector2I(cell.X, cell.Y));

    private void RollLocal()
    {
        if (_session != null) _session.TryRoll(_session.State.CurrentPlayer.PlayerId, PlayerControl.Local);
    }

    private void RollAi()
    {
        if (_session != null) _session.TryRoll(_session.State.CurrentPlayer.PlayerId, PlayerControl.Ai);
    }

    private void RefreshTurn()
    {
        if (_session == null || !IsInsideTree()) return;
        var state = _session.State;
        var player = state.CurrentPlayer;
        var control = player.Control switch
        {
            PlayerControl.Local => "玩家", PlayerControl.Ai => "電腦", _ => "等待連線",
        };
        _rollButton.TooltipText = $"{CharacterCatalog.Names[player.CharacterId]}（{control}）\n擲骰並沿道路前進";
        _rollButton.Disabled = state.Phase != TurnPhase.AwaitingRoll || player.Control != PlayerControl.Local;
        if (state.Phase == TurnPhase.Moving)
        {
            AnimateWaypoint();
        }
        else if (player.Control == PlayerControl.Ai && _aiDelay.IsStopped())
        {
            _aiDelay.Start();
        }
    }

    private void AnimateWaypoint()
    {
        if (_animating || _session?.State.NextWaypoint is not BoardCell next) return;
        var playerId = _session.State.CurrentPlayer.PlayerId;
        _animating = true;
        var target = ToPixel(next);
        var half = _camera.GetViewport().GetVisibleRect().Size / 2f;
        _camera.Position = new Vector2(
            Mathf.Clamp(target.X, _camera.LimitLeft + half.X, _camera.LimitRight - half.X),
            Mathf.Clamp(target.Y, _camera.LimitTop + half.Y, _camera.LimitBottom - half.Y));
        _characters[playerId].MoveTo(target, Math.Max(0.001, StepSeconds)).Finished += () =>
        {
            if (!IsInsideTree()) return;
            _animating = false;
            _session.CompleteWaypoint();
        };
    }

    // Small read-only inspection surface for scene smoke tests and future HUD views.
    public int GetPlayerCount() => _session?.State.Players.Count ?? 0;
    public int GetCurrentPlayerId() => _session?.State.CurrentPlayer.PlayerId ?? -1;
    public int GetCharacterId(int id) => _session!.State.Players[id].CharacterId;
    public int GetLastRoll() => _session?.State.LastRoll ?? 0;
    public int GetPlayerControl(int id) => (int)_session!.State.Players[id].Control;
    public Vector2I GetPlayerCell(int id)
    {
        var cell = _session!.State.Players[id].Cell;
        return new Vector2I(cell.X, cell.Y);
    }
    public bool IsRoadCell(Vector2I cell) => _session?.State.Board.IsRoad(new BoardCell(cell.X, cell.Y)) ?? false;
    public bool IsMoving() => _session?.State.Phase == TurnPhase.Moving;

    public override void _ExitTree()
    {
        if (_session != null) _session.Changed -= RefreshTurn;
        if (_rollButton != null) _rollButton.Pressed -= RollLocal;
        if (_aiDelay != null)
        {
            _aiDelay.Stop();
            _aiDelay.Timeout -= RollAi;
        }
    }
}
