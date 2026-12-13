# Title screen reverse-engineering notes

These notes record the evidence used by the first Godot title-screen slice. They separate extracted-asset observations from executable hypotheses; the current SS.EXE analysis does not prove that it loads or plays either intro GIF.

## Resource and drawing path

- `SS.EXE` function `1000:162f` is a candidate buffer/command-stream conversion routine. Its loop calls helper routines, but its caller and input format are not established by the static call graph.
- `SS.EXE` function `1000:18ef` selects VGA Graphics Controller registers `0x3ce/0x3cf`, changes the selector through values `0..3`, and executes `MOVSB`. The source/destination segment state is not reliably recovered, so the copy direction and buffer layout are unknown. `1000:1a61` moves chunks of up to `0x2000` bytes while cycling the same selectors; a four-plane conversion is a hypothesis, not a confirmed screen-write routine.
- The original `ss16.gif` and `mark.gif` assets remain the source for the Godot intro visuals. Their relationship to `SS.EXE` has not been established; see [SS.EXE static findings](ss-exe-findings.md).
- `RICH3.EXE` strings identify `WOR16.FON` and `WOR16.ASC` as runtime assets. The local files are 15,810 and 1,054 bytes: 527 entries, 30 bytes per 16x15 glyph. The ASC entries are big-endian Big5 character codes. This particular resource set does not contain every title-menu codepoint; the entries that are present map as follows:

  - `單人遊戲`: `單` absent, `人=423`, `遊=75`, `戲` absent
  - `多人競賽`: `多=415`, `人=423`, `競` absent, `賽` absent
  - `讀取進度`: `讀=5`, `取=92`, `進=418`, `度` absent
  - `返回`: `返` absent, `回=516`

## Menu composition

`resources/extracted/ui/screen-1.png` is the static 640x400 `MENU.PIC`-derived artwork. It contains the city/title art and the four character/action illustrations but no cyan Chinese labels. The extracted `wintab-20-1.png` is the original 464x91 default-state composite for all four labels; it is placed at `(88, 306)`, putting its visible text at the screenshot's y≈368. `wintab-20-2..5.png` are the separate highlighter/pressed states and are assigned to the four scene-defined `TextureButton` nodes. `screen-1.png` remains an artwork layer, not the menu implementation.

The screenshot supplied with the task shows the original 640x400 coordinate system. `project.godot` preserves that viewport and uses nearest-neighbor filtering; window scaling is a presentation concern only. The `.tscn` owns the menu layout and texture references; C# only owns phase timing, selection, and command dispatch.

## Limits

The automatic Ghidra report does not produce reliable symbolic names for the title-menu dispatch loop. The first slice keeps the menu hit areas and keyboard selection in `Main.cs`, while logging the selected command. Full single-player/multiplayer flow belongs to the Application layer after its original command boundaries are traced.

No DOSBox run or runtime file/VGA trace has yet connected `SS.EXE` to `ss16.gif`, `mark.gif`, or the title menu. The asset composition and screenshot coordinates above are independently supported by the extracted files and the supplied screenshot.
