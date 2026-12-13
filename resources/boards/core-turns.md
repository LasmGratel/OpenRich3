# 台北核心回合

本轮重写了原先只播放角色移动的 `GameState` / `BoardSession`。运行 `scenes/game/InGame.tscn`，可以通过真实场景按钮完成掷骰、分岔选择、地点决策、购买、住宅升级、过路费结算和 AI 轮换。

## 规则来源与范围

- [新手提示](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/notes.htm)：现金/存款各 100000；购买和建造只用现金；费用先现金后存款；地主的过路费收入进入存款。
- [地点说明](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/street.htm)：买地后下次到访才可建屋，住宅五级，同一地主同街地产合计收费；地主睡眠、坐牢或住院时不收住宅过路费；银行路过与停留、点券奖励、赌城点券交易。
- [台北地图](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/rich3/map1.htm)及本机 `MAP.MKF`：精确地价、建筑费与六档过路费。攻略修正只保留注释，不更改本机源价格。
- [道路研究](../../research/rich3-exe/board-characters.md)：当前连接计步依据和未解决的 DOS 运行时语义。该策略并未因这次重写而获得新的汇编或 DOSBox 证据。

已实现的是台北普通住宅的核心回合，不代表完整原版游戏。公司收费/股权、股票、命运/新闻、卡片/道具、车站传送、连锁店、日历/假日/月底利息、破产拍卖尚未实现。进入这些地点会显示“未開放”，选择“完成”后按当前剩余步数继续或结束。

物价固定为 `GameState` 的显式配置，游戏场景默认 1；没有把现金均值冒充完整总资产来计算原版动态物价。基本银行存取款尚未接入假日停业、贷款与信用卡。资产栏只统计当前已有的现金、存款和普通住宅土地/建造价值，不包括未实现的金融资产。

## 操作

1. 点击已有 GO 图片区域掷骰。当前为步行，一颗六面骰。
2. 只有一个合法出口时自动移动；有多个出口时，点击北、东、南、西选择当前分岔。存在其他出口时排除立即反向，死路允许返回。方向键仍用于摄像机，不控制棋子。
3. 停在无主地，选择“購買”或“放棄”；停在自己的地上，选择“建造”或“放棄”。一次到访只执行一个选择，购买后不会立即再免费建屋。
4. 踩到对手住宅自动收取同街过路费，账本反映真实余额；停在点券奖励处自动增加点券。
5. 银行可以输入正整数进行存取款，选择“完成”离开；路过银行时保留尚未消费的骰点。赌城一次只能买 1～100 点券，只扣现金。
6. 地点处理完，再点击 GO 结束回合。AI 通过同一命令边界选路、购地/建造、离开地点并结束回合。

不足支付完整过路费时进入 `AwaitingPayment`：保留债权人和应付金额，不作部分转账，不允许结束回合。当前尚无破产拍卖，因此该状态会阻止继续游戏。这是明确的未实现边界；后续应按原版拍卖/破产流程解决，不能以静默免单替代。

## 状态与命令

```mermaid
stateDiagram-v2
    AwaitingRoll --> ChoosingDirection: TryRoll
    ChoosingDirection --> Moving: TryChooseDirection / 唯一出口
    Moving --> Moving: 动画中间占格
    Moving --> ChoosingDirection: 连接完成且仍有骰点
    Moving --> AwaitingDecision: 地点选择
    Moving --> AwaitingEndTurn: 停留结算完成
    Moving --> AwaitingPayment: 不足支付过路费
    AwaitingDecision --> ChoosingDirection: 路过选择完成
    AwaitingDecision --> AwaitingEndTurn: 停留选择完成
    AwaitingEndTurn --> AwaitingRoll: TryEndTurn 切到下一玩家
```

`GameState` 是位置、逻辑行进方向、显示朝向、现金、存款、点券、产权、房屋层数、剩余骰点、待处理地点队列和决策的唯一权威。静态定义仍只读。

`BoardSession` 实现 `IPlayerCommandSink`：

- `TryRoll(playerId, source)`：检验当前玩家、来源和阶段，掷一次骰子，不提前替本地玩家选整条路线。
- `TryChooseDirection(playerId, source, direction)`：只选当前分岔。非法选择不消耗 RNG，也不能重新掷骰。
- `TryDecide(playerId, source, action, amount)`：处理购买、建造、取消、存取款和点券购买。无效金额或不足现金保留当前决策，不改变余额或产权。
- `TryEndTurn(playerId, source)`：仅在结算完成后轮换。

表现层的 `CompleteWaypoint()` 只确认一个已计划动画格。只有走完当前连接才消费一个骰点；跨越同一建筑的若干占格不会重复触发地点。完整连接的精确原版计步仍待 DOS 动态验证。逻辑行进方向与动画的临时朝向分开，避免弯曲的多格路径影响下一个路口的反向判断。

Remote 玩家仅接受上述显式命令，不自动选路；传输、身份验证与状态同步尚未实现。AI 是基础策略：随机选择合法出口，现金足够则购地/建屋，其他地点离开。它不声称复刻 DOS AI。

## 表现与资源

`TurnPanel.tscn` 定义账本数值、分岔选择和地点决策的布局，`TurnPanel.cs` 只显示状态与发送命令，使用原始 `wor16.fnt` 和 `num8.fnt`。

`PropertyMarker.tscn` 使用 `resources/boards/property_frames.tres` 引用本机已提取的 BASE 图块。图像样本可直接核对：`BASE-2..8` 为无主空地/五级住宅/连锁店，之后每七张一组依次是灰、紫、黄、青、红、蓝。当前使用空地及五级住宅，不启用连锁店帧。颜色按玩家席位而非角色编号；六人以上开发配置重复使用六种原始颜色。

买地与建屋更新 `PropertyEntities` 下的资源视图，原始 `TerrainLayer` 和静态导入数据不被写回。地图、摄像机和 PPS 图像均保持原始比例。

## 验证

```powershell
dotnet build OpenRich3.csproj --no-restore
dotnet test tests/domain/OpenRich3.Domain.Tests.csproj
<godot-mono> --path . --headless --editor --quit
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/CoreTurns.gd
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
<godot-mono> --path . --headless --script res://tests/integration/InGameView.gd
```

`CoreTurns.gd` 连续驱动本地与 AI 共 180 回合，通过真实场景按钮购买/建屋并核对现金、存款、产权显示与原始缩放。无头测试使用固定 seed；追加 `-- --capture` 并移除 `--headless` 会把界面截图写入系统 TEMP。

2026-10-31 验证结果：`dotnet build` 为零错误/警告，32 项 C# 测试与 24 项 Python 测试通过；`CoreTurns.gd` 到达回合 181，本地购地 9 次、建造 9 次，角色移动与 GameView 测试也均为零失败。已实际渲染并检查购地确认与住宅画面。编辑器使用 `--editor --quit` 时触发 GodotTools 自身 `HotReloadAssemblyWatcher.RestartTimer` 在退出期间启动计时器的错误；改用 `--editor --quit-after 600`，完成扫描和编辑器加载后正常退出，未报告错误。
