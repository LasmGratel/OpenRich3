"""Taipei semantic metadata from MAP.MKF + WORD.DAT, annotated by the guide.

No network access is required at export time. Names, footprints and economy
values come from the installed game. The guide supplies semantic categories,
map legend numbers and explicitly labelled corrections, never silent patches.
"""

import struct
from collections import defaultdict

from .converter import MAP_SIZE, MapFormatError, MkfArchive

GUIDE_URL = "https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/"

# Guide price-table number -> #02 name code. The legend swaps labels 14/15.
STREET_LEGEND = (30, 29, 38, 39, 40, 41, 223, 45, 224, 46, 32, 34,
                 33, 42, 43, 44, 25, 27, 28, 36, 37, 35, 26)
COMPANY_LEGEND = {48: "A", 51: "B", 50: "C", 54: "D", 47: "E",
                  52: "F", 49: "G", 55: "H", 56: "J", 53: "K"}

# #02 name codes, verified against WORD.DAT and the guide's map/legend.
# kind, activation, description, reward tickets
SPECIALS = {
    1: ("Prison", "Destination", "坐牢期间不得行动或收取一般建地与租地费用。", 0),
    2: ("Hospital", "Destination", "住院期间不得行动或收取一般建地与租地费用。", 0),
    6: ("ItemShop", "Stop", "使用点券买卖道具，每种道具最多九个。", 0),
    7: ("BlackMarket", "Stop", "使用点券买卖卡片，商品最多九张卡片。", 0),
    8: ("LostAndFound", "Stop", "领取各角色因意外事件损失的金钱。", 0),
    11: ("Bank", "PassAndStop", "路过可存取款；停留可办理信用卡、贷款及还款，假日停业。", 0),
    12: ("Park", "None", "无事件。", 0),
    13: ("Fortune", "Stop", "发生一件命运事件。", 0),
    14: ("News", "Stop", "发生一件新闻事件。", 0),
    15: ("TicketExchange", "Stop", "用现金购买点券，每点一百元，一次最多一百点。", 0),
    16: ("StockExchange", "Pass", "路过可买卖股票，假日休市。", 0),
    17: ("Court", "Stop", "可提告对手，败诉者坐牢，也可取消。", 0),
    18: ("Card", "Stop", "免费获得一张卡片。", 0),
    19: ("Arcade", "Stop", "进行限时接点券游戏。", 0),
    219: ("DiceGame", "Stop", "以点券下注赌骰子。", 0),
    220: ("TicketReward", "Stop", "获得十点券。", 10),
    221: ("TicketReward", "Stop", "获得三十点券。", 30),
    222: ("TicketReward", "Stop", "获得五十点券。", 50),
}


def read_words(data: bytes, record_size: int) -> list[str]:
    if record_size not in (10, 12) or len(data) % record_size:
        raise MapFormatError("WORD.DAT must contain fixed 10- or 12-byte records")
    try:
        # Record zero is padding. An index n is at n * record_size, not (n-1).
        return [data[i:i + record_size].decode("cp950").strip(" \u3000\0").replace("\u3000", "")
                for i in range(0, len(data), record_size)]
    except UnicodeDecodeError as error:
        raise MapFormatError("Invalid CP950 WORD.DAT record") from error


def identify_words(data: bytes, record_size: int | None = None) -> tuple[int, list[str]]:
    candidates = []
    for size in (record_size,) if record_size is not None else (10, 12):
        try:
            words = read_words(data, size)
            if len(words) > 98 and words[85] == "監獄" and words[96] == "公園":
                candidates.append((size, words))
        except MapFormatError:
            continue
    if len(candidates) != 1:
        raise MapFormatError("Cannot identify WORD.DAT records; provide a matching --words file")
    return candidates[0]


def _records(data, format):
    if len(data) % struct.calcsize(format):
        raise MapFormatError(f"Truncated {format} metadata table")
    return list(struct.iter_unpack(format, data))


def enrich_taipei(board: dict, archive: MkfArchive, words: list[str]) -> dict:
    records = _records(archive.chunk(2), "<5H")
    if len(records) != MAP_SIZE * MAP_SIZE:
        raise MapFormatError("Expected 2500 Taipei location records")
    land = _records(archive.chunk(4), "<IIHH")
    tolls = _records(archive.chunk(5), "<6I")
    companies = _records(archive.chunk(6), "<HHHIIHH")
    stocks = _records(archive.chunk(10), "<HhHHffHH6fH")

    def word(index):
        if not 0 < index < len(words) or not words[index]:
            raise MapFormatError(f"Missing WORD.DAT name {index}")
        return words[index]

    def name(code):
        return word(code + 84)

    road_cells = {(c["x"], c["y"]) for c in board["cells"]}
    objects = board["objects"]
    # Kind zero also contains named hospital/prison footprints; it is not
    # synonymous with a completely empty cell.
    for index, rec in enumerate(records):
        if rec[1] == 0 and rec[0] in (1, 2):
            objects.append(dict(x=index % 50, y=index // 50, kind=0, road_id=rec[0],
                                action_x=rec[2], action_y=rec[3], information_id=rec[4]))
    for obj in objects:
        code = obj["road_id"]
        obj["name_code"] = code
        obj["name"] = name(code) if code else ""

    # Company/property IDs identify one location. Events may have several
    # connection IDs inside a single footprint (the two casinos each have two).
    groups = defaultdict(set)
    for obj in objects:
        kind, code = obj["kind"], obj["name_code"]
        if kind == 2:
            continue
        key = (kind, code, obj["information_id"] if kind in (4, 7, 9) else 0)
        groups[key].add((obj["x"], obj["y"]))

    locations = []
    property_defs = []
    company_defs = []
    for (kind, code, information), cells in sorted(groups.items()):
        while cells:
            start = min(cells, key=lambda c: (c[1], c[0]))
            footprint, pending = set(), [start]
            while pending:
                at = pending.pop()
                if at not in cells:
                    continue
                cells.remove(at)
                footprint.add(at)
                x, y = at
                pending.extend(((x-1, y), (x+1, y), (x, y-1), (x, y+1)))
            ordered = sorted(footprint, key=lambda c: (c[1], c[0]))
            info_ids = sorted({records[y * 50 + x][4] for x, y in ordered})
            if kind in (7, 9):
                location_kind = "Property" if kind == 7 else "Company"
                identifier = f"{location_kind.lower()}-{information}"
                activation, description, tickets = "Stop", "", 0
                triggers = {(x, y) for x, y in road_cells
                            if tuple(records[y * 50 + x][2:4]) in footprint}
            elif kind == 4:
                location_kind, activation, tickets = "TrainStation", "Stop", 0
                description = "停留时可选择前往其他火车站，也可取消。"
                identifier = f"station-{information}"
                triggers = footprint
            else:
                if code not in SPECIALS:
                    raise MapFormatError(f"Unknown Taipei special place name code {code}")
                location_kind, activation, description, tickets = SPECIALS[code]
                identifier = f"special-{code}-{start[0]}-{start[1]}"
                triggers = footprint if kind == 1 else set()
            if kind in (7, 9) and not triggers:
                raise MapFormatError(f"No road action cell for {identifier}")
            exits = sorted({tuple(records[y * 50 + x][2:4]) for x, y in footprint}
                           - {(0, 0)}) if kind == 0 else []
            locations.append(dict(id=identifier, name=name(code), kind=location_kind,
                                  source_kind=kind, name_code=code, information_ids=info_ids,
                                  footprint=[list(c) for c in ordered],
                                  road_cells=[list(c) for c in sorted(triggers)],
                                  destination_exits=[list(c) for c in exits],
                                  activation=activation, description=description,
                                  ticket_reward=tickets))
            if kind == 7:
                if information >= len(land) or information >= len(tolls):
                    raise MapFormatError(f"Missing price table row for property {information}")
                if code not in STREET_LEGEND:
                    raise MapFormatError(f"Unknown Taipei street {code}")
                price, build, _, _ = land[information]
                corrections = []
                if information in (24, 25, 27) and build != 360:
                    corrections.append(dict(field="build_cost", source_value=build, guide_value=360))
                if information in (58, 59, 60) and tolls[information][2] != 2000:
                    corrections.append(dict(field="tolls[2]", source_value=tolls[information][2], guide_value=2000))
                property_defs.append(dict(id=information, location_id=identifier,
                                          street_code=code, guide_street_id=STREET_LEGEND.index(code)+1,
                                          land_price=price, build_cost=build,
                                          tolls=list(tolls[information]), guide_corrections=corrections))
            elif kind == 9:
                if information >= len(companies):
                    raise MapFormatError(f"Missing company row {information}")
                _, formula, parameter, price, _, quantity, _ = companies[information]
                # #06's first word does not reliably match a stock ID. Link in
                # reverse using #10's company index, matching all ten names.
                stock_ids = [i for i, stock in enumerate(stocks) if stock[0] and stock[2] == information]
                if len(stock_ids) != 1 or formula > 6:
                    raise MapFormatError(f"Invalid company/stock mapping for {information}")
                company_defs.append(dict(id=information, location_id=identifier,
                                         guide_marker=COMPANY_LEGEND[code], stock_id=stock_ids[0],
                                         fee_kind=formula, fee_parameter=parameter,
                                         underwriting_price=price / 10000,
                                         underwriting_shares=quantity))

    properties = sorted(property_defs, key=lambda p: p["id"])
    if [p["id"] for p in properties] != list(range(1, 84)) or len(company_defs) != 10:
        raise MapFormatError("Taipei must have 83 properties and 10 companies")
    streets = [dict(code=code, guide_id=i+1, name=name(code),
                    property_ids=[p["id"] for p in properties if p["street_code"] == code])
               for i, code in enumerate(STREET_LEGEND)]
    stock_defs = [dict(id=i, name=word(s[0]), name_index=s[0], listing_days=s[1],
                       company_id=s[2] or None, initial_price=round(s[4], 4), total_shares=s[7])
                  for i, s in enumerate(stocks) if s[0]]
    board["source_blocks"] = [2, 3, 4, 5, 6, 10, 15]
    board["details"] = dict(locations=locations, streets=streets, properties=properties,
                            companies=sorted(company_defs, key=lambda c: c["id"]), stocks=stock_defs)
    board["guide_sources"] = [GUIDE_URL + "street.htm", GUIDE_URL + "map1.htm"]
    return board
