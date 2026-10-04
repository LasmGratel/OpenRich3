# Richman 3 characters

These are derived Godot resources generated from
`resources/extracted/characters`. The extracted PNGs remain the source of
truth and are not modified.

Each numbered directory corresponds to the character number used by the game:

```text
00_sun_xiaomei/
  face.png             # 40x31/34 face portrait
  ppm.png              # five 80x79 frames, left to right:
                       # normal, happy, sad, depressed, goofy
  pps_normal.png       # 4 columns x 3 rows: walk, motorcycle, car
  pps_happy.png        # same layout
  pps_sad.png          # same layout
  pps_depressed.png   # same layout
  pps_boats.png        # 4 columns x 2 rows: right boat, left boat
  frames.json          # semantic labels and original PPS/PPM source numbers
  sprite_frames.tres   # AnimatedSprite2D animations cut from the atlases
  visuals.tres         # CharacterVisuals containing all presentation textures
  character.tres       # CharacterDefinition with stats and a Visuals reference
```

`PPS.MKF` has 56 frames per character. The source order is four ground moods
(`normal`, `happy`, `sad`, `depressed`), each with walking, motorcycle and car
directions in `up`, `right`, `down`, `left` order, followed by four right-boat
and four left-boat moods (`normal`, `happy`, `sad`, `sleepwalking`). The goofy
emotion is present in the five-frame PPM portrait set but has no separate PPS
set in the extracted game resource.

The atlases use transparent RGBA pixels and retain the original 64x64/80x79
frame sizes. Set `CanvasItem.texture_filter` to nearest on sprite nodes to
keep the DOS pixel-art appearance.

Regenerate from the repository root with:

```powershell
uv run --project rich3map rich3characters `
  resources/extracted/characters `
  --output resources/characters
```
