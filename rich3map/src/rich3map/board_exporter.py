"""Offline road graph export; never infer walkability from map artwork."""

import argparse
import json
import struct
from collections import deque
from pathlib import Path

from .converter import MAP_SIZE, MapFormatError, MkfArchive


def decode_board(locations: bytes, connections: bytes, roster: bytes) -> dict:
    if len(locations) != MAP_SIZE * MAP_SIZE * 10:
        raise MapFormatError("Expected 2500 five-word location records")
    if not connections or len(connections) % 16:
        raise MapFormatError("Expected four coordinate pairs per connection record")
    if len(roster) != 14:
        raise MapFormatError("Expected count and six roster slots")
    records = list(struct.iter_unpack("<5H", locations))
    links = list(struct.iter_unpack("<8H", connections))
    count, *ids = struct.unpack("<7H", roster)
    if not 1 <= count <= 6 or any(i >= 12 for i in ids[:count]):
        raise MapFormatError("Invalid default roster")
    # Event/station footprints are part of the road, properties are not.
    roads = {(i % 50, i // 50): r for i, r in enumerate(records)
             if r[1] in (1, 2, 4)}

    def path_to(start, target):
        queue = deque([start])
        parents = {start: None}
        while queue:
            at = queue.popleft()
            if at == target:
                path = []
                while at != start:
                    path.append(list(at))
                    at = parents[at]
                return path[::-1]
            for dx, dy in ((0, -1), (1, 0), (0, 1), (-1, 0)):
                neighbor = at[0] + dx, at[1] + dy
                if neighbor in roads and neighbor not in parents:
                    parents[neighbor] = at
                    queue.append(neighbor)
        raise MapFormatError(f"Disconnected road connection: {start} -> {target}")

    cells = []
    for at, record in roads.items():
        if record[4] >= len(links):
            raise MapFormatError(f"Missing connection record at {at}")
        exits = []
        row = links[record[4]]
        for direction, target in enumerate(zip(row[::2], row[1::2])):
            if target == (0, 0):
                continue
            if target not in roads:
                raise MapFormatError(f"Connection points outside roads: {at} -> {target}")
            path = path_to(at, target)
            if not path or len(path) > 4:
                raise MapFormatError(f"Unexpected connection length: {at} -> {target}")
            exits.append({"direction": direction, "path": path})
        cells.append({"x": at[0], "y": at[1], "kind": record[1],
                      "location_id": record[4], "exits": exits})
    return {"version": 1, "map": "taipei", "source_blocks": [2, 3, 15],
            "default_characters": ids[:count], "cells": cells}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("archive", type=Path)
    parser.add_argument("--output", type=Path, default=Path("resources/boards/generated/taipei.json"))
    args = parser.parse_args()
    archive = MkfArchive.read(args.archive)
    board = decode_board(archive.chunk(2), archive.chunk(3), archive.chunk(15))
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(board, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(f"Exported {len(board['cells'])} road footprint cells to {args.output}")


if __name__ == "__main__":
    main()
