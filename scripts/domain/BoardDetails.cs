using System;
using System.Collections.Generic;
using System.Collections.Frozen;
using System.Linq;

namespace OpenRich3.Domain;

public enum BoardLocationKind
{
    Property, Company, TrainStation, Bank, StockExchange, Fortune, News, Card,
    BlackMarket, ItemShop, Court, LostAndFound, Park, Prison, Hospital,
    TicketExchange, Arcade, DiceGame, TicketReward,
}

// Describes the guide's trigger timing; it does not execute an economic action.
public enum LocationActivation { None, Stop, Pass, PassAndStop, Destination }
public enum CompanyFeeKind
{
    Fixed = 0, TwoDice = 1, TwoDiceService = 2, StayOneToThreeDays = 3,
    StayTwoDays = 4, LandCount = 5, HouseCount = 6,
}

public sealed record BoardLocation(
    string Id, string Name, BoardLocationKind Kind, int SourceKind, int NameCode,
    IReadOnlyList<int> InformationIds, IReadOnlyList<BoardCell> Footprint,
    IReadOnlyList<BoardCell> RoadCells, IReadOnlyList<BoardCell> DestinationExits,
    LocationActivation Activation, string Description, int TicketReward);

public sealed record StreetDefinition(int Code, int GuideId, string Name, IReadOnlyList<int> PropertyIds);
public sealed record GuideCorrection(string Field, int SourceValue, int GuideValue);

// Values are copied from the installed MAP.MKF. Guide corrections remain
// annotations; importing a board must not silently change original prices.
public sealed record PropertyDefinition(
    int Id, string LocationId, int StreetCode, int GuideStreetId,
    int LandPrice, int BuildCost, IReadOnlyList<int> Tolls,
    IReadOnlyList<GuideCorrection> GuideCorrections);

public sealed record CompanyDefinition(
    int Id, string LocationId, string GuideMarker, int StockId,
    CompanyFeeKind FeeKind, int FeeParameter, decimal UnderwritingPrice, int UnderwritingShares);

public sealed record StockDefinition(
    int Id, string Name, int NameIndex, int ListingDays, int? CompanyId,
    decimal InitialPrice, int TotalShares)
{
    // MAP.MKF uses -1 for companies that only sell shares directly.
    public bool IsUnlisted => ListingDays < 0;
    public bool IsListedAtStart => ListingDays == 0;
}

// Immutable static definitions. Ownership, development levels, balances and
// share holdings belong to GameState when those systems are implemented.
public sealed class BoardDetails
{
    public static BoardDetails Empty { get; } = new([], [], [], [], []);
    public IReadOnlyDictionary<string, BoardLocation> Locations { get; }
    public IReadOnlyDictionary<int, StreetDefinition> Streets { get; }
    public IReadOnlyDictionary<int, PropertyDefinition> Properties { get; }
    public IReadOnlyDictionary<int, CompanyDefinition> Companies { get; }
    public IReadOnlyDictionary<int, StockDefinition> Stocks { get; }
    private readonly IReadOnlyDictionary<BoardCell, BoardLocation> _footprints;
    private readonly IReadOnlyDictionary<BoardCell, IReadOnlyList<BoardLocation>> _roadLocations;

    public BoardDetails(
        IEnumerable<BoardLocation> locations, IEnumerable<StreetDefinition> streets,
        IEnumerable<PropertyDefinition> properties, IEnumerable<CompanyDefinition> companies,
        IEnumerable<StockDefinition> stocks)
    {
        Locations = locations.Select(location => location with
        {
            InformationIds = Array.AsReadOnly(location.InformationIds.ToArray()),
            Footprint = Array.AsReadOnly(location.Footprint.ToArray()),
            RoadCells = Array.AsReadOnly(location.RoadCells.ToArray()),
            DestinationExits = Array.AsReadOnly(location.DestinationExits.ToArray()),
        }).ToDictionary(location => location.Id).ToFrozenDictionary();
        Streets = streets.Select(street => street with
        {
            PropertyIds = Array.AsReadOnly(street.PropertyIds.ToArray()),
        }).ToDictionary(street => street.Code).ToFrozenDictionary();
        Properties = properties.Select(property => property with
        {
            Tolls = Array.AsReadOnly(property.Tolls.ToArray()),
            GuideCorrections = Array.AsReadOnly(property.GuideCorrections.ToArray()),
        }).ToDictionary(property => property.Id).ToFrozenDictionary();
        Companies = companies.ToDictionary(company => company.Id).ToFrozenDictionary();
        Stocks = stocks.ToDictionary(stock => stock.Id).ToFrozenDictionary();

        foreach (var location in Locations.Values)
        {
            if (string.IsNullOrWhiteSpace(location.Id) || string.IsNullOrWhiteSpace(location.Name)
                || location.Footprint.Count == 0 || !Enum.IsDefined(location.Kind)
                || !Enum.IsDefined(location.Activation) || location.TicketReward < 0)
                throw new ArgumentException("Invalid named board location.");
            if (location.Activation == LocationActivation.Destination && location.RoadCells.Count != 0)
                throw new ArgumentException("Destinations cannot be ordinary road triggers.");
        }
        foreach (var property in Properties.Values)
        {
            if (!Locations.TryGetValue(property.LocationId, out var location)
                || location.Kind != BoardLocationKind.Property
                || !Streets.TryGetValue(property.StreetCode, out var street)
                || !street.PropertyIds.Contains(property.Id)
                || property.GuideStreetId != street.GuideId
                || property.LandPrice < 0 || property.BuildCost < 0
                || property.Tolls.Count != 6 || property.Tolls.Any(toll => toll < 0))
                throw new ArgumentException("Invalid property/street definition.");
        }
        foreach (var street in Streets.Values)
            if (street.PropertyIds.Any(id => !Properties.TryGetValue(id, out var property)
                    || property.StreetCode != street.Code))
                throw new ArgumentException("Street refers to an invalid property.");
        foreach (var company in Companies.Values)
        {
            if (!Locations.TryGetValue(company.LocationId, out var location)
                || location.Kind != BoardLocationKind.Company || !Enum.IsDefined(company.FeeKind)
                || !Stocks.TryGetValue(company.StockId, out var stock) || stock.CompanyId != company.Id
                || company.FeeParameter < 0 || company.UnderwritingPrice < 0 || company.UnderwritingShares < 0)
                throw new ArgumentException("Invalid company/stock definition.");
        }
        if (Stocks.Values.Any(stock => string.IsNullOrWhiteSpace(stock.Name)
                || stock.InitialPrice < 0 || stock.TotalShares < 0
                || (stock.CompanyId.HasValue && (!Companies.TryGetValue(stock.CompanyId.Value, out var company)
                    || company.StockId != stock.Id))))
            throw new ArgumentException("Stock refers to an invalid company.");

        // Overlapping location footprints indicate a corrupt import. A road
        // may trigger several locations, so its reverse index stores a list.
        _footprints = Locations.Values.SelectMany(location => location.Footprint.Select(cell =>
            new KeyValuePair<BoardCell, BoardLocation>(cell, location)))
            .ToDictionary(pair => pair.Key, pair => pair.Value).ToFrozenDictionary();
        _roadLocations = Locations.Values.SelectMany(location => location.RoadCells.Select(cell =>
            (Cell: cell, Location: location))).GroupBy(pair => pair.Cell).ToFrozenDictionary(
            group => group.Key,
            group => (IReadOnlyList<BoardLocation>)Array.AsReadOnly(group.Select(pair => pair.Location).ToArray()));
    }

    public BoardLocation? GetLocationAt(BoardCell cell) => _footprints.GetValueOrDefault(cell);
    public IReadOnlyList<BoardLocation> GetLocationsForRoadCell(BoardCell cell) =>
        _roadLocations.TryGetValue(cell, out var locations) ? locations : Array.Empty<BoardLocation>();

    internal void ValidateRoadCells(Func<BoardCell, bool> isRoad)
    {
        if (Locations.Values.Any(location => location.RoadCells.Concat(location.DestinationExits).Any(cell => !isRoad(cell))))
            throw new ArgumentException("A location references a cell outside the road graph.");
    }
}
