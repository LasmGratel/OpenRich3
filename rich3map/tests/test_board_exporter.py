import struct

import pytest

from rich3map.board_exporter import decode_board
from rich3map.converter import MapFormatError


def sample():
    locations = bytearray(25000)
    for x, kind, info in ((10, 2, 1), (11, 1, 2), (12, 2, 3), (13, 7, 0)):
        struct.pack_into("<5H", locations, (20 * 50 + x) * 10, 0, kind, 0, 0, info)
    connections = bytearray(64)
    struct.pack_into("<8H", connections, 16, 0, 0, 12, 20, 0, 0, 0, 0)
    return locations, connections, struct.pack("<7H", 4, 10, 0, 1, 9, 65535, 65535)


def test_crosses_event_footprint_but_excludes_properties():
    board = decode_board(*sample())
    assert board["default_characters"] == [10, 0, 1, 9]
    assert len(board["cells"]) == 3
    assert board["cells"][0]["exits"][0]["path"] == [[11, 20], [12, 20]]


def test_rejects_connection_to_property():
    locations, connections, roster = sample()
    struct.pack_into("<H", connections, 20, 13)
    with pytest.raises(MapFormatError, match="outside roads"):
        decode_board(locations, connections, roster)


def test_rejects_truncated_table():
    locations, connections, roster = sample()
    with pytest.raises(MapFormatError):
        decode_board(locations[:-1], connections, roster)
