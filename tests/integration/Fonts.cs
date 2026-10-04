using System;
using System.Text.Json;
using Godot;

namespace OpenRich3.Tests;

public partial class Fonts : Node
{
    public override void _Ready()
    {
        try
        {
            const string root = "res://resource/font/";
            using var manifest = JsonDocument.Parse(FileAccess.GetFileAsString(root + "manifest.json"));
            var checkedFonts = 0;
            foreach (var entry in manifest.RootElement.GetProperty("fonts").EnumerateArray())
            {
                var path = root + entry.GetProperty("font").GetString();
                var font = ResourceLoader.Load<FontFile>(path)
                    ?? throw new InvalidOperationException($"Failed to load {path}");
                var width = entry.GetProperty("width").GetInt32();
                var height = entry.GetProperty("height").GetInt32();
                var count = entry.GetProperty("glyph_count").GetInt32();
                if (font.GetSupportedChars().Length != count)
                    throw new InvalidOperationException($"{path}: unexpected supported character count");
                foreach (var glyph in entry.GetProperty("glyphs").EnumerateArray())
                {
                    var codepoint = glyph.GetProperty("codepoint").GetInt32();
                    if (!font.HasChar(codepoint))
                        throw new InvalidOperationException($"{path}: missing U+{codepoint:X4}");
                    var text = glyph.GetProperty("character").GetString()!;
                    var size = font.GetStringSize(text, fontSize: height);
                    if (!Mathf.IsEqualApprox(size.X, width) || !Mathf.IsEqualApprox(size.Y, height))
                        throw new InvalidOperationException($"{path}: wrong glyph metrics {size}");
                }
                GD.Print($"PASS {path}: {count} glyphs, {width}x{height}");
                checkedFonts++;
            }
            if (checkedFonts != 8)
                throw new InvalidOperationException($"Expected 8 fonts, found {checkedFonts}");
            GD.Print("PASS all bitmap fonts");
            GetTree().Quit();
        }
        catch (Exception exception)
        {
            GD.PushError(exception.ToString());
            GetTree().Quit(1);
        }
    }
}
