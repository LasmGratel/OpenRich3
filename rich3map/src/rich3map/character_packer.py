"""Pack extracted Richman 3 character sprites into Godot-friendly atlases.

The source PNGs are intentionally kept untouched in resources/extracted.  This
module creates derived per-character atlases and a manifest that retains every
original PPS index for later animation work.
"""

from __future__ import annotations

import argparse
import json
import shutil
from dataclasses import dataclass
from pathlib import Path
from typing import Iterable

from PIL import Image


@dataclass(frozen=True)
class Character:
    id: int
    slug: str
    name: str
    money: int
    luck: int
    property_buying: int
    stock_buying: int
    maps: tuple[str, ...]


CHARACTERS: tuple[Character, ...] = (
    Character(0, "sun_xiaomei", "孫小美", 30, 15, 85, 25, ("taipei", "china")),
    Character(1, "qian_furen", "錢夫人", 50, 60, 42, 65, ("taipei", "taiwan")),
    Character(2, "jennifer", "珍妮佛", 15, 40, 30, 90, ("china",)),
    Character(3, "shiqiao_guizi", "石橋貴子", 55, 22, 50, 70, ("taiwan",)),
    Character(4, "margaret", "瑪格麗特", 60, 70, 10, 40, ("taiwan",)),
    Character(5, "lin_jiaojiao", "林嬌嬌", 70, 50, 66, 30, ("china",)),
    Character(6, "jin_kaizi", "金凱子", 95, 55, 55, 45, ("taiwan",)),
    Character(7, "andre", "安德烈", 65, 35, 35, 55, ("china",)),
    Character(8, "bai_ruide", "白瑞德", 40, 65, 60, 50, ("china",)),
    Character(9, "danny", "小丹尼", 25, 95, 25, 10, ("taipei",)),
    Character(10, "shalongbasi", "沙隆巴斯", 35, 30, 45, 60, ("taipei",)),
    Character(11, "atu", "阿土", 45, 45, 75, 35, ("taiwan",)),
)

EMOTIONS = ("normal", "happy", "sad", "depressed", "goofy")
PPS_GROUND_STATES = ("normal", "happy", "sad", "depressed")
DIRECTIONS = ("up", "right", "down", "left")
VEHICLES = ("walk", "motorcycle", "car")


def _numbered(source: Path, prefix: str, number: int) -> Path:
    path = source / f"{prefix}-{number}.png"
    if not path.is_file():
        raise FileNotFoundError(path)
    return path


def _atlas(images: Iterable[Image.Image], columns: int) -> Image.Image:
    frames = list(images)
    if not frames:
        raise ValueError("atlas requires at least one image")
    width, height = frames[0].size
    rows = (len(frames) + columns - 1) // columns
    result = Image.new("RGBA", (columns * width, rows * height), (0, 0, 0, 0))
    for index, frame in enumerate(frames):
        if frame.size != (width, height):
            raise ValueError(f"inconsistent frame size: {frame.size} != {(width, height)}")
        result.paste(frame.convert("RGBA"), ((index % columns) * width, (index // columns) * height))
    return result


def _save_atlas(paths: list[Path], target: Path, columns: int) -> None:
    with_images = (Image.open(path).convert("RGBA") for path in paths)
    image = _atlas(with_images, columns)
    image.save(target, format="PNG", optimize=True)


def _write_tres(character: Character, directory: Path, output_root: Path) -> None:
    resource_path = directory.relative_to(output_root).as_posix()
    lines = ["[gd_resource type=\"Resource\" script_class=\"CharacterDefinition\" load_steps=3 format=3]\n"]
    lines.append(
        f"[ext_resource type=\"Resource\" path=\"res://resources/characters/{resource_path}/visuals.tres\" id=\"visuals\"]"
    )
    lines.append("[ext_resource type=\"Script\" path=\"res://scripts/infrastructure/CharacterDefinition.cs\" id=\"script\"]\n")
    lines.extend(
        [
            "[resource]",
            "script = ExtResource(\"script\")",
            f"character_id = {character.id}",
            f"display_name = {json.dumps(character.name, ensure_ascii=False)}",
            f"starting_money = {character.money}",
            f"luck = {character.luck}",
            f"property_buying = {character.property_buying}",
            f"stock_buying = {character.stock_buying}",
            f"participating_maps = {json.dumps(list(character.maps))}",
            "visuals = ExtResource(\"visuals\")",
        ]
    )
    (directory / "character.tres").write_text("\n".join(lines) + "\n", encoding="utf-8")


def _write_visuals_tres(character: Character, directory: Path, output_root: Path) -> None:
    resource_path = directory.relative_to(output_root).as_posix()
    lines = ["[gd_resource type=\"Resource\" script_class=\"CharacterVisuals\" load_steps=10 format=3]\n"]
    ext = {
        "face": f"res://resources/characters/{resource_path}/face.png",
        "ppm": f"res://resources/characters/{resource_path}/ppm.png",
        **{
            f"pps_{state}": f"res://resources/characters/{resource_path}/pps_{state}.png"
            for state in PPS_GROUND_STATES
        },
        "pps_boats": f"res://resources/characters/{resource_path}/pps_boats.png",
    }
    for key, path in ext.items():
        lines.append(f"[ext_resource type=\"Texture2D\" path=\"{path}\" id=\"{key}\"]")
    lines.append(
        f"[ext_resource type=\"SpriteFrames\" path=\"res://resources/characters/{resource_path}/sprite_frames.tres\" id=\"animation_frames\"]"
    )
    lines.append("[ext_resource type=\"Script\" path=\"res://scripts/infrastructure/CharacterVisuals.cs\" id=\"script\"]\n")
    lines.extend(
        [
            "[resource]",
            "script = ExtResource(\"script\")",
            "face_texture = ExtResource(\"face\")",
            "ppm_atlas = ExtResource(\"ppm\")",
            "pps_normal_atlas = ExtResource(\"pps_normal\")",
            "pps_happy_atlas = ExtResource(\"pps_happy\")",
            "pps_sad_atlas = ExtResource(\"pps_sad\")",
            "pps_depressed_atlas = ExtResource(\"pps_depressed\")",
            "pps_boats_atlas = ExtResource(\"pps_boats\")",
            "animation_frames = ExtResource(\"animation_frames\")",
            "ppm_frame_size = Vector2i(80, 79)",
            "pps_frame_size = Vector2i(64, 64)",
        ]
    )
    (directory / "visuals.tres").write_text("\n".join(lines) + "\n", encoding="utf-8")


def _write_sprite_frames(character: Character, directory: Path, output_root: Path) -> None:
    """Write SpriteFrames with AtlasTexture subresources for direct AnimatedSprite2D use."""
    resource_path = directory.relative_to(output_root).as_posix()
    texture_paths = {
        "ppm": f"res://resources/characters/{resource_path}/ppm.png",
        **{
            f"pps_{state}": f"res://resources/characters/{resource_path}/pps_{state}.png"
            for state in PPS_GROUND_STATES
        },
        "pps_boats": f"res://resources/characters/{resource_path}/pps_boats.png",
    }
    lines = ["[gd_resource type=\"SpriteFrames\" load_steps=1 format=3]\n"]
    for key, path in texture_paths.items():
        lines.append(f"[ext_resource type=\"Texture2D\" path=\"{path}\" id=\"{key}\"]")

    animations: list[tuple[str, str, list[tuple[int, int]]]] = []
    for emotion in EMOTIONS:
        animations.append((f"ppm_{emotion}", "ppm", [(index, 0) for index in range(5)]))
    for state in PPS_GROUND_STATES:
        for vehicle_index, vehicle in enumerate(VEHICLES):
            animations.append(
                (
                    f"pps_{state}_{vehicle}",
                    f"pps_{state}",
                    [(direction_index, vehicle_index) for direction_index in range(4)],
                )
            )
    for side_index, side in enumerate(("right", "left")):
        animations.append(
            (
                f"pps_boat_{side}",
                "pps_boats",
                [(mood_index, side_index) for mood_index in range(4)],
            )
        )

    subresources: list[tuple[str, str, str, tuple[int, int, int, int]]] = []
    for animation_name, texture_key, regions in animations:
        for frame_index, (column, row) in enumerate(regions):
            if texture_key == "ppm":
                region = (column * 80, 0, 80, 79)
            else:
                region = (column * 64, row * 64, 64, 64)
            sub_id = f"AtlasTexture_{len(subresources)}"
            subresources.append((sub_id, texture_key, animation_name, region))

    lines[0] = f"[gd_resource type=\"SpriteFrames\" load_steps={len(texture_paths) + len(subresources) + 1} format=3]\n"
    for sub_id, texture_key, _animation_name, region in subresources:
        x, y, width, height = region
        lines.extend(
            [
                f"[sub_resource type=\"AtlasTexture\" id=\"{sub_id}\"]",
                f"atlas = ExtResource(\"{texture_key}\")",
                f"region = Rect2({x}, {y}, {width}, {height})",
            ]
        )
    lines.append("\n[resource]")
    lines.append("animations = [")
    cursor = 0
    for animation_name, _texture_key, regions in animations:
        lines.append("{\n\"frames\": [")
        for _ in regions:
            lines.append(f"{{\"duration\": 1.0, \"texture\": SubResource(\"{subresources[cursor][0]}\")}},")
            cursor += 1
        lines.extend(
            [
                "],",
                "\"loop\": true,",
                f"\"name\": &\"{animation_name}\",",
                "\"speed\": 6.0",
                "},",
            ]
        )
    lines.append("]")
    (directory / "sprite_frames.tres").write_text("\n".join(lines) + "\n", encoding="utf-8")


def pack(source: Path, output: Path) -> dict:
    output.mkdir(parents=True, exist_ok=True)
    manifest_characters: list[dict] = []
    for character in CHARACTERS:
        directory = output / f"{character.id:02d}_{character.slug}"
        directory.mkdir(parents=True, exist_ok=True)
        face_source = _numbered(source, "face", character.id + 1)
        shutil.copy2(face_source, directory / "face.png")

        ppm_numbers = list(range(character.id * 5 + 1, character.id * 5 + 6))
        ppm_paths = [_numbered(source, "ppm", number) for number in ppm_numbers]
        _save_atlas(ppm_paths, directory / "ppm.png", columns=5)

        pps_start = character.id * 56 + 1
        pps_numbers = list(range(pps_start, pps_start + 56))
        pps_paths = [_numbered(source, "pps", number) for number in pps_numbers]
        for state_index, state in enumerate(PPS_GROUND_STATES):
            start = state_index * 12
            _save_atlas(pps_paths[start : start + 12], directory / f"pps_{state}.png", columns=4)
        _save_atlas(pps_paths[48:56], directory / "pps_boats.png", columns=4)
        _write_sprite_frames(character, directory, output)
        _write_visuals_tres(character, directory, output)

        frame_manifest = {
            "ppm": [
                {"emotion": emotion, "source": f"ppm-{number}.png", "frame": index}
                for index, (emotion, number) in enumerate(zip(EMOTIONS, ppm_numbers))
            ],
            "pps": {
                state: [
                    {
                        "vehicle": vehicle,
                        "direction": direction,
                        "source_index": pps_numbers[state_index * 12 + vehicle_index * 4 + direction_index],
                        "source": f"pps-{pps_numbers[state_index * 12 + vehicle_index * 4 + direction_index]}.png",
                        "atlas_frame": vehicle_index * 4 + direction_index,
                    }
                    for vehicle_index, vehicle in enumerate(VEHICLES)
                    for direction_index, direction in enumerate(DIRECTIONS)
                ]
                for state_index, state in enumerate(PPS_GROUND_STATES)
            },
            "boats": [
                {
                    "side": side,
                    "mood": mood,
                    "source_index": pps_numbers[48 + side_index * 4 + mood_index],
                    "source": f"pps-{pps_numbers[48 + side_index * 4 + mood_index]}.png",
                    "atlas_frame": side_index * 4 + mood_index,
                }
                for side_index, side in enumerate(("right", "left"))
                for mood_index, mood in enumerate(("normal", "happy", "sad", "sleepwalking"))
            ],
        }
        (directory / "frames.json").write_text(json.dumps(frame_manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
        _write_tres(character, directory, output)
        manifest_characters.append(
            {
                "id": character.id,
                "source_character_number": character.id + 1,
                "slug": character.slug,
                "name": character.name,
                "stats": {
                    "money": character.money,
                    "luck": character.luck,
                    "property_buying": character.property_buying,
                    "stock_buying": character.stock_buying,
                },
                "maps": list(character.maps),
                "directory": f"{character.id:02d}_{character.slug}",
                "files": ["face.png", "ppm.png", *[f"pps_{state}.png" for state in PPS_GROUND_STATES], "pps_boats.png", "frames.json", "sprite_frames.tres", "visuals.tres", "character.tres"],
                "ppm_source_range": [ppm_numbers[0], ppm_numbers[-1]],
                "pps_source_range": [pps_numbers[0], pps_numbers[-1]],
            }
        )
    manifest = {
        "format": 1,
        "source": "resources/extracted/characters",
        "notes": [
            "PPS source numbers are 1-based indices from PPS.MKF extraction.",
            "Each character has 56 PPS frames: four ground states x walk/motorcycle/car x four directions, then eight boat frames.",
            "The goofy emotion exists in PPM only; the original PPS set has no separate goofy group.",
        ],
        "characters": manifest_characters,
    }
    (output / "manifest.json").write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="directory containing extracted face/ppm/pps PNGs")
    parser.add_argument("--output", type=Path, required=True, help="derived character resource directory")
    args = parser.parse_args()
    manifest = pack(args.source, args.output)
    print(f"packed {len(manifest['characters'])} characters into {args.output}")


if __name__ == "__main__":
    main()
