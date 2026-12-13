# OpenRich3 Agent Guide

本文件是仓库级开发约定。所有智能体开始任务前必须阅读本文件和目标子目录的更具体说明；与代码现状冲突时，以可验证的代码/资源和用户最新要求为准，并在交付说明中记录差异。

## 项目边界

- OpenRich3 使用 Godot Mono 4.7.2、C# 和 Godot 4.x 2D API，目标是重建《大富翁3》的核心玩法。
- 当前工程已有启动/标题、单人选择与台北核心回合：掷骰、路口选择、地点决策、购地、五级住宅、同街过路费及 AI 轮换。物价暂固定为配置值，日历、公司/股票/卡片/事件和破产拍卖尚未完成；不足支付过路费时停在待付款，不能跳过。规则来源、状态机和边界见 `resources/boards/core-turns.md`。当前 `project.godot` 入口直接打开 `InGame.tscn` 便于棋盘开发。
- `rich3kit/` 是嵌套的独立 Rust 仓库。默认只调用它的提取能力，不修改其源码、Cargo 锁定文件或 Git 历史；若任务明确修复工具，先单独确认影响范围。
- `rich3map/` 是独立的 Python/uv 资源转换工具。它读取原始 `MAP.MKF` 和 `16.PAT`，输出保留图块索引的 atlas/JSON/TileSet bundle；默认不把转换逻辑放进 Godot 运行时。
- 原始游戏资源来自用户本机的 `D:\\SteamLibrary\\steamapps\\common\\richman123\\content`。不要把路径写死进游戏运行时代码，也不要把原始资源提交或重新分发。
- 提取结果统一放在 `resources/extracted/` 的分类目录，禁止把图片、GIF 或 VOC 文件平铺在仓库根目录、`rich3kit/` 或游戏 `content` 目录。

## 已验证的资源事实

- `MAP.MKF` 存在于 `content`，外层包含 56 个资源块；三张地图各使用一组地图索引和图块资源。
- 地图逻辑尺寸为 `50×50`，每个图块为 `48×48` 像素；图块索引是小端序 `UInt16`，原始索引 `i` 对应逻辑坐标 `(i % 50, i / 50)`。
- `BASE.GOP` 含 230 个 `48×48` 图块，`SHOUSE.GOP` 含 49 个 `8×8` 缩略图块；图像采用 16 色四平面格式，颜色来自 `16.PAT`。
- `CARD.BLK` 含 26 张 `168×224` 卡片图；`CHANCE.BLK`、`DATE.BLK`、`NEWS.BLK` 分别是机会、节日和新闻图集。
- `MAP.MKF` 的相邻数据块还包含地点坐标转换、地价、过路费、公司承销、节日、新闻和命运事件表；这些数据不能从地图纹理推断。
- 资源提取已生成分类结果：地图 282 个 PNG，卡片 26 个 PNG，事件图 204 个 PNG，角色 744 个 PNG，特效 680 个 PNG，UI 1470 个 PNG，PVS 动画 43 个 GIF，VOC 200 个（其中空块可能为 0 字节）。
- `rich3kit voc` 当前会在传入资源目录附近生成 `.voc` 文件，并可能在处理大量块时卡住。执行后必须检查 `content` 是否有散落 `*.voc`，立即移动到 `resources/extracted/audio/voc/`；不要删除原始 `*.MKF`。

## RICH3.exe 逆向研究

- 主程序静态分析索引位于 `research/rich3-exe/README.md`，MZ 头与段映射位于 `research/rich3-exe/mz-header.md`；开始涉及原版行为的任务前先阅读这两个文件。
- Ghidra 12.1.4 使用 `x86:LE:16:Real Mode` 分析 `RICH3.exe`。`research/rich3-exe/report/` 中的函数、字符串、调用引用、汇编和伪代码都是研究证据，不是可直接编译的游戏逻辑。
- 反编译结论必须用资源样本或 DOSBox 动态观察交叉验证；不得仅凭 `undefined*`、自动函数名、字符串或伪代码推断 Domain 规则。
- 不要把原始 `RICH3.exe`、完整游戏目录或 Ghidra 临时缓存复制进运行时资源；保留段:偏移地址作为研究引用。

## 资源提取与整理

推荐的输出布局：

```text
resources/extracted/
  maps/        # taipei.png, taiwan.png, china.png, BASE-*.png, SHOUSE-*.png
  cards/       # card-*.png
  events/      # chance/date/news-*.png
  characters/  # face/ppm/pps-*.png
  ui/          # screen/wintab/saywin/winppsay/mouse-*.png
  effects/     # bb/ccgame/ppcc-*.png
  animations/  # *.gif from *.PVS
  audio/voc/   # extracted *.voc blocks; may include empty blocks
  calendar/    # original CALD.A/B and generated CALD-*.A/B
  data/        # copied metadata needed for inspection, not runtime state
```

`rich3map` 的输出布局为 `resources/extracted/tilemaps/<map>/{tiles.png,tileset.tres,map.json}`。`tiles.png` 是 48×48 图块 atlas，`map.json` 的 `tile_indices[y][x]` 是原始 MAP.MKF 图块编号，`tileset.tres` 是可分配给 `TileMapLayer` 的 Godot TileSet。不要用 atlas 或生成的整图反向推断地点规则。

使用 `rich3kit` 时必须指定 `content` 路径，并把命令的工作目录设为对应分类目录。不要在同一目录并发运行会产生同名文件的命令。示例：

```powershell
cargo run --manifest-path E:\\openrich3\\rich3kit\\Cargo.toml -- card "D:\\SteamLibrary\\steamapps\\common\\richman123\\content"
cargo run --manifest-path E:\\openrich3\\rich3kit\\Cargo.toml -- map taipei "D:\\SteamLibrary\\steamapps\\common\\richman123\\content"
cargo run --manifest-path E:\\openrich3\\rich3kit\\Cargo.toml -- gop BASE "D:\\SteamLibrary\\steamapps\\common\\richman123\\content"
```

提取完成后检查：文件数量、扩展名、零字节输出、源目录是否出现新文件，以及地图三张 PNG 是否都存在。`cargo run -- help` 可查看命令列表。`cargo test` 目前包含依赖开发者旧路径的 `screen_cmd::tests::screen_0`，失败时应说明是工具测试隔离问题，不得误报为 OpenRich3 逻辑失败。

## 架构和目录

目标目录结构：

```text
scenes/bootstrap/       # 组合根、服务注入、主场景
scenes/board/           # Board.tscn 和棋盘视图
scenes/menus/           # 菜单、设置、存档选择
scenes/events/          # 事件、交易、拍卖等模态场景
scenes/ui/              # 可复用 Control 场景
scripts/bootstrap/      # 棋盘组合根和具体服务注入
scripts/domain/         # 纯 C# 规则和状态，不引用 Godot
scripts/application/    # 用例、命令、领域事件、回合编排
scripts/presentation/   # Node/Control、视图模型和动画协调
scripts/infrastructure/ # 存档、资源加载、随机数和时钟
resources/boards/       # BoardDefinition 等静态数据资源
resources/cards/        # 卡片和事件定义
tests/domain/           # 无 Godot 依赖的规则测试
tests/integration/      # 场景、存档和流程冒烟测试
```

依赖方向固定为 `Presentation -> Application -> Domain`；Infrastructure 实现接口，由 Bootstrap 注入。

- Domain 保存 `GameState`、玩家、地点、地产、股票、库存、回合阶段和规则计算。不得引用 `Godot`，不得访问节点、文件或 UI。
- Application 接收“掷骰、移动、购买、建造、支付、交易、使用卡片、结束回合、保存”等命令，调用 Domain 并发布事实事件。
- Presentation 订阅事件，把输入转换为命令，更新场景和播放动画。动画完成后再回传继续流程的命令，不让 Domain 等待动画。
- Infrastructure 提供版本化存档、资源导入、文本、时间和可注入 RNG。固定 seed 必须能复现骰子、洗牌和概率事件。
- GameState 是唯一权威运行时状态。TileMapLayer、Node、Resource 和 UI 不得各自维护可修改的金钱、位置或产权副本。

## TileMapLayer 规则

新地图必须使用 Godot `TileMapLayer`，不要以弃用的 `TileMap` 作为新地图根节点：

```text
Board (Node2D)
├── TerrainLayer (TileMapLayer)       # MAP.MKF 图块索引
├── DecorationLayer (TileMapLayer)    # 高亮和临时覆盖
├── InteractionLayer (TileMapLayer)   # 选中/阻挡提示
├── BoardEntities (Node2D)             # 玩家棋子、NPC、效果
└── BoardCamera (Camera2D)
```

- `TerrainLayer` 只表达视觉图块；逻辑地点、路径、作用坐标、地价和过路费放在 `BoardDefinition`/Domain。
- 使用 `Vector2i(x, y)` 表示逻辑格；不要用节点路径或像素坐标作为规则状态。
- TileSet atlas 坐标必须可由原始图块索引追溯；最近邻过滤用于保持 DOS 像素风格。
- 棋子先沿逻辑路径移动，再由 BoardView 把逻辑格转换为局部像素位置。摄像机缩放和 UI 布局不得改变逻辑坐标。
- Decoration/Interaction 层可以临时更新，但不得写回 `GameState` 或静态导入资源。
- 当前台北道路派生数据位于 `resources/boards/generated/taipei.json`，用 `uv run --project rich3map rich3board <MAP.MKF>` 重建。角色配置和命令入口见 `resources/boards/README.md`；#03 连接语义及当前步数策略的未验证边界见 `research/rich3-exe/board-characters.md`。不要把当前切片策略误当成已验证的 DOS 原版规则。
- 台北 JSON 的 `details` 已关联 23 条路段、83 块建地、10 家公司、5 座车站及特殊地点，Godot 通过 `BoardJsonParser` 加载为只读 `BoardDetails`；使用方法和攻略差异见 `resources/boards/taipei.md`。名称来自匹配的 `WORD.DAT`（名称码加 84），旧 `road_id` 字段不是路段编号；监狱/医院虽然原始类型为 0，仍是命名目的地。`guide_corrections` 仅记录攻略修正建议，不得默默覆盖原始价格。运行时产权、资金、房屋等级、剩余骰点、决策和地点队列均由 `GameState` 保存，命令入口为 `BoardSession`。

## C# 和 Godot 约定

- Godot 脚本使用 `public partial class Xxx : Node/Node2D/Control`，文件名与公开类型一致；Domain 类型使用普通 C# 类/记录。
- 公开 API 用 PascalCase，私有字段用 `_camelCase`，接口以 `I` 开头；优先只读属性、`readonly` 字段和显式状态转换。
- `_Process` 不承担可事件化的业务逻辑。输入、动画和计时器属于 Presentation；规则必须脱离渲染帧运行。
- `_Ready()` 缓存节点和连接信号；外部订阅在 `_EnterTree()`/`_ExitTree()` 成对注册和注销。异步流程必须能在场景退出时取消。
- 编辑器配置引用使用 `[Export]`；运行时服务由 Bootstrap 注入，避免散落的 `GetNode("../../...")`。
- 静态设计数据使用 Resource 或导入后的不可变数据；运行时状态不写回 `.tscn`、`.tres`、原始 MKF 或导入缓存。

## 工作流和验证

1. 先阅读本文件、目标目录和直接依赖，保留用户已有修改，不做无关格式化。
2. 先定义 Domain/Application 的状态和用例边界，再连接场景和动画。
3. 纯规则改动必须补 Domain 测试；资源导入、场景连接和存档改动补最小集成/冒烟测试。
4. 修改场景或导入资源后运行 Godot 无头解析检查，确认引用无误。
5. 交付前检查生成文件、散落资源、零字节输出、`git diff` 和 `git status`；真实记录未运行或失败的命令。

```powershell
<godot-mono> --path . --headless --editor --quit
<godot-mono> --path . --headless --quit
dotnet build
dotnet test
dotnet test tests/domain/OpenRich3.Domain.Tests.csproj
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/CoreTurns.gd
cargo run --manifest-path rich3kit/Cargo.toml -- help
uv run --project rich3map pytest -q
uv run --project rich3map rich3map "D:\\SteamLibrary\\steamapps\\common\\richman123\\content" --output resources/extracted/tilemaps --project-root .
```

不要运行破坏性 Git 命令覆盖未提交工作。提交信息使用简短祈使语气，例如 `Add board definition importer`。
