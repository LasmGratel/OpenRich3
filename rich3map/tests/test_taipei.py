"""Synthetic resource tables: tests do not require or redistribute game files."""

import json
import struct
import sys
from itertools import accumulate

import pytest

from rich3map.board_exporter import decode_board, main
from rich3map.converter import MapFormatError, MkfArchive
from rich3map.taipei import enrich_taipei, identify_words, read_words


# Guide's price-table order (its map legend swaps the labels 14 and 15).
STREETS = [
    (30, "民權西路", range(10, 13)), (29, "民權東路", range(13, 16)),
    (38, "中山北路", range(49, 52)), (39, "中山南路", range(52, 55)),
    (40, "建國北路", range(58, 61)), (41, "建國南路", range(55, 58)),
    (223, "林森路", range(78, 81)), (45, "羅斯福路", range(28, 32)),
    (224, "新生北路", range(81, 84)), (46, "新生南路", range(24, 28)),
    (32, "仁愛路", range(16, 24)), (34, "和平路", range(1, 7)),
    (33, "信義路", range(7, 10)), (42, "敦化北路", range(64, 68)),
    (43, "敦化南路", range(61, 64)), (44, "光復路", range(71, 75)),
    (25, "八德路", range(75, 78)), (27, "南京東路", range(68, 71)),
    (28, "南京西路", range(32, 35)), (36, "重慶北路", range(38, 41)),
    (37, "重慶南路", range(45, 49)), (35, "中華路", range(35, 38)),
    (26, "衡陽路", range(41, 45)),
]
COMPANIES = [(48, "新光三越"), (51, "太平洋百貨"), (50, "中興紡織"),
             (54, "凱悅飯店"), (47, "來來飯店"), (52, "中華航空"),
             (49, "力霸房屋"), (55, "電力公司"), (56, "自來水廠"), (53, "電視公司")]


@pytest.fixture
def tables():
    locations = bytearray(25000)
    words = [""] * 500
    land, tolls, companies = bytearray(84 * 12), bytearray(84 * 24), bytearray(11 * 18)
    stocks = bytearray(11 * struct.calcsize("<HhHHffHH6fH"))

    def put(x, y, code, kind, info=0, action=(0, 0)):
        struct.pack_into("<5H", locations, (y * 50 + x) * 10, code, kind, *action, info)

    for code, name, ids in STREETS:
        words[code + 84] = name
        for identifier in ids:
            x, y = (identifier - 1) % 42 + 1, 2 + (identifier - 1) // 42 * 3
            put(x, y, code, 7, identifier)
            # The road points to the property, not the reverse. Its name need
            # not match the property. Coordinates are intentionally synthetic.
            put(x, y + 1, 0, 2, action=(x, y))
            struct.pack_into("<IIHH", land, identifier * 12, 1500,
                             3600 if identifier in (24, 25, 27) else 360, 0, 0)
            struct.pack_into("<6I", tolls, identifier * 24, 300, 900,
                             200 if identifier in (58, 59, 60) else 2000, 4200, 7500, 11500)
    for identifier, (code, name) in enumerate(COMPANIES, 1):
        words[code + 84] = name
        x = identifier * 4
        for dx in (0, 1):
            for dy in (0, 1):
                put(x + dx, 10 + dy, code, 9, identifier)
        # Point to a non-anchor cell of the 2x2 building.
        put(x, 12, 0, 2, action=(x + 1, 11))
        struct.pack_into("<HHHIIHH", companies, identifier * 18,
                         999, 1, 1500, 130000, 0, 5000, 0)
        # Company table's first word is deliberately stale. Stock #10 links
        # the correct company in reverse; never use that first word as an ID.
        struct.pack_into("<HhHHffHH6fH", stocks, identifier * 46,
                         code + 84, -1 if identifier >= 8 else 0, identifier, 0,
                         17.5, 0, 0, 10000, *([0] * 6), 0)
    for identifier in range(1, 6):
        code = 68 + identifier
        words[code + 84] = f"車站{identifier}"
        for dx in (0, 1):
            for dy in (0, 1):
                put(identifier * 4 + dx, 16 + dy, code, 4, identifier)
    for code, name, x in [(1, "監獄", 8), (2, "醫院", 42)]:
        words[code + 84] = name
        for dx in (0, 1):
            for dy in (0, 1):
                put(x + dx, 21 + dy, code, 0, action=(x, 23))
        put(x, 23, 0, 2)
    for code, name, x in [(11, "銀行", 2), (12, "公園", 5), (15, "賭城", 8),
                          (16, "股市", 11), (220, "得１０點", 14)]:
        words[code + 84] = name
        # A single event footprint may use two connection record IDs.
        put(x, 30, code, 1, 1)
        put(x + 1, 30, code, 1, 2)

    chunks = [b""] * 16
    chunks[2], chunks[3] = bytes(locations), bytes(6 * 16)
    chunks[4], chunks[5], chunks[6], chunks[10] = bytes(land), bytes(tolls), bytes(companies), bytes(stocks)
    chunks[15] = struct.pack("<7H", 4, 10, 0, 1, 9, 65535, 65535)
    archive = MkfArchive(b"".join(chunks), tuple(accumulate([0] + [len(c) for c in chunks])))
    return archive, words


def enrich(tables):
    archive, words = tables
    return enrich_taipei(decode_board(archive.chunk(2), archive.chunk(3), archive.chunk(15)), archive, words)


def test_guide_streets_and_properties_keep_source_ids(tables):
    board = enrich(tables)
    details = board["details"]
    assert len(details["properties"]) == 83
    assert len(details["streets"]) == 23
    for street, (code, name, ids) in zip(details["streets"], STREETS):
        assert (street["code"], street["name"], street["property_ids"]) == (code, name, list(ids))
    property_one = next(l for l in details["locations"] if l["id"] == "property-1")
    assert property_one["footprint"] == [[1, 2]]
    assert property_one["road_cells"] == [[1, 3]]
    assert board["source_blocks"] == [2, 3, 4, 5, 6, 10, 15]


def test_buildings_merge_footprints_and_link_stock_in_reverse(tables):
    details = enrich(tables)["details"]
    assert len(details["companies"]) == len(details["stocks"]) == 10
    company = details["companies"][0]
    location = next(l for l in details["locations"] if l["id"] == company["location_id"])
    assert len(location["footprint"]) == 4
    assert location["road_cells"] == [[4, 12]]
    assert (company["guide_marker"], company["stock_id"]) == ("A", 1)
    assert (company["underwriting_price"], company["underwriting_shares"]) == (13, 5000)
    assert details["stocks"][0]["company_id"] == company["id"]
    assert details["stocks"][-1]["listing_days"] == -1
    assert len([l for l in details["locations"] if l["kind"] == "TrainStation"]) == 5


def test_specials_keep_activation_and_named_zero_kind_destinations(tables):
    board = enrich(tables)
    locations = {l["kind"]: l for l in board["details"]["locations"] if l["kind"] != "Property"}
    assert locations["Bank"]["activation"] == "PassAndStop"
    assert locations["StockExchange"]["activation"] == "Pass"
    assert locations["Park"]["activation"] == "None"
    assert locations["TicketReward"]["ticket_reward"] == 10
    assert len([l for l in board["details"]["locations"] if l["kind"] == "TicketExchange"]) == 1
    assert locations["TicketExchange"]["information_ids"] == [1, 2]
    for kind, x in [("Prison", 8), ("Hospital", 42)]:
        assert locations[kind]["activation"] == "Destination"
        assert locations[kind]["source_kind"] == 0
        assert locations[kind]["road_cells"] == []
        assert locations[kind]["destination_exits"] == [[x, 23]]
        assert not any(c["x"] == x and c["y"] == 21 for c in board["cells"])
        assert any(o["x"] == x and o["y"] == 21 and o["name"] for o in board["objects"])


def test_guide_errata_are_annotations_and_do_not_patch_prices(tables):
    properties = {p["id"]: p for p in enrich(tables)["details"]["properties"]}
    for identifier in (24, 25, 27):
        assert properties[identifier]["build_cost"] == 3600
        assert properties[identifier]["guide_corrections"] == [
            dict(field="build_cost", source_value=3600, guide_value=360)]
    assert properties[26]["build_cost"] == 360
    assert properties[26]["guide_corrections"] == []
    for identifier in (58, 59, 60):
        assert properties[identifier]["tolls"][2] == 200
        assert properties[identifier]["guide_corrections"] == [
            dict(field="tolls[2]", source_value=200, guide_value=2000)]


def test_already_corrected_resources_do_not_emit_false_errata(tables):
    archive, words = tables
    data = bytearray(archive.data)
    for identifier in (24, 25, 27):
        struct.pack_into("<I", data, archive.offsets[4] + identifier * 12 + 4, 360)
    for identifier in (58, 59, 60):
        struct.pack_into("<I", data, archive.offsets[5] + identifier * 24 + 8, 2000)
    updated = MkfArchive(bytes(data), archive.offsets)
    assert all(not p["guide_corrections"] for p in enrich((updated, words))["details"]["properties"])


def encode_words(words, size):
    return b"".join(word.encode("cp950").ljust(size, b" ") for word in words)


@pytest.mark.parametrize("size", [10, 12])
def test_word_records_include_zero_padding_and_use_code_plus_84(tables, size):
    _, words = tables
    data = encode_words(words, size)
    actual_size, decoded = identify_words(data)
    assert actual_size == size
    assert decoded[85] == "監獄"
    assert decoded[307] == "林森路"
    assert read_words(data, size) == words


def test_rejects_unrecognized_name_table_and_unknown_event(tables):
    with pytest.raises(MapFormatError, match="Cannot identify"):
        identify_words(b" " * 5000)
    archive, words = tables
    board = decode_board(archive.chunk(2), archive.chunk(3), archive.chunk(15))
    next(o for o in board["objects"] if o["kind"] == 1)["road_id"] = 20
    words[104] = "未知地點"
    with pytest.raises(MapFormatError, match="Unknown Taipei special"):
        enrich_taipei(board, archive, words)


def test_cli_uses_sibling_word_file_and_exports_utf8(tables, tmp_path, monkeypatch):
    archive, words = tables
    # Build a proper outer MKF table; filenames also exercise case-insensitive lookup.
    header_size = 17 * 4
    (tmp_path / "MAP.MKF").write_bytes(
        struct.pack("<17I", *(offset + header_size for offset in archive.offsets)) + archive.data)
    (tmp_path / "word.dat").write_bytes(encode_words(words, 12))
    output = tmp_path / "boards" / "taipei.json"
    monkeypatch.setattr(sys, "argv", ["rich3board", str(tmp_path / "MAP.MKF"), "--output", str(output)])
    main()
    board = json.loads(output.read_text(encoding="utf-8"))
    assert board["word_record_size"] == 12
    assert board["details"]["streets"][0]["name"] == "民權西路"
    assert len(board["details"]["properties"]) == 83
