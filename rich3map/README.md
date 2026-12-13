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

### Taipei board definitions

`rich3board` exports the Taipei road graph and semantic map definitions, separately
from the visual atlas. It reads MAP.MKF blocks #02/#03/#04/#05/#06/#10/#15 and
the sibling `WORD.DAT`. Name code `n` resolves to word record `n + 84`. The
matching 10- or 12-byte CP950 word format is detected from known place names;
the installed sample uses 10 bytes. No web access is needed during export.

```powershell
uv run --project rich3map rich3board `
  "D:\SteamLibrary\steamapps\common\richman123\content\MAP.MKF"
```

The default output is `resources/boards/generated/taipei.json`. Use `--words`
for a separate matching text file, or `--word-record-size 10` / `12` to constrain
detection. `--basic` exports only the original graph/categories without requiring
`WORD.DAT` or the economy tables.

The JSON retains the original numeric categories: `1` event, `2` road, `3` port,
`4` train station, `5` seaport, `6` airport, `7` property, `8` government lease,
`9` company. Named kind-zero hospital/prison footprints are included too.

- `cells`: 247 Taipei walking coordinates and their connection paths (kinds 1/2/4).
- `objects`: 386 classified coordinates with source kind, name code, name,
  action coordinates and information ID. `road_id` is a legacy alias of
  `name_code`, not a property/street ID.
- `details.locations`: 146 named places with building footprints, road trigger
  coordinates, destination exits and guide descriptions/activation metadata.
- `details.streets` / `properties`: 23 street groups and 83 property definitions,
  original purchase/build prices and six toll values for empty land/levels 1–5.
- `details.companies` / `stocks`: 10 companies linked to 16 stock definitions,
  fee types, parameters, underwriting prices/quantities and listing delays.

The [Taipei guide](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/map1.htm)
and [place guide](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/street.htm)
provide business categories and labelled errata. `guide_corrections` annotates
price disagreements without changing the imported values. See
[`resources/boards/taipei.md`](../resources/boards/taipei.md) for the map legend,
known guide discrepancies and Godot/domain lookup examples. Purchasing, toll
collection, stock trading and transport events are not executed by this exporter.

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
