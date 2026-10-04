## rich3map

`rich3map` converts the original `MAP.MKF` resource into bundles that preserve the tile map instead of baking each board into one large PNG.

### Input format

The input directory must contain the matching `MAP.MKF` and `16.PAT` files. The converter reads the outer MKF offset table and uses these blocks:

| Map | Index block | Tile block |
| --- | ---: | ---: |
| Taipei | 0 | 1 |
| Taiwan | 20 | 21 |
| China | 40 | 41 |

Each index block is a 50x50 grid of little-endian `UInt16` tile IDs. Each tile is a 48x48 16-color, four-plane image. Palette channels are expanded from VGA 0..63 values using the same `value << 2` rule as `rich3kit`.

### Run

From the OpenRich3 repository root:

```powershell
uv run --project rich3map rich3map `
  "D:\SteamLibrary\steamapps\common\richman123\content" `
  --output "resources\extracted\tilemaps" `
  --project-root .
```

The default output directory is `resources/boards/generated`. The generated resources are ignored by the parent repository because they are derived from the user's local game files.

### Output

Each map directory contains:

```text
taipei/
  tiles.png       # atlas of 48x48 tiles, 16 columns by default
  tileset.tres    # Godot 4 TileSetAtlasSource
  map.json        # 50x50 tile IDs and source block metadata
```

`map.json` keeps the original tile IDs at `tile_indices[y][x]`. The atlas position for a tile ID is `x = id % columns`, `y = id // columns`. `tileset.tres` can be assigned to a Godot `TileMapLayer`; a presentation-layer loader should fill its cells from `map.json` rather than duplicating the map data in a scene.

The converter also writes a top-level `manifest.json` describing the three map bundles.

### Tests

```powershell
uv run --project rich3map pytest -q
```

### Bitmap Fonts

The `rich3fonts` command converts all eight known original `.FON` files to
Unicode AngelCode BMFont `.fnt` files and transparent PNG atlases for Godot.
Chinese character mapping comes from `WOR16.ASC`, decoded with CP950.

```powershell
uv run --project rich3map rich3fonts `
  "D:\SteamLibrary\steamapps\common\richman123\content" `
  --output resource/font
```

See `resource/font/README.md` in the parent project for native sizes, filtering,
character coverage, source provenance and Godot smoke/preview scenes. Unknown
font formats and malformed source lengths fail instead of producing guessed
glyphs. Conversion stays offline; the game loads the generated `.fnt` files.
