using System;
using Godot;
using OpenRich3.Application;
using OpenRich3.Domain;

namespace OpenRich3.Infrastructure;

public static class BoardLoader
{
    public static BoardDefinition Load(string path) => BoardJsonParser.Parse(FileAccess.GetFileAsString(path));
}

public sealed class SeededRandomSource(int seed) : IRandomSource
{
    private readonly Random _random = new(seed);
    public int Next(int minimum, int exclusiveMaximum) => _random.Next(minimum, exclusiveMaximum);
}
