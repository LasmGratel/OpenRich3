import struct

from rich3map.converter import decode_four_plane, read_tile_indices


def test_decode_four_plane_low_plane_first() -> None:
    # A 8x1 row with the first and last pixels set to palette indices 1 and 8.
    data = bytes([0b10000000, 0, 0, 0b00000001])
    palette = [(index, index, index) for index in range(16)]
    image = decode_four_plane(data, 8, 1, palette)
    assert image.getpixel((0, 0)) == (1, 1, 1)
    assert image.getpixel((7, 0)) == (8, 8, 8)


def test_read_tile_indices_preserves_rows() -> None:
    values = list(range(50 * 50))
    data = struct.pack("<2500H", *values)
    indices = read_tile_indices(data)
    assert indices[0][0] == 0
    assert indices[0][49] == 49
    assert indices[1][0] == 50
    assert indices[49][49] == 2499
