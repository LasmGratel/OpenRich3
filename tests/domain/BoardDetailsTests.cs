using System;
using System.Collections.Generic;
using OpenRich3.Domain;
using OpenRich3.Infrastructure;
using Xunit;

namespace OpenRich3.Tests;

public class BoardDetailsTests
{
    private static readonly BoardCell Road = new(3, 4);
    private static BoardLocation Place(string id, BoardLocationKind kind, BoardCell cell) => new(
        id, id, kind, 7, 34, new[] { 1 }, new[] { cell }, new[] { Road },
        Array.Empty<BoardCell>(), LocationActivation.Stop, "", 0);

    private static BoardDetails Definition(
        BoardLocation[]? locations = null, StreetDefinition[]? streets = null,
        PropertyDefinition[]? properties = null, CompanyDefinition[]? companies = null,
        StockDefinition[]? stocks = null) => new(
        locations ?? new[] { Place("property-1", BoardLocationKind.Property, new(3, 3)),
                            Place("company-1", BoardLocationKind.Company, new(4, 3)) },
        streets ?? new[] { new StreetDefinition(34, 12, "和平路", new[] { 1 }) },
        properties ?? new[] { new PropertyDefinition(1, "property-1", 34, 12, 1500, 180,
            new[] { 300, 900, 2000, 4200, 7000, 11000 }, Array.Empty<GuideCorrection>()) },
        companies ?? new[] { new CompanyDefinition(1, "company-1", "A", 5, CompanyFeeKind.TwoDice, 1500, 13m, 5000) },
        stocks ?? new[] { new StockDefinition(5, "新光三越", 132, 0, 1, 17.5m, 10000) });

    [Fact]
    public void BuildingFootprintsAndRoadTriggersHaveSeparateIndexes()
    {
        var details = Definition();
        Assert.Equal("property-1", details.GetLocationAt(new(3, 3))!.Id);
        Assert.Null(details.GetLocationAt(Road));
        Assert.Equal(2, details.GetLocationsForRoadCell(Road).Count);
        Assert.Empty(details.GetLocationsForRoadCell(new(0, 0)));
        Assert.Equal(34, details.Streets[34].Code);
        Assert.Equal(details.Companies[1].Id, details.Stocks[5].CompanyId);
    }

    [Fact]
    public void CallerCannotMutateImportedFootprintsOrPrices()
    {
        var footprint = new[] { new BoardCell(3, 3) };
        var tolls = new[] { 300, 900, 2000, 4200, 7000, 11000 };
        var details = Definition(
            locations: new[] { Place("property-1", BoardLocationKind.Property, footprint[0]) with { Footprint = footprint } },
            properties: new[] { new PropertyDefinition(1, "property-1", 34, 12, 1500, 180, tolls, Array.Empty<GuideCorrection>()) },
            companies: Array.Empty<CompanyDefinition>(), stocks: Array.Empty<StockDefinition>());
        footprint[0] = new(40, 40);
        tolls[0] = 9999;
        Assert.Equal(new BoardCell(3, 3), details.Locations["property-1"].Footprint[0]);
        Assert.Equal(300, details.Properties[1].Tolls[0]);
    }

    [Fact]
    public void RejectsOverlappingBuildingsAndBrokenReferences()
    {
        Assert.Throws<ArgumentException>(() => Definition(locations: new[] {
            Place("property-1", BoardLocationKind.Property, new(3, 3)),
            Place("company-1", BoardLocationKind.Company, new(3, 3)) }));
        Assert.Throws<ArgumentException>(() => Definition(streets: new[] {
            new StreetDefinition(34, 99, "和平路", new[] { 1 }) }));
        Assert.Throws<ArgumentException>(() => Definition(stocks: new[] {
            new StockDefinition(5, "新光三越", 132, 0, 999, 17.5m, 10000) }));
        Assert.Throws<ArgumentException>(() => Definition(stocks: new[] {
            new StockDefinition(5, "新光三越", 132, 0, 1, 17.5m, 10000),
            new StockDefinition(6, "另一家公司", 133, 0, 1, 9m, 10000) }));
    }

    [Fact]
    public void RejectsLocationsWhoseTriggersAreOutsideTheWalkingGraph()
    {
        var details = Definition();
        Assert.Throws<ArgumentException>(() => new BoardDefinition(new[] {
            new KeyValuePair<BoardCell, IReadOnlyList<RoadExit>>(new(1, 1), Array.Empty<RoadExit>()) }, details: details));
    }

    [Theory]
    [InlineData(-1, true, false)]
    [InlineData(0, false, true)]
    [InlineData(200, false, false)]
    public void StockListingPreservesUnlistedAndDelayedListing(int days, bool unlisted, bool listedAtStart)
    {
        var stock = new StockDefinition(1, "股票", 1, days, null, 45m, 20000);
        Assert.Equal(unlisted, stock.IsUnlisted);
        Assert.Equal(listedAtStart, stock.IsListedAtStart);
    }

    private const string SampleJson = """
        {
          "version":1,
          "cells":[{"x":3,"y":4,"kind":2,"location_id":1,"exits":[]}],
          "objects":[
            {"x":3,"y":3,"kind":7,"road_id":34,"name_code":34,"name":"和平路","information_id":1,"action_x":0,"action_y":0},
            {"x":3,"y":4,"kind":2,"road_id":0,"information_id":1,"action_x":3,"action_y":3},
            {"x":1,"y":1,"kind":0,"name_code":1,"name":"監獄","information_id":0,"action_x":3,"action_y":4}
          ],
          "details":{
            "locations":[
              {"id":"property-1","name":"和平路","kind":"Property","source_kind":7,"name_code":34,"information_ids":[1],
               "footprint":[[3,3]],"road_cells":[[3,4]],"destination_exits":[],"activation":"Stop","description":"","ticket_reward":0},
              {"id":"prison","name":"監獄","kind":"Prison","source_kind":0,"name_code":1,"information_ids":[0],
               "footprint":[[1,1]],"road_cells":[],"destination_exits":[[3,4]],"activation":"Destination","description":"坐牢所在地","ticket_reward":0}
            ],
            "streets":[{"code":34,"guide_id":12,"name":"和平路","property_ids":[1]}],
            "properties":[{"id":1,"location_id":"property-1","street_code":34,"guide_street_id":12,"land_price":1500,
              "build_cost":3600,"tolls":[300,900,2000,4200,7000,11000],
              "guide_corrections":[{"field":"build_cost","source_value":3600,"guide_value":360}]}],
            "companies":[],"stocks":[]
          }
        }
        """;

    [Fact]
    public void JsonParserLinksNamedDestinationsPropertiesAndOriginalPrices()
    {
        var board = BoardJsonParser.Parse(SampleJson);
        var info = board.GetCellInfo(new(3, 3));
        Assert.Equal("和平路", info.DisplayName);
        Assert.Equal(34, info.NameCode);
        Assert.Equal(BoardTerrain.Land, info.Terrain);
        Assert.Equal(new BoardCell(3, 3), board.GetCellInfo(Road).ActionCell);
        Assert.Equal("property-1", Assert.Single(board.Details.GetLocationsForRoadCell(Road)).Id);
        Assert.Equal(BoardLocationKind.Prison, board.Details.GetLocationAt(new(1, 1))!.Kind);
        Assert.False(board.IsRoad(new(1, 1)));
        Assert.Equal(3600, board.Details.Properties[1].BuildCost);
        Assert.Equal(360, Assert.Single(board.Details.Properties[1].GuideCorrections).GuideValue);
    }

    [Fact]
    public void JsonParserStillLoadsLegacyRoadOnlyFiles()
    {
        var board = BoardJsonParser.Parse("""
            {"version":1,"cells":[{"x":3,"y":4,"kind":2,"location_id":7,"exits":[]}]}
            """);
        Assert.True(board.IsRoad(Road));
        Assert.Equal(7, board.GetCellInfo(Road).InformationId);
        Assert.Empty(board.Details.Locations);
    }

    [Fact]
    public void JsonParserRejectsUnknownSemanticsAndMalformedCoordinates()
    {
        Assert.Throws<FormatException>(() => BoardJsonParser.Parse(SampleJson.Replace("\"Property\"", "\"UnknownPlace\"")));
        Assert.Throws<FormatException>(() => BoardJsonParser.Parse(SampleJson.Replace("[[3,3]]", "[[3,3,0]]")));
        Assert.Throws<InvalidOperationException>(() => BoardJsonParser.Parse(SampleJson.Replace("\"version\":1", "\"version\":2")));
    }
}
