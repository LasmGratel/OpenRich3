"""Convert Rich3 MAP.MKF resources into Godot TileMapLayer bundles."""

from __future__ import annotations

import argparse
import json
import struct
from dataclasses import dataclass
from pathlib import Path
from typing import Iterable, Sequence

from PIL import Image

MAP_SIZE = 50
TILE_SIZE = 48
TILE_PLANE_WIDTH = TILE_SIZE // 8
TILE_BYTE_SIZE = TILE_PLANE_WIDTH * TILE_SIZE * 4
MAP_NAMES = ("taipei", "taiwan", "china")
MAP_BLOCKS = (0, 20, 40)
TILE_BLOCKS = (1, 21, 41)


class MapFormatError(ValueError):
    """Raised when a Rich3 resource does not match the expected map format."""


def _resource_path(root: Path, filename: str) -> Path:
    """Resolve a resource case-insensitively for Windows and extracted copies."""
    direct = root / filename
    if direct.is_file():
        return direct
    wanted = filename.casefold()
    for path in root.iterdir():
        if path.is_file() and path.name.casefold() == wanted:
            return path
    raise FileNotFoundError(f"Missing resource {filename!r} in {root}")


@dataclass(frozen=True)
class MkfArchive:
    """The outer offset table and its byte slices."""

    data: bytes
    offsets: tuple[int, ...]

    @classmethod
    def read(cls, path: Path) -> "MkfArchive":
        data = path.read_bytes()
        offsets: list[int] = []
        for position in range(0, len(data) - 3, 4):
            offset = struct.unpack_from("<I", data, position)[0]
            offsets.append(offset)
            if offset >= len(data):
                break
        if len(offsets) < 2 or offsets[-1] != len(data):
            raise MapFormatError(
                f"{path} has no valid MKF terminator (last offset {offsets[-1:]}, size {len(data)})"
            )
        if offsets[0] < 4 or any(a > b for a, b in zip(offsets, offsets[1:])):
            raise MapFormatError(f"{path} contains invalid MKF offsets")
        return cls(data=data, offsets=tuple(offsets))

    @property
    def count(self) -> int:
        return len(self.offsets) - 1

    def chunk(self, index: int) -> bytes:
        if not 0 <= index < self.count:
            raise MapFormatError(f"MKF chunk {index} is outside 0..{self.count - 1}")
        return self.data[self.offsets[index] : self.offsets[index + 1]]


def read_palette(path: Path) -> tuple[tuple[int, int, int], ...]:
    """Read the 16 VGA colors used by Rich3's 6-bit palette."""
    data = path.read_bytes()
    if len(data) < 16 * 3:
        raise MapFormatError(f"Palette {path} is shorter than 48 bytes")
    return tuple(
        (data[index] << 2, data[index + 1] << 2, data[index + 2] << 2)
        for index in range(0, 16 * 3, 3)
    )


def decode_four_plane(
    data: bytes,
    width: int,
    height: int,
    palette: Sequence[tuple[int, int, int]],
) -> Image.Image:
    """Decode four bit planes in Rich3's low-plane-first bit order."""
    if width % 8:
        raise MapFormatError(f"Four-plane width must be divisible by 8, got {width}")
    plane_stride = (width // 8) * height
    expected = plane_stride * 4
    if len(data) != expected:
        raise MapFormatError(f"Expected {expected} four-plane bytes, got {len(data)}")
    if len(palette) != 16:
        raise MapFormatError(f"Expected 16 palette entries, got {len(palette)}")

    pixels = bytearray(width * height * 3)
    for y in range(height):
        row_offset = y * (width // 8)
        for x in range(width):
            byte_offset = row_offset + x // 8
            bit = 7 - (x & 7)
            color_index = sum(
                (((data[plane * plane_stride + byte_offset] >> bit) & 1) << plane)
                for plane in range(4)
            )
            pixel_offset = (y * width + x) * 3
            pixels[pixel_offset : pixel_offset + 3] = bytes(palette[color_index])
    return Image.frombytes("RGB", (width, height), bytes(pixels))


def read_tile_indices(data: bytes) -> tuple[tuple[int, ...], ...]:
    """Read a 50x50 little-endian tile-index grid."""
    expected = MAP_SIZE * MAP_SIZE * 2
    if len(data) != expected:
        raise MapFormatError(f"Expected {expected} map-index bytes, got {len(data)}")
    values = struct.unpack(f"<{MAP_SIZE * MAP_SIZE}H", data)
    return tuple(
        tuple(values[row * MAP_SIZE : (row + 1) * MAP_SIZE])
        for row in range(MAP_SIZE)
    )


def decode_tiles(
    data: bytes, palette: Sequence[tuple[int, int, int]]
) -> tuple[Image.Image, ...]:
    """Decode every 48x48 tile in one MAP.MKF tile chunk."""
    if len(data) % TILE_BYTE_SIZE:
        raise MapFormatError(
            f"Tile chunk size {len(data)} is not divisible by {TILE_BYTE_SIZE}"
        )
    return tuple(
        decode_four_plane(
            data[offset : offset + TILE_BYTE_SIZE], TILE_SIZE, TILE_SIZE, palette
        )
        for offset in range(0, len(data), TILE_BYTE_SIZE)
    )


@dataclass(frozen=True)
class MapExport:
    name: str
    map_block: int
    tile_block: int
    tile_count: int
    atlas_columns: int
    atlas_rows: int
    tile_indices: tuple[tuple[int, ...], ...]


def _atlas(tiles: Sequence[Image.Image], columns: int) -> tuple[Image.Image, int]:
    rows = (len(tiles) + columns - 1) // columns
    atlas = Image.new("RGB", (columns * TILE_SIZE, rows * TILE_SIZE))
    for tile_id, tile in enumerate(tiles):
        atlas.paste(tile, ((tile_id % columns) * TILE_SIZE, (tile_id // columns) * TILE_SIZE))
    return atlas, rows


def _write_tileset(path: Path, texture_path: str, tile_count: int, columns: int) -> None:
    rows = (tile_count + columns - 1) // columns
    lines = [
        '[gd_resource type="TileSet" load_steps=3 format=3]',
        '',
        f'[ext_resource type="Texture2D" path="{texture_path}" id="1_texture"]',
        '',
        '[sub_resource type="TileSetAtlasSource" id="TileSetAtlasSource_tiles"]',
        'texture = ExtResource("1_texture")',
        f'texture_region_size = Vector2i({TILE_SIZE}, {TILE_SIZE})',
    ]
    for tile_id in range(tile_count):
        lines.append(f"{tile_id % columns}:{tile_id // columns}/0 = 0")
    lines.extend(
        [
            '',
            '[resource]',
            f'tile_size = Vector2i({TILE_SIZE}, {TILE_SIZE})',
            'sources/0 = SubResource("TileSetAtlasSource_tiles")',
            '',
        ]
    )
    path.write_text("\n".join(lines), encoding="utf-8")


def _relative_res_path(path: Path, project_root: Path) -> str:
    try:
        relative = path.resolve().relative_to(project_root.resolve())
    except ValueError:
        return "res://tiles.png"
    return "res://" + relative.as_posix()


def export_maps(
    resource_root: Path,
    output_root: Path,
    project_root: Path | None = None,
    atlas_columns: int = 16,
) -> tuple[MapExport, ...]:
    """Export all three maps as atlas/indices/TileSet bundles."""
    if atlas_columns <= 0:
        raise ValueError("atlas_columns must be positive")
    resource_root = resource_root.resolve()
    output_root = output_root.resolve()
    project_root = (project_root or Path.cwd()).resolve()
    output_root.mkdir(parents=True, exist_ok=True)

    archive = MkfArchive.read(_resource_path(resource_root, "MAP.MKF"))
    palette = read_palette(_resource_path(resource_root, "16.PAT"))
    exports: list[MapExport] = []
    for name, map_block, tile_block in zip(MAP_NAMES, MAP_BLOCKS, TILE_BLOCKS):
        indices = read_tile_indices(archive.chunk(map_block))
        tiles = decode_tiles(archive.chunk(tile_block), palette)
        max_index = max(max(row) for row in indices)
        if max_index >= len(tiles):
            raise MapFormatError(
                f"{name} references tile {max_index}, but tile chunk has {len(tiles)} tiles"
            )
        atlas, rows = _atlas(tiles, atlas_columns)
        map_dir = output_root / name
        map_dir.mkdir(parents=True, exist_ok=True)
        atlas_path = map_dir / "tiles.png"
        atlas.save(atlas_path)
        tileset_path = map_dir / "tileset.tres"
        _write_tileset(
            tileset_path,
            _relative_res_path(atlas_path, project_root),
            len(tiles),
            atlas_columns,
        )
        map_json = {
            "format": "openrich3.tilemap",
            "format_version": 1,
            "map": name,
            "source": {"mkf_blocks": {"map": map_block, "tiles": tile_block}},
            "tile_size": [TILE_SIZE, TILE_SIZE],
            "dimensions": [MAP_SIZE, MAP_SIZE],
            "tile_count": len(tiles),
            "atlas": {
                "path": "tiles.png",
                "columns": atlas_columns,
                "rows": rows,
            },
            "tile_indices": [list(row) for row in indices],
            "godot": {"tileset": "tileset.tres", "node_type": "TileMapLayer"},
        }
        (map_dir / "map.json").write_text(
            json.dumps(map_json, ensure_ascii=False, indent=2) + "\n", encoding="utf-8"
        )
        exports.append(
            MapExport(
                name=name,
                map_block=map_block,
                tile_block=tile_block,
                tile_count=len(tiles),
                atlas_columns=atlas_columns,
                atlas_rows=rows,
                tile_indices=indices,
            )
        )
    manifest = {
        "format": "openrich3.tilemap-manifest",
        "format_version": 1,
        "source": "MAP.MKF",
        "maps": [
            {
                "name": item.name,
                "directory": item.name,
                "map_block": item.map_block,
                "tile_block": item.tile_block,
                "tile_count": item.tile_count,
            }
            for item in exports
        ],
    }
    (output_root / "manifest.json").write_text(
        json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8"
    )
    return tuple(exports)


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(
        description="Convert Rich3 MAP.MKF into Godot TileMapLayer bundles."
    )
    parser.add_argument(
        "resource_root",
        type=Path,
        help="Rich3 content directory containing MAP.MKF and 16.PAT",
    )
    parser.add_argument(
        "-o",
        "--output",
        type=Path,
        default=Path("resources/boards/generated"),
        help="Output directory (default: resources/boards/generated)",
    )
    parser.add_argument(
        "--project-root",
        type=Path,
        default=Path.cwd(),
        help="Godot project root used to write res:// texture paths",
    )
    parser.add_argument(
        "--atlas-columns",
        type=int,
        default=16,
        help="Number of tiles per atlas row (default: 16)",
    )
    return parser


def main(argv: Iterable[str] | None = None) -> None:
    args = build_parser().parse_args(argv)
    exports = export_maps(
        args.resource_root,
        args.output,
        project_root=args.project_root,
        atlas_columns=args.atlas_columns,
    )
    for item in exports:
        print(
            f"{item.name}: {item.tile_count} tiles, "
            f"{MAP_SIZE}x{MAP_SIZE} cells -> {args.output / item.name}"
        )


if __name__ == "__main__":
    main()
