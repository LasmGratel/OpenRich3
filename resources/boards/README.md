# 棋盘角色与道路数据

可运行的回合状态机、经济规则、操作和实现边界见 [核心回合](core-turns.md)。本页说明导入数据和场景配置。

`generated/taipei.json` 由本机 MAP.MKF 派生，受根 `.gitignore` 排除；不要分发原始或派生游戏数据。重建命令（仓库根目录）：

```powershell
uv run --project rich3map rich3board "D:\SteamLibrary\steamapps\common\richman123\content\MAP.MKF"
```

当前台北导出包含道路图、命名地点、路段、建地价格、公司和股票静态定义，使用块 #02、#03、#04、#05、#06、#10、#15，以及同目录的 `WORD.DAT`。本机样本为 247 个道路格、386 个分类坐标、146 个命名地点，包含 83 块建地、23 条路段、10 家公司和 5 座车站。细节、数据查询示例和攻略差异见 [台北地图定义](taipei.md)。TileSet 仍只负责视觉，运行时不读取 MKF。

## 地图类别

依据攻略页的[地点说明](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/street.htm)，用 `MAP.MKF` #02 的类别和 `WORD.DAT` 名称进一步划分地点。`rich3board` 把分类坐标写入 `objects`，保留原始 `kind`、名称码、作用坐标和资讯编号；`cells` 是当前台北步行道路图。攻略本身没有定义下面的二进制类型编号，编号来源与证据边界见 `research/rich3-exe/board-characters.md`。

| `kind` | `BoardObjectKind` | `BoardTerrain` | 说明 |
| ---: | --- | --- | --- |
| 0 | `None` | `Empty` / `Unknown` | 未分类坐标；台北监狱、医院的占格也是 0，分别用名称码 1、2 识别，保存在命名地点中，不是普通道路。无名称码时才返回 `Empty`。 |
| 1 | `Event` | `Road` | 银行、股市、运气、新闻、卡片、黑市、商店、法院、失物招领、公园、赌城、游乐场、赌骰子和点券奖励的道路占格；具体业务类别见 `BoardLocationKind`。 |
| 2 | `Road` | `Road` | 普通道路占格。 |
| 3 | `Port` | `Unknown` | 保留源类型；台北没有此类，未实现其交通规则。 |
| 4 | `TrainStation` | `Road` | 火车站。 |
| 5 | `Seaport` | `Unknown` | 保留源类型；台北没有此类，不能单凭交通设施类别推断地形。 |
| 6 | `Airport` | `Unknown` | 保留源类型；台北没有此类，未实现其交通规则。 |
| 7 | `Property` | `Land` | 一般建地。空地、1～5 级房屋和连锁店是此类别上的运行时发展状态。 |
| 8 | `GovernmentLease` | `Land` | 政府租地，可发展为大饭店、办公大楼或度假中心。 |
| 9 | `Company` | `Land` | 公司企业；股份、经营权和过路费公式属于领域状态。 |

`BoardTerrain` 只描述可由当前数据确定的地形，`BoardObjectKind` 保留静态源类别，`BoardLocationKind` 区分具体业务地点。房屋等级、租地行业、产权、股票持仓和路障应放在 `GameState`，静态价格与地点放在 `BoardDefinition`，不能写入 TileSet 或由 PNG 颜色推断。当前 `BoardCellInfo.IsWalkable` 只标识台北已验证的 1/2/4 类占格，实际移动还必须通过 `BoardDefinition.IsRoad` 校验。

## 当前角色切片

`scenes/game/InGame.tscn` 配置 `CharacterIds`（角色编号）、`ControlKinds`（0 本地、1 AI、2 联机预留）和 `SpawnCells`（整数逻辑格）。三者按玩家顺序对应，角色编号不能重复，所有起点必须属于导入道路。人数由数组决定，没有“四人/六人”的硬编码上限；目前有 12 套角色资源。

默认顺序是孫小美、沙隆巴斯、錢夫人、小丹尼，一名本地玩家、三名 AI，位于车站前 `(24,25)、(25,25)、(24,26)、(25,26)`。为便于直接测试，把本地玩家排在首位；这些起点是 OpenRich3 配置，不声称是 DOS 原版出生点。单人选择确认后，所选角色替换本地角色；若已在队列中，则交换身份，保持四名不同角色。尚未限制角色的地图参与范围。

点击既有 GO 图片区域掷骰；本地玩家在分岔通过界面选择方向，独路自动前进，存在其他出口时排除立即反向。地点决策结束后再点击 GO 结束回合；AI 以相同命令处理选路与基本购地/建造。方向键/右键/中键只控制摄像机，WASD 不控制角色。角色场景 `scenes/board/BoardCharacter.tscn` 保留 64×64 PPS，使用方向列切换朝向，不能把四个方向当作行走动画循环播放。

`GameState` 保存位置、逻辑行进方向、动画朝向、现金、存款、点券、产权、住宅等级与待决策地点队列。`BoardSession.TryRoll` 只生成一次骰子，`TryChooseDirection` 只选当前连接；动画确认逐格更新权威位置，走完整条连接后消费一个骰点并结算该逻辑地点。`TryDecide` 和 `TryEndTurn` 分别处理选择及轮换，动画结束本身不换人。场景退出停止 Tween/AI Timer 并注销订阅。

`IPlayerCommandSink` 分开提供掷骰、当前分岔选择、地点决策和结束回合四个命令。Remote 玩家只接受显式命令，不使用 AI 策略；未来传输层仍须认证身份并同步权威状态，目前没有网络传输、认证、同步或联机 UI。无效分岔命令不会重掷骰子。

本切片已实现普通建地的购买、五级住宅和同街收费，以及基本银行存取款和点券地点；公司、股票、事件、交通、破产拍卖与原版 AI 未完成。物价固定为 1，资金不足付费会停在 `AwaitingPayment`，不会静默免单或继续轮换。`RandomSeed`、`StepSeconds` 由场景配置，地图/摄像机保持 1 倍比例。

## 验证

```powershell
dotnet build OpenRich3.csproj
dotnet test tests/domain/OpenRich3.Domain.Tests.csproj
uv run --project rich3map pytest -q
<godot-mono> --path . --headless --editor --quit
<godot-mono> --path . --headless res://tests/integration/TaipeiBoardData.tscn
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/CoreTurns.gd
<godot-mono> --path . --headless --script res://tests/integration/InGameView.gd
```

为角色烟雾测试追加 `-- --capture` 并去掉 `--headless`，可在本机 TEMP 中生成 `openrich3-board-characters.png`。
