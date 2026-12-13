using System;
using System.Linq;
using Godot;
using OpenRich3.Domain;
using OpenRich3.Infrastructure;

namespace OpenRich3.Tests.Integration;

// Uses the user's generated board through the same loader as InGame.
public partial class TaipeiBoardData : Node
{
    public override void _Ready()
    {
        try
        {
            var board = BoardLoader.Load("res://resources/boards/generated/taipei.json");
            var details = board.Details;
            Check(board.Objects.Count == 386, "386 classified coordinates including hospital/prison");
            Check(details.Locations.Count == 146, "146 named locations");
            Check(details.Streets.Count == 23 && details.Properties.Count == 83, "23 streets / 83 properties");
            Check(details.Companies.Count == 10 && details.Stocks.Count == 16, "10 companies / 16 stock definitions");
            Check(details.Locations.Values.Count(l => l.Kind == BoardLocationKind.TrainStation) == 5, "5 stations");
            Check(details.Streets[34].Name == "和平路", "CP950 place names reach Godot unchanged");
            Check(details.Streets[42].PropertyIds.SequenceEqual(new[] { 64, 65, 66, 67 }), "敦化北路 property mapping");
            Check(details.GetLocationAt(new(24, 29))?.Name == "台北車站", "station footprint coordinates");
            foreach (var property in details.Properties.Values)
            {
                var location = details.Locations[property.LocationId];
                Check(location.RoadCells.Count > 0 && location.RoadCells.All(board.IsRoad), "property road triggers");
                foreach (var cell in location.RoadCells)
                    Check(details.GetLocationsForRoadCell(cell).Any(l => l.Id == location.Id), "reverse road index");
            }
            var prison = details.GetLocationAt(new(8, 20))!;
            Check(prison.Kind == BoardLocationKind.Prison && prison.SourceKind == 0, "named zero-kind prison");
            Check(prison.RoadCells.Count == 0 && prison.DestinationExits.SequenceEqual(new[] { new BoardCell(9, 23) }), "prison exit, not a walking trigger");
            var hospital = details.GetLocationAt(new(42, 21))!;
            Check(hospital.Kind == BoardLocationKind.Hospital && !board.IsRoad(new(42, 21)), "hospital destination");
            Check(details.Stocks.Values.Count(s => s.IsUnlisted) == 3, "three companies do not list on exchange");
            Check(details.Stocks[4].ListingDays == 200, "大宇科技 delayed listing");
            foreach (var property in details.Properties.Values)
            foreach (var correction in property.GuideCorrections)
                Check(correction.SourceValue == (correction.Field == "build_cost" ? property.BuildCost : property.Tolls[2]), "guide errata never overwrite source values");
            GD.Print("Taipei board data smoke check: passed.");
            GetTree().Quit();
        }
        catch (Exception error)
        {
            GD.PushError($"Taipei board data smoke check failed: {error}");
            GetTree().Quit(1);
        }
    }

    private static void Check(bool valid, string message)
    {
        if (!valid) throw new InvalidOperationException(message);
    }
}
