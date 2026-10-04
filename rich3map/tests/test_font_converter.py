import json

import pytest
from PIL import Image

from rich3map.font_converter import (
    FontSpec, convert_font, convert_fonts, decode_glyph, read_character_map,
)


def test_row_and_bit_order():
    image = decode_glyph(bytes([0x80, 0x01, 0x40, 0x02]), 16, 2)
    assert image.size == (16, 2)
    assert [image.getpixel((x, 0))[3] for x in range(16)] == [255] + [0] * 14 + [255]
    assert image.getpixel((1, 1))[3] == 255
    assert image.getpixel((14, 1))[3] == 255
    assert image.getpixel((0, 1))[3] == 0


def test_cp950_extension_and_invalid_maps():
    characters, codes = read_character_map(bytes.fromhex("A440 F9D6"))
    assert characters == "\u4e00\u7881"
    assert codes == ["A440", "F9D6"]
    for data in (b"", b"\xa4", bytes.fromhex("A440 A440")):
        with pytest.raises(ValueError):
            read_character_map(data)


def test_atlas_bmfont_and_source_offsets(tmp_path):
    source = tmp_path / "NUM.FON"
    source.write_bytes(bytes([0x80, 0x40, 0x01, 0x02]))
    output = tmp_path / "output"
    entry = convert_font(source, output, FontSpec(8, 2, "01"), "01")
    assert entry["glyph_count"] == 2
    assert entry["glyphs"][1]["source_offset"] == 2
    assert entry["glyphs"][0]["region"] == [1, 1, 8, 2]
    with Image.open(output / "num.png") as atlas:
        assert atlas.size == (20, 4)
        assert atlas.getpixel((0, 0))[3] == 0
        assert atlas.getpixel((1, 1))[3] == 255
        assert atlas.getpixel((18, 1))[3] == 255
    fnt = (output / "num.fnt").read_text()
    assert 'page id=0 file="num.png"' in fnt
    assert "char id=48 x=1 y=1 width=8 height=2" in fnt
    assert "char id=49 x=11 y=1" in fnt


def test_reject_truncated_glyph_and_font(tmp_path):
    with pytest.raises(ValueError):
        decode_glyph(b"\x80", 16, 1)
    source = tmp_path / "NUM8.FON"
    source.write_bytes(b"\x80")
    with pytest.raises(ValueError):
        convert_font(source, tmp_path / "output", FontSpec(8, 12), "0123456789.")


def test_bundle_validates_before_writing(tmp_path):
    source = tmp_path / "source"
    source.mkdir()
    (source / "WOR16.ASC").write_bytes(bytes.fromhex("A440"))
    (source / "WOR16.FON").write_bytes(bytes(30))
    (source / "NUM8.FON").write_bytes(bytes(132))
    output = tmp_path / "bundle"
    manifest = convert_fonts(source, output)
    assert len(manifest["fonts"]) == 2
    assert json.loads((output / "manifest.json").read_text(encoding="utf-8")) == manifest
    (source / "NUM8.FON").write_bytes(bytes(131))
    with pytest.raises(ValueError):
        convert_fonts(source, tmp_path / "bad_output")
    assert not (tmp_path / "bad_output").exists()


def test_unknown_font_is_not_silently_skipped(tmp_path):
    (tmp_path / "NEW.FON").write_bytes(bytes(12))
    with pytest.raises(ValueError, match="unverified"):
        convert_fonts(tmp_path, tmp_path / "output")
