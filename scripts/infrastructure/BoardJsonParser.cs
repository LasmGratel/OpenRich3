using System;
using System.Collections.Generic;
using System.Linq;
using System.Text.Json;
using OpenRich3.Domain;

namespace OpenRich3.Infrastructure;

// Kept independent of Godot so schema validation can be tested without a renderer.
public static class BoardJsonParser
{
    public static BoardDefinition Parse(string text)
    {
        using var document = JsonDocument.Parse(text);
        var root = document.RootElement;
        if (root.GetProperty("version").GetInt32() != 1)
            throw new InvalidOperationException("Unsupported board version.");
        var roadCells = root.GetProperty("cells").EnumerateArray().ToArray();
        var roads = roadCells.Select(cell => new KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>(
            new BoardCell(Int(cell, "x"), Int(cell, "y")),
            cell.GetProperty("exits").EnumerateArray().Select(exit => new RoadExit(
                (Facing)Int(exit, "direction"), Cells(exit, "path"))).ToArray()));
        IEnumerable<JsonElement> objectCells = root.TryGetProperty("objects", out var objects)
            ? objects.EnumerateArray().ToArray() : roadCells;
        var details = root.TryGetProperty("details", out var data) ? ReadDetails(data) : BoardDetails.Empty;
        return new BoardDefinition(roads, objectCells.Select(ReadCellInfo), details);
    }

    private static BoardCellInfo ReadCellInfo(JsonElement cell)
    {
        var kind = Int(cell, "kind");
        BoardCell? action = cell.TryGetProperty("action_x", out var x)
            && cell.TryGetProperty("action_y", out var y) && (x.GetInt32() != 0 || y.GetInt32() != 0)
            ? new BoardCell(x.GetInt32(), y.GetInt32()) : null;
        var code = cell.TryGetProperty("name_code", out var nameCode) ? nameCode.GetInt32()
            : cell.TryGetProperty("road_id", out var road) ? road.GetInt32() : 0;
        var info = cell.TryGetProperty("information_id", out var information) ? information.GetInt32()
            : cell.TryGetProperty("location_id", out var legacy) ? legacy.GetInt32() : 0;
        return new BoardCellInfo(new BoardCell(Int(cell, "x"), Int(cell, "y")),
            BoardDefinition.FromSourceKind(kind), code, action, info, kind)
        {
            DisplayName = cell.TryGetProperty("name", out var name) ? name.GetString() ?? "" : "",
        };
    }

    private static BoardDetails ReadDetails(JsonElement data) => new(
        data.GetProperty("locations").EnumerateArray().Select(location => new BoardLocation(
            Str(location, "id"), Str(location, "name"), EnumValue<BoardLocationKind>(location, "kind"),
            Int(location, "source_kind"), Int(location, "name_code"), Ints(location, "information_ids"),
            Cells(location, "footprint"), Cells(location, "road_cells"), Cells(location, "destination_exits"),
            EnumValue<LocationActivation>(location, "activation"), Str(location, "description"), Int(location, "ticket_reward"))),
        data.GetProperty("streets").EnumerateArray().Select(street => new StreetDefinition(
            Int(street, "code"), Int(street, "guide_id"), Str(street, "name"), Ints(street, "property_ids"))),
        data.GetProperty("properties").EnumerateArray().Select(property => new PropertyDefinition(
            Int(property, "id"), Str(property, "location_id"), Int(property, "street_code"),
            Int(property, "guide_street_id"), Int(property, "land_price"), Int(property, "build_cost"),
            Ints(property, "tolls"), property.GetProperty("guide_corrections").EnumerateArray().Select(correction =>
                new GuideCorrection(Str(correction, "field"), Int(correction, "source_value"), Int(correction, "guide_value"))).ToArray())),
        data.GetProperty("companies").EnumerateArray().Select(company => new CompanyDefinition(
            Int(company, "id"), Str(company, "location_id"), Str(company, "guide_marker"), Int(company, "stock_id"),
            (CompanyFeeKind)Int(company, "fee_kind"), Int(company, "fee_parameter"),
            company.GetProperty("underwriting_price").GetDecimal(), Int(company, "underwriting_shares"))),
        data.GetProperty("stocks").EnumerateArray().Select(stock => new StockDefinition(
            Int(stock, "id"), Str(stock, "name"), Int(stock, "name_index"), Int(stock, "listing_days"),
            stock.GetProperty("company_id").ValueKind == JsonValueKind.Null ? null : Int(stock, "company_id"),
            stock.GetProperty("initial_price").GetDecimal(), Int(stock, "total_shares"))));

    private static int Int(JsonElement value, string key) => value.GetProperty(key).GetInt32();
    private static string Str(JsonElement value, string key) => value.GetProperty(key).GetString()
        ?? throw new FormatException($"Missing string {key}.");
    private static int[] Ints(JsonElement value, string key) =>
        value.GetProperty(key).EnumerateArray().Select(item => item.GetInt32()).ToArray();
    private static BoardCell[] Cells(JsonElement value, string key) =>
        value.GetProperty(key).EnumerateArray().Select(pair => pair.GetArrayLength() == 2
            ? new BoardCell(pair[0].GetInt32(), pair[1].GetInt32())
            : throw new FormatException("A cell requires two coordinates.")).ToArray();
    private static T EnumValue<T>(JsonElement value, string key) where T : struct, Enum =>
        Enum.TryParse<T>(Str(value, key), out var result) && Enum.IsDefined(result)
            ? result : throw new FormatException($"Unknown {key}.");
}
