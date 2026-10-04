# Run with Godot Mono: --headless --fixed-fps 60 --script res://tests/integration/MenuNavigation.gd
extends SceneTree

var failures := 0

func _initialize():
	call_deferred("run_check")

func verify(condition: bool, message: String) -> bool:
	if not condition:
		push_error(message)
		failures += 1
	return condition

func settle():
	await process_frame
	await process_frame

func verify_menu() -> bool:
	if not verify(current_scene != null and current_scene.name == "Main", "Expected title menu"):
		return false
	verify(current_scene.get_node("TitleMenu").is_visible_in_tree(), "Title menu must be visible immediately")
	verify(not current_scene.has_node("IntroDisplay"), "Title menu must not contain intro animation")
	return true

func run_check():
	var startup = ProjectSettings.get_setting("application/run/main_scene")
	if not verify(startup == "res://scenes/bootstrap/Intro.tscn", "Project must start in Intro.tscn"):
		quit(1)
		return
	change_scene_to_file(startup)
	await settle()
	verify(current_scene.name == "Intro", "Intro should play on startup")
	for frame in range(1800):
		await process_frame
		if current_scene != null and current_scene.name == "Main":
			break
	if not verify_menu():
		quit(1)
		return

	for entry in ["SinglePlayer", "Multiplayer"]:
		current_scene.get_node("TitleMenu/MenuButtons/" + entry).emit_signal("pressed")
		await settle()
		if not verify(current_scene.name == entry, "Menu entry must open " + entry):
			quit(1)
			return
		current_scene.get_node("Interface/BackButton").emit_signal("pressed")
		await settle()
		if not verify_menu():
			quit(1)
			return

	change_scene_to_file(startup)
	await settle()
	var key = InputEventKey.new()
	key.keycode = KEY_SPACE
	key.pressed = true
	Input.parse_input_event(key)
	await settle()
	verify(current_scene.name == "Intro", "First skip must advance to the second intro animation")
	var mouse = InputEventMouseButton.new()
	mouse.button_index = MOUSE_BUTTON_LEFT
	mouse.pressed = true
	Input.parse_input_event(mouse)
	await settle()
	verify_menu()
	print("Menu navigation smoke check: %s failure(s)." % failures)
	quit(0 if failures == 0 else 1)
