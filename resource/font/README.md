# Original Bitmap Fonts

This directory deliberately uses the user-requested `resource/font/` path,
not the project's usual `resources/` directory. Files are derived locally;
the game FON files and generated artwork must not be redistributed.

Generate all eight fonts from the repository root:

```powershell
uv run --project rich3map rich3fonts `
  "D:\SteamLibrary\steamapps\common\richman123\content" `
  --output resource/font
```

Each font is an AngelCode BMFont `.fnt` and a transparent white RGBA PNG atlas.
Godot imports `.fnt` as `FontFile`; assign it to a Control's
`theme_override_fonts/font`. Text color is controlled by the Control.
Set `texture_filter = 1` (Nearest) explicitly on each Label/Control using a
font, and use its native font size for faithful pixel output. In the verified
Godot 4.7.2 D3D12 preview, setting only the parent filter still produced linear
interpolation; per-Label filtering produced pixel-exact output at 2x scale.

| Font | Native Font Size | Cell | Characters |
| --- | ---: | --- | --- |
| num8.fnt | 12 | 8x12 | 0-9 and decimal point |
| num8x.fnt | 16 | 8x16 | 0-9 (original underline retained) |
| num16.fnt | 16 | 16x16 | 0-9 |
| num16e.fnt | 24 | 16x24 | 0-9, thin style |
| num16g.fnt | 24 | 16x24 | 0-9, bold style |
| num32.fnt | 48 | 32x48 | 0-9 |
| wor16.fnt | 15 | 16x15 | 527 mapped glyphs |
| wor24.fnt | 24 | 24x24 | 527 mapped glyphs |

Both Chinese fonts share the original `WOR16.ASC` order. Each two-byte code
is decoded with CP950, including F9D6 (U+7881). These are limited game-specific
character sets, not full Chinese fonts or ASCII fonts. Missing characters are
not synthesized and no system font is bundled as a fallback.

FON glyphs are row-major, one bit per pixel, MSB first. Native cell dimensions,
blank pixels (including entirely blank source cells), and glyph order are
preserved. The atlas adds a one-pixel gutter
around each glyph without changing its drawing region or advance. Baseline is
the cell bottom, line height is cell height, and advance is cell width; these
are explicit conversion metrics, not a claim about every DOS call site's
text spacing.

`manifest.json` records the Unicode character, original byte offset/index,
CP950 code, atlas region, dimensions and source SHA-256 for every glyph.
Generated PNG/FNT/manifest files are ignored by Git.

Validation:

```powershell
uv run --project rich3map pytest -q
dotnet build
<godot-mono-console> --path . --headless --editor --quit
<godot-mono-console> --path . --headless res://tests/integration/Fonts.tscn
```

`tests/integration/FontPreview.tscn` renders all eight fonts using scene-defined
Labels, with no system fonts or C# layout creation.
