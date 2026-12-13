# Drives actual scene buttons through repeated local + AI turns.
extends SceneTree

var failures := 0
var purchases := 0
var builds := 0

func _initialize():
	call_deferred("run_check")

func verify(condition: bool, message: String):
	if not condition:
		push_error(message)
		failures += 1

func run_check():
	root.size = Vector2i(640, 400)
	change_scene_to_file("res://scenes/game/InGame.tscn")
	await process_frame
	await process_frame
	var game = current_scene
	game.set("StepSeconds", 0.001)
	game.get_node("AiDelay").wait_time = 0.001
	var panel = game.get_node("Control/TurnPanel")
	var roll = game.get_node("Control/RollButton")
	for frame in range(18000):
		await process_frame
		if game.GetTurnNumber() > 180:
			break
		if game.GetCurrentPlayerId() != 0:
			continue
		match game.GetTurnPhase():
			0, 4:
				roll.emit_signal("pressed")
			1:
				var directions = game.GetAvailableDirections()
				verify(panel.get_node("Dialog").visible, "Local junction requires visible choice")
				if directions.size() > 0:
					var name = ["North", "East", "South", "West"][directions[0]]
					panel.get_node("Dialog/Directions/" + name).emit_signal("pressed")
			3:
				verify(roll.disabled, "GO disabled until the location is resolved")
				var kind = game.GetDecisionKind()
				var price = game.GetDecisionPrice()
				if "--capture" in OS.get_cmdline_user_args() and purchases == 0 and kind == 0:
					await RenderingServer.frame_post_draw
					var decision_output = OS.get_environment("TEMP").path_join("openrich3-core-decision.png")
					root.get_texture().get_image().save_png(decision_output)
					print("Decision screenshot: " + decision_output)
				if kind in [0, 1] and not panel.get_node("Dialog/Accept").disabled:
					var cash = game.GetCash(0)
					var deposit = game.GetDeposit(0)
					panel.get_node("Dialog/Accept").emit_signal("pressed")
					verify(game.GetCash(0) == cash - price, "Scene purchase/build deducts exact cash")
					verify(game.GetDeposit(0) == deposit, "Scene purchase/build leaves deposit unchanged")
					if kind == 0:
						purchases += 1
					else:
						builds += 1
					if game.GetTurnPhase() == 4:
						verify(not game.Decide(true), "Stale confirmation cannot buy/build twice")
				else:
					panel.get_node("Dialog/Cancel").emit_signal("pressed")
			5:
				verify(false, "Fixture unexpectedly ran out of funds")
				break
	verify(game.GetTurnNumber() > 180, "Repeated local and AI turns finish without a stuck phase")
	verify(purchases > 0, "Local player buys original Taipei properties")
	verify(builds > 0, "Local player builds when returning to their properties")
	var board = game.get_node("Control/GameView/ViewportContainer/BoardViewport/TaipeiBoard")
	var visible_properties := 0
	for property in board.get_node("PropertyEntities").get_children():
		if property.visible:
			visible_properties += 1
	verify(visible_properties >= purchases, "Owned land is displayed with original BASE tiles")
	verify(board.scale == Vector2.ONE and board.get_node("BoardCamera").zoom == Vector2.ONE, "Native map/camera scale")
	if "--capture" in OS.get_cmdline_user_args():
		await RenderingServer.frame_post_draw
		var output = OS.get_environment("TEMP").path_join("openrich3-core-turns.png")
		root.get_texture().get_image().save_png(output)
		print("Screenshot: " + output)
	print("Core turns smoke check: %d failure(s), %d local purchases, %d local builds, turn %d." % [failures, purchases, builds, game.GetTurnNumber()])
	Input.set_custom_mouse_cursor(null)
	current_scene.queue_free()
	await process_frame
	quit(0 if failures == 0 else 1)
