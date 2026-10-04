"""Convert the original monochrome FON files to Unicode AngelCode BMFont."""

from __future__ import annotations

import argparse
import hashlib
import json
from dataclasses import dataclass
from pathlib import Path

from PIL import Image


@dataclass(frozen=True)
class FontSpec:
    width: int
    height: int
    characters: str | None = None


# Dimensions and numeric order verified against decoded source glyphs.
FONT_SPECS = {
    "NUM8.FON": FontSpec(8, 12, "0123456789."),
    "NUM8X.FON": FontSpec(8, 16, "0123456789"),
    "NUM16.FON": FontSpec(16, 16, "0123456789"),
    "NUM16E.FON": FontSpec(16, 24, "0123456789"),
    "NUM16G.FON": FontSpec(16, 24, "0123456789"),
    "NUM32.FON": FontSpec(32, 48, "0123456789"),
    "WOR16.FON": FontSpec(16, 15),
    "WOR24.FON": FontSpec(24, 24),
}


def decode_glyph(data: bytes, width: int, height: int) -> Image.Image:
    if width <= 0 or width % 8 or height <= 0:
        raise ValueError("glyph dimensions require positive height and byte-aligned width")
    stride = width // 8
    if len(data) != stride * height:
        raise ValueError("incorrect glyph byte count")
    image = Image.new("RGBA", (width, height), (255, 255, 255, 0))
    for y in range(height):
        for x in range(width):
            if data[y * stride + x // 8] & (0x80 >> (x % 8)):
                image.putpixel((x, y), (255, 255, 255, 255))
    return image


def read_character_map(data: bytes) -> tuple[str, list[str]]:
    if not data or len(data) % 2:
        raise ValueError("ASC must contain complete two-byte character codes")
    codes = [data[i : i + 2] for i in range(0, len(data), 2)]
    # CP950 includes the F9D6 (U+7881) extension absent from Python's strict Big5.
    characters = [code.decode("cp950", errors="strict") for code in codes]
    if any(len(character) != 1 for character in characters):
        raise ValueError("ASC entry must map to exactly one Unicode character")
    if len(set(characters)) != len(characters):
        raise ValueError("duplicate Unicode characters in ASC")
    return "".join(characters), [code.hex().upper() for code in codes]


def convert_font(source: Path, output: Path, spec: FontSpec, characters: str,
                 codes: list[str] | None = None) -> dict:
    data = source.read_bytes()
    glyph_bytes = spec.width // 8 * spec.height
    if not characters or len(data) != len(characters) * glyph_bytes:
        raise ValueError(f"{source.name}: file length does not match character map")
    if len(set(characters)) != len(characters):
        raise ValueError("duplicate Unicode characters")
    if codes is not None and len(codes) != len(characters):
        raise ValueError("source code count does not match character count")
    output.mkdir(parents=True, exist_ok=True)
    stem = source.stem.lower()
    columns = min(16, len(characters))
    rows = (len(characters) + columns - 1) // columns
    padding = 1
    pitch_x, pitch_y = spec.width + 2 * padding, spec.height + 2 * padding
    atlas = Image.new("RGBA", (columns * pitch_x, rows * pitch_y), (255, 255, 255, 0))
    lines = [
        f'info face="{source.stem}" size={spec.height} bold=0 italic=0 charset="" unicode=1 stretchH=100 smooth=0 aa=1 padding=0,0,0,0 spacing=0,0',
        f"common lineHeight={spec.height} base={spec.height} scaleW={atlas.width} scaleH={atlas.height} pages=1 packed=0 alphaChnl=0 redChnl=4 greenChnl=4 blueChnl=4",
        f'page id=0 file="{stem}.png"',
        f"chars count={len(characters)}",
    ]
    glyphs = []
    for index, character in enumerate(characters):
        start = index * glyph_bytes
        glyph = decode_glyph(data[start : start + glyph_bytes], spec.width, spec.height)
        x, y = index % columns * pitch_x + padding, index // columns * pitch_y + padding
        atlas.paste(glyph, (x, y))
        lines.append(
            f"char id={ord(character)} x={x} y={y} width={spec.width} height={spec.height} "
            f"xoffset=0 yoffset=0 xadvance={spec.width} page=0 chnl=8"
        )
        entry = {"source_index": index, "source_offset": start, "character": character,
                 "codepoint": ord(character), "region": [x, y, spec.width, spec.height]}
        if codes is not None:
            entry["cp950_hex"] = codes[index]
        glyphs.append(entry)
    lines.append("kernings count=0")
    atlas.save(output / f"{stem}.png", optimize=True)
    (output / f"{stem}.fnt").write_text("\n".join(lines) + "\n", encoding="utf-8")
    return {"source": source.name, "source_sha256": hashlib.sha256(data).hexdigest(),
            "font": f"{stem}.fnt", "atlas": f"{stem}.png", "width": spec.width,
            "height": spec.height, "glyph_count": len(characters), "bytes_per_glyph": glyph_bytes,
            "glyphs": glyphs}


def convert_fonts(source: Path, output: Path) -> dict:
    files = sorted((p for p in source.iterdir() if p.is_file() and p.suffix.upper() == ".FON"),
                   key=lambda p: p.name.upper())
    if not files:
        raise ValueError("no FON files found")
    unknown = [p.name for p in files if p.name.upper() not in FONT_SPECS]
    if unknown:
        raise ValueError(f"unverified font formats: {unknown}")
    asc_path = source / "WOR16.ASC"
    characters, codes = read_character_map(asc_path.read_bytes())
    fonts = []
    # Validate all inputs before writing any derived output.
    for path in files:
        spec = FONT_SPECS[path.name.upper()]
        mapping = spec.characters if spec.characters is not None else characters
        if path.stat().st_size != len(mapping) * spec.width // 8 * spec.height:
            raise ValueError(f"{path.name}: unexpected file length")
    for path in files:
        spec = FONT_SPECS[path.name.upper()]
        mapping = spec.characters if spec.characters is not None else characters
        fonts.append(convert_font(path, output, spec, mapping,
                                  codes if spec.characters is None else None))
    manifest = {"format": 1, "character_map": "WOR16.ASC", "encoding": "cp950",
                "character_map_sha256": hashlib.sha256(asc_path.read_bytes()).hexdigest(),
                "bit_order": "row-major, most-significant-bit first", "fonts": fonts}
    (output / "manifest.json").write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n",
                                          encoding="utf-8")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="local game resource directory")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    manifest = convert_fonts(args.source, args.output)
    print(f"Converted {len(manifest['fonts'])} fonts into {args.output}")


if __name__ == "__main__":
    main()
