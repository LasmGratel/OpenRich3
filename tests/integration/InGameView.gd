# Godot Mono: --headless --script res://tests/integration/InGameView.gd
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

func mouse_button(position: Vector2, button: int, pressed: bool):
	var event = InputEventMouseButton.new()
	event.position = position
	event.global_position = position
	event.button_index = button
	event.pressed = pressed
	Input.parse_input_event(event)

func mouse_motion(position: Vector2, relative: Vector2):
	var event = InputEventMouseMotion.new()
	event.position = position
	event.global_position = position
	event.relative = relative
	event.button_mask = MOUSE_BUTTON_MASK_RIGHT
	Input.parse_input_event(event)

func run_check():
	root.size = Vector2i(640, 400)
	change_scene_to_file("res://scenes/game/InGame.tscn")
	await settle()
	var view = current_scene.get_node("Control/GameView")
	var container = view.get_node("ViewportContainer")
	var viewport = container.get_node("BoardViewport")
	var board = viewport.get_node("TaipeiBoard")
	var camera = board.get_node("BoardCamera")
	var hud = current_scene.get_node("Control/TextureRect")
	var hud_position = hud.global_position
	verify(view.position == Vector2(208, 64) and view.size == Vector2(432, 336), "Keep GameView rectangle")
	verify(view.clip_contents and not container.stretch, "Clip without stretching")
	verify(viewport.size == Vector2i(432, 336), "Native viewport size")
	verify(viewport.find_world_2d() != root.find_world_2d(), "Board must use a separate 2D world")
	verify(root.get_camera_2d() == null and viewport.get_camera_2d() == camera, "Camera must affect only BoardViewport")
	verify(board.visible and board.scale == Vector2.ONE, "Board visible at native scale")
	verify(board.get_node("TerrainLayer").scale == Vector2.ONE, "TileMapLayer at native scale")
	verify(camera.zoom == Vector2.ONE and camera.scale == Vector2.ONE, "Camera at native scale")

	if "--capture" in OS.get_cmdline_user_args():
		await RenderingServer.frame_post_draw
		var image_path = OS.get_environment("TEMP").path_join("openrich3-gameview.png")
		verify(root.get_texture().get_image().save_png(image_path) == OK, "Capture viewport")
		print("Screenshot: " + image_path)

	var start = camera.position
	mouse_button(Vector2(300, 200), MOUSE_BUTTON_RIGHT, true)
	await settle()
	mouse_motion(Vector2(320, 210), Vector2(20, 10))
	await settle()
	verify(camera.position == start - Vector2(20, 10), "Drag should move camera in game pixels")
	mouse_motion(Vector2(330, 210), Vector2(10000, 10000))
	await settle()
	verify(camera.position == Vector2(216, 168), "Clamp top-left to board bounds")
	mouse_motion(Vector2(330, 210), Vector2(-10000, -10000))
	await settle()
	verify(camera.position == Vector2(2184, 2232), "Clamp bottom-right to board bounds")
	mouse_button(Vector2(100, 50), MOUSE_BUTTON_RIGHT, false)
	await settle()
	var stopped = camera.position
	mouse_motion(Vector2(330, 210), Vector2(20, 10))
	await settle()
	verify(camera.position == stopped, "Release outside GameView must stop dragging")
	var key = InputEventKey.new()
	key.keycode = KEY_LEFT
	key.pressed = true
	Input.parse_input_event(key)
	await settle()
	verify(camera.position == stopped - Vector2(48, 0), "Arrow should pan one tile")
	mouse_button(Vector2(300, 200), MOUSE_BUTTON_WHEEL_UP, true)
	await settle()
	verify(camera.zoom == Vector2.ONE and board.scale == Vector2.ONE, "Wheel must not zoom")
	verify(hud.global_position == hud_position and view.position == Vector2(208, 64), "Panning must not move UI")
	print("InGame view smoke check: %s failure(s)." % failures)
	Input.set_custom_mouse_cursor(null)
	current_scene.queue_free()
	await settle()
	quit(0 if failures == 0 else 1)
