# 棋盘角色与道路数据

`generated/taipei.json` 由本机 MAP.MKF 派生，受根 `.gitignore` 排除；不要分发原始或派生游戏数据。重建命令（仓库根目录）：

```powershell
uv run --project rich3map rich3board "D:\SteamLibrary\steamapps\common\richman123\content\MAP.MKF"
```

当前只导出台北角色移动所需的数据，使用块 #02、#03、#15。证据和未确认语义见 `research/rich3-exe/board-characters.md`。TileSet 仍只负责视觉，运行时不读取 MKF。

## 当前角色切片

`scenes/game/InGame.tscn` 配置 `CharacterIds`（角色编号）、`ControlKinds`（0 本地、1 AI、2 联机预留）和 `SpawnCells`（整数逻辑格）。三者按玩家顺序对应，角色编号不能重复，所有起点必须属于导入道路。人数由数组决定，没有“四人/六人”的硬编码上限；目前有 12 套角色资源。

默认顺序是孫小美、沙隆巴斯、錢夫人、小丹尼，一名本地玩家、三名 AI，位于车站前 `(24,25)、(25,25)、(24,26)、(25,26)`。为便于直接测试，把本地玩家排在首位；这些起点是 OpenRich3 配置，不声称是 DOS 原版出生点。单人选择确认后，所选角色替换本地角色；若已在队列中，则交换身份，保持四名不同角色。尚未限制角色的地图参与范围。

点击既有 GO 图片区域掷骰并移动；轮到 AI 时自动掷骰。当前方向策略是优先直行、避免立即掉头，分岔由固定 seed 的随机源选择，仅为基础移动策略。方向键/右键/中键只控制摄像机，WASD 不控制角色。角色场景 `scenes/board/BoardCharacter.tscn` 保留 64×64 PPS，使用方向列切换朝向，不能把四个方向当作行走动画循环播放。

`GameState` 保存唯一的位置、朝向和回合状态。`BoardSession.TryRoll` 校验当前玩家、控制类型、阶段及道路连接，生成路径；表现层逐格播放 Tween，完成一格后调用 `CompleteWaypoint` 更新逻辑状态。整条路线先验证后进入移动阶段；场景退出停止 Tween/AI Timer 并注销订阅。

`IPlayerCommandSink` 是联机命令适配入口：未来传输层应认证玩家身份，再提交命令并同步权威状态；目前没有网络传输、认证、同步或联机 UI。Remote 玩家不会自行行动，只有显式合法的出口选择命令才可推进。当前接口仍是原型，正式联机应将掷骰和分岔选择拆成独立命令。

本切片没有购买、事件、费用、交通方式、复杂 AI 或完整原版回合规则。`RandomSeed`、`StepSeconds` 由场景配置。角色数量、移动方向和位置不受地图/摄像机缩放影响；目前两者固定为 1。

## 验证

```powershell
dotnet build OpenRich3.csproj
dotnet test tests/domain/OpenRich3.Domain.Tests.csproj
uv run --project rich3map pytest -q
<godot-mono> --path . --headless --editor --quit
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
<godot-mono> --path . --headless --script res://tests/integration/InGameView.gd
```

为角色烟雾测试追加 `-- --capture` 并去掉 `--headless`，可在本机 TEMP 中生成 `openrich3-board-characters.png`。
