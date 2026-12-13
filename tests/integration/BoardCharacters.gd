# --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
extends SceneTree

var failures := 0

func _initialize():
	call_deferred("run_check")

func verify(condition: bool, message: String):
	if not condition:
		push_error(message)
		failures += 1

func settle():
	await process_frame
	await process_frame

func handle_local(game):
	if game.GetCurrentPlayerId() != 0:
		return
	match game.GetTurnPhase():
		1: # Choice at the current junction, after the authoritative dice roll.
			var choices = game.GetAvailableDirections()
			verify(choices.size() > 0, "At least one legal junction direction")
			if choices.size() > 0:
				verify(game.ChooseDirection(choices[0]), "Local branch command")
		3:
			verify(game.Decide(game.GetDecisionKind() in [0, 1]), "Resolve current location")
		4:
			game.get_node("Control/RollButton").emit_signal("pressed")

func run_check():
	root.size = Vector2i(640, 400)
	change_scene_to_file("res://scenes/game/InGame.tscn")
	await settle()
	var game = current_scene
	var board = game.get_node("Control/GameView/ViewportContainer/BoardViewport/TaipeiBoard")
	var terrain = board.get_node("TerrainLayer")
	var entities = board.get_node("BoardEntities")
	verify(game.GetPlayerCount() == 4 and entities.get_child_count() == 4, "Initial four characters")
	verify(game.GetCash(0) == 100000 and game.GetDeposit(0) == 100000, "Original starting funds")
	verify(board.get_node("PropertyEntities").get_child_count() == 83, "83 independently rendered properties")
	for i in range(4):
		var cell = game.GetPlayerCell(i)
		var pawn = entities.get_child(i)
		verify(game.IsRoadCell(cell), "Spawn must be on logical road")
		verify(pawn.position == terrain.map_to_local(cell), "Pawn anchored to TileMapLayer cell")
		verify(pawn.scale == Vector2.ONE, "Native 64x64 sprites")
		var sprite = pawn.get_node("Sprite")
		verify(sprite.animation == "pps_normal_walk" and sprite.frame == 2 and not sprite.is_playing(), "PPS facing must not cycle directions")
	if "--capture" in OS.get_cmdline_user_args():
		await process_frame
		await RenderingServer.frame_post_draw
		var screenshot = OS.get_environment("TEMP").path_join("openrich3-board-characters.png")
		root.get_texture().get_image().save_png(screenshot)
		print("Screenshot: " + screenshot)
	var initial = game.GetPlayerCell(0)
	for keycode in [KEY_W, KEY_A, KEY_S, KEY_D]:
		var key = InputEventKey.new()
		key.keycode = keycode
		key.pressed = true
		Input.parse_input_event(key)
	await settle()
	verify(game.GetPlayerCell(0) == initial, "WASD must not move characters")
	game.set("StepSeconds", 0.001)
	game.get_node("AiDelay").wait_time = 0.001
	game.get_node("Control/RollButton").emit_signal("pressed")
	await settle()
	verify(game.get_node("Control/RollButton").disabled, "Disable GO during movement")
	var returned := false
	for frame in range(600):
		await process_frame
		for i in range(4):
			verify(game.IsRoadCell(game.GetPlayerCell(i)), "Movement remains on road")
		if game.GetCurrentPlayerId() == 0 and not game.IsMoving():
			if game.GetTurnPhase() == 0 and game.GetTurnNumber() > 1:
				returned = true
				break
		handle_local(game)
	verify(returned, "Local + three AI turns must return to local input")
	verify(game.GetPlayerCell(0) != initial, "GO actually advances local pawn")
	verify(not game.get_node("Control/RollButton").disabled, "GO enabled for next local turn")
	verify(board.scale == Vector2.ONE and board.get_node("BoardCamera").zoom == Vector2.ONE, "No map/camera scaling")
	# Cancel an active movement by leaving its scene, then start a six-person roster.
	game.get_node("Control/RollButton").emit_signal("pressed")
	game.queue_free()
	await settle()
	var six = load("res://scenes/game/InGame.tscn").instantiate()
	six.set("CharacterIds", PackedInt32Array([0, 10, 1, 9, 2, 3]))
	six.set("ControlKinds", PackedInt32Array([0, 1, 1, 1, 1, 2]))
	six.set("SpawnCells", PackedVector2Array([Vector2(24,25), Vector2(25,25), Vector2(24,26), Vector2(25,26), Vector2(24,27), Vector2(25,27)]))
	root.add_child(six)
	current_scene = six
	await settle()
	verify(six.GetPlayerCount() == 6, "Scene supports six including remote slot")
	var six_entities = six.get_node("Control/GameView/ViewportContainer/BoardViewport/TaipeiBoard/BoardEntities")
	verify(six_entities.get_child_count() == 6, "Every configured participant has a pawn")
	six.queue_free()
	await settle()
	# Singleplayer confirm transfers the selected identity and can launch repeatedly.
	for choice in [2, 9]:
		change_scene_to_file("res://scenes/menus/SinglePlayer.tscn")
		await settle()
		current_scene.get_node("Interface/GridContainer/Control%d/TextureButton" % (choice+1)).button_pressed = true
		current_scene.get_node("Interface/ConfirmButton").emit_signal("pressed")
		await settle()
		verify(current_scene.name == "InGame", "Confirm starts board")
		verify(current_scene.GetCharacterId(0) == choice, "Selected local identity transferred")
		verify(current_scene.GetPlayerCount() == 4, "Menu launches four participants")
	print("Board characters smoke check: %s failure(s)." % failures)
	Input.set_custom_mouse_cursor(null)
	current_scene.queue_free()
	await settle()
	quit(0 if failures == 0 else 1)
