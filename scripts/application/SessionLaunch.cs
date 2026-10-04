namespace OpenRich3.Application;

// One-shot menu launch choice, not a copy of the active GameState.
public static class SessionLaunch
{
    public static int? LocalCharacter { private get; set; }

    public static int? TakeLocalCharacter()
    {
        var choice = LocalCharacter;
        LocalCharacter = null;
        return choice;
    }
}
