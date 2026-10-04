using System;
using System.Collections.Generic;
using System.Linq;
using System.Text.Json;
using Godot;
using OpenRich3.Application;
using OpenRich3.Domain;

namespace OpenRich3.Infrastructure;

public static class BoardLoader
{
    public static BoardDefinition Load(string path)
    {
        using var json = JsonDocument.Parse(FileAccess.GetFileAsString(path));
        if (json.RootElement.GetProperty("version").GetInt32() != 1)
            throw new InvalidOperationException("Unsupported board version.");
        var roads = json.RootElement.GetProperty("cells").EnumerateArray().Select(cell =>
            new KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>(
                new BoardCell(cell.GetProperty("x").GetInt32(), cell.GetProperty("y").GetInt32()),
                cell.GetProperty("exits").EnumerateArray().Select(exit => new RoadExit(
                    (Facing)exit.GetProperty("direction").GetInt32(),
                    exit.GetProperty("path").EnumerateArray().Select(p =>
                        new BoardCell(p[0].GetInt32(), p[1].GetInt32())).ToArray())).ToArray()));
        return new BoardDefinition(roads);
    }
}

public sealed class SeededRandomSource(int seed) : IRandomSource
{
    private readonly Random _random = new(seed);
    public int Next(int minimum, int exclusiveMaximum) => _random.Next(minimum, exclusiveMaximum);
}
