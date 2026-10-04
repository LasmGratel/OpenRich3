using Godot;

namespace OpenRich3.Infrastructure;

public static class CharacterCatalog
{
    private static readonly string[] Directories =
    [
        "00_sun_xiaomei", "01_qian_furen", "02_jennifer", "03_shiqiao_guizi",
        "04_margaret", "05_lin_jiaojiao", "06_jin_kaizi", "07_andre",
        "08_bai_ruide", "09_danny", "10_shalongbasi", "11_atu",
    ];

    public static readonly string[] Names =
    [
        "孫小美", "錢夫人", "珍妮佛", "石橋貴子", "瑪格麗特", "林嬌嬌",
        "金凱子", "安德烈", "白瑞德", "小丹尼", "沙隆巴斯", "阿土",
    ];

    public static SpriteFrames LoadFrames(int characterId) => ResourceLoader.Load<SpriteFrames>(
        $"res://resources/characters/{Directories[characterId]}/sprite_frames.tres");
}
