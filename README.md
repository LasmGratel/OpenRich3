# OpenRich3

OpenRich3 是一个使用 Godot Mono 4.7、C# 和 Godot 4.x 2D API，重建《大富翁3》核心玩法的研究型项目。目标是保留原作的地图、回合、地产、股票、事件、卡片和角色系统，同时用可测试的现代代码组织替代原始 DOS 程序的隐式状态。

项目目前可运行台北核心回合切片，尚未实现完整游戏。规则来源、操作和未实现边界见 [核心回合](resources/boards/core-turns.md)，架构约定见 [AGENTS.md](AGENTS.md)。

## 当前状态

- Godot Mono 版本：`4.7.2.stable.mono`。
- 游戏工程：当前项目入口直接打开 `scenes/game/InGame.tscn`。`scenes/bootstrap/Intro.tscn` 提供开屏动画到标题菜单的完整入口；返回 `Main.tscn` 直接显示菜单。台北支持掷骰、分岔选择、地点结算、购地、五级住宅和同街过路费；完整事件、金融、日历与破产拍卖仍待实现。
- 地图表现方案：使用 Godot `TileMapLayer`，不用已经弃用的 `TileMap` 作为新代码的地图根节点。
- 资源工具：`rich3kit/` 是本地 Rust 工具仓库，包含 MKF、BLK、四平面图像和地图提取命令。
- 角色资源：`resources/characters/` 按 0～11 生成 12 个角色目录，包含 `CharacterDefinition`、PPM/PPS 图集、`SpriteFrames` 动画资源和保留原始编号的 `frames.json`。
- 已验证：对本机游戏目录执行 `card` 命令成功提取 26 张卡片图，每张为 `168×224` 像素。
- 资源目录：`D:\SteamLibrary\steamapps\common\richman123\content`，已包含完整地图和事件资源。
- `rich3kit` 的现有测试中，`screen_cmd::tests::screen_0` 依赖开发者本地资源路径，当前会因路径不存在失败；这不是 OpenRich3 游戏代码测试。

本次提取结果保存在 `resources/extracted/`，按用途分类而不是平铺输出：地图 282 个 PNG、卡片 26 个 PNG、事件图 204 个 PNG、角色 744 个 PNG、特效 680 个 PNG、UI 1470 个 PNG、PVS 动画 43 个 GIF、VOC 200 个文件。`audio/voc/` 中可能有原始资源的空块，这是 MKF 索引中的空项，不应当当作解码错误。

## 当前可运行切片

场景保留原始 640×400 视口。`Intro.tscn` 按顺序播放 `ss16.gif` 和 `mark.gif` 的无损帧图集派生资源，结束后切换到 `Main.tscn`，显示 `screen-1.png` 的原版静态菜单画面。菜单默认状态使用 `ui/wintab-20-1.png` 的四按钮合图，四个 `TextureButton` 分别引用 `wintab-20-2..5.png` 的高亮/按下状态。启动动画可用任意键或鼠标点击跳过当前段，标题界面支持方向键、回车和鼠标选择。从单人或多人场景返回 `Main.tscn` 不会再次播放动画。

标题菜单的两个入口已经连接到 `scenes/menus/SinglePlayer.tscn` 和 `scenes/menus/Multiplayer.tscn`。这两个场景分别使用原始 `screen-45.png`、`screen-44.png` 作为完整画面，在原版角色/玩家区域和底部按钮上覆盖透明交互节点；场景脚本只保存临时选择并处理返回/确认输入。

由于 Godot 4.7.2 没有 GIF 资源加载器，`resources/extracted/animations/intro/` 中的 `*-sheet.png` 是从原 GIF 逐帧无损拼接的运行时图集；原 GIF 仍作为研究源保留。

`scenes/game/InGame.tscn` 中的 `Control/GameView` 是固定在 `(208,64)` 的 `432×336` 地图窗口。独立 `SubViewport` 显示台北地图，地图和摄像机保持原始比例，地图不会覆盖窗口外的 UI。窗口内可用右键或中键拖动，获得焦点后可用方向键按一个图块平移；摄像机受地图边界限制，滚轮不缩放。布局、视口尺寸和摄像机参数定义在场景中，`GameView.cs` 处理输入和平移。

棋盘默认包含孫小美、沙隆巴斯、錢夫人、小丹尼，一名本地玩家和三名 AI，现金和存款分别为 100000。单人场景确认后进入棋盘，点击现有 GO 区域掷骰；路口由本地玩家选择北/东/南/西，独路自动前进。停在无主地可购买，再次到自己的地块可建造，每次一级、最高五级；踩中对手地产按同街产权合计收费。决策完成后再次点击 GO 结束回合，AI 使用同一命令入口自动处理。银行支持基本存取款，得点地点与赌城支持点券结算。

产权和住宅使用既有 `BASE.GOP` 派生图块显示，账本与决策视图布局定义在 `TurnPanel.tscn`，使用原版位图字体。人数由场景数组配置，已验证六人配置；联机保留分开的掷骰、选路、决策与结束回合命令，尚无网络传输。WASD 不移动角色，方向键仍只平移摄像机。地图与摄像机保持 1 倍比例。#03 连接的精确 DOS 计步语义仍待动态验证，不能把当前连接计步策略称为完整原版复原。

## 设计目标

1. 先完成资源和规则的可验证建模，再扩展表现和特效。
2. 地图图像、地点属性和运行时地产状态分离；图像不直接决定游戏规则。
3. 规则可以在没有 Godot 场景和渲染帧的情况下运行，并能用固定随机种子复现。
4. 保留原作的三张地图和主要系统，但不把原始二进制资源提交到仓库或随项目重新分发。
5. 允许后续替换资源、文本、规则和 UI，而不重写回合逻辑。

## 已确认的资源事实

这些结论来自 `rich3kit`、Rich3-Research、tricks.one 的格式分析、RICH3_EDITOR 文档和攻略资料；未标为已验证的行为仍需在实际游戏中确认。

| 主题 | 结论 | 对实现的影响 |
| --- | --- | --- |
| 地图 | 台北、台湾、大陆三张地图；每张地图逻辑网格为 `50×50`，图块为 `48×48` 像素 | `TileMapLayer` 使用 `Vector2i(x, y)`，地图尺寸和原始索引保持稳定 |
| 地图资源 | `MAP.MKF` 的地图组成为 50×50 个小端序 `UInt16` 图块索引；相邻资源包含图块、地点坐标转换、地价、过路费、股票、节日、新闻和命运事件表 | 导入时同时生成视觉 TileSet 和独立 `BoardDefinition` |
| 图像 | 原作使用 16 色、四平面（4-plane）格式；调色板为 `16.PAT`，每色 RGB 分量范围为 0～63 | 导入工具先解码四平面和调色板；Godot 纹理使用最近邻过滤 |
| 卡片 | `CARD.BLK` 由 26 个 `168×224` 图像块组成；`CARDDATA.DATA` 每张卡 14 字节 | 卡片图像和卡片规则数据分开导入 |
| 角色 | 资料列出 12 名角色，能力维度为金钱、运气、购地、买股，并有地图参与范围 | 角色初始数据是配置资源，AI 决策不写入角色展示节点 |
| 玩法 | 单人模式依次挑战三张地图；多人模式可选 2～6 人；核心循环包括移动、地产、租地、公司股票、事件、卡片和道具 | Application 层以命令和领域事件编排流程 |
| 版本修正 | RICH3_PATCH 说明了现代环境下的日历、数据和语音修正；RICH3_EDITOR 针对特定资源格式 | 不默认用户资源一定已打补丁 |

## 地图架构

每张地图由一个 `Board.tscn` 实例承载：

```text
Board (Node2D)
├── TerrainLayer (TileMapLayer)       # MAP.MKF 的图块索引和 TileSet
├── DecorationLayer (TileMapLayer)    # 可选的高亮、效果或覆盖层
├── InteractionLayer (TileMapLayer)   # 可选的选择/阻挡标记
├── BoardEntities (Node2D)             # 玩家棋子、NPC、动画特效
└── BoardCamera (Camera2D)
```

`TerrainLayer` 是地图的基础视觉层：原始图块索引 `i = y * 50 + x` 映射到 `Vector2i(x, y)`，TileSet atlas 中的 source/atlas 坐标必须保持可追溯。地点类型、路段编号、作用坐标、地价和过路费存放在 `BoardDefinition`/Domain 数据中，不从 TileMapLayer 反向推断。

棋子移动使用逻辑路径坐标，再由 `BoardView` 将逻辑格转换为 TileMap 的局部像素坐标。摄像机、缩放和 UI 不得改变逻辑坐标；地图外观变化也不得直接修改 `GameState`。

## 计划路线

### 阶段 0：资料和资源边界（当前）

- 固化资源来源、格式笔记和版权边界。
- 为本机游戏目录建立资源清单，确认 `MAP.MKF`、`BASE.GOP`、`16.PAT` 和数据文件是否来自同一版本。
- 原始游戏文件和提取物仅用于本地研究；不要把它们提交到仓库或重新分发。

### 阶段 1：资源导入最小切片

- 以 `rich3kit` 验证 `CARD.BLK` 和三张地图的提取流程。
- 定义图块 atlas、`TileSet`、`BoardDefinition`、卡片/角色/地点数据的输出格式。
- 为四平面解码、调色板转换、MKF 索引和 `50×50` 地图索引添加可重复测试样本。

### 阶段 2：TileMapLayer 棋盘垂直切片

- 只支持一张地图，显示 50×50 图块。
- 能按逻辑坐标选中格子并显示地点元数据。
- 添加棋子沿已知路径移动的演示，不在此阶段实现完整经济规则。

### 阶段 3：核心回合和经济

- 实现玩家、现金/存款、回合阶段、骰子、路径、地产购买、建造、过路费和破产。
- 用固定 seed 的 RNG 和 Domain 单元测试验证结果，再接入棋盘动画。

### 阶段 4：事件、股票、卡片、道具和 AI

- 按资料拆分命运事件、新闻、股票、卡片、道具、神明和特殊地点。
- 先实现数据驱动的效果，再补 UI、动画和电脑决策。

### 阶段 5：存档、兼容性和发行检查

- 版本化存档、回放/重现工具、三张地图回归测试、窗口缩放和输入适配。
- 明确哪些内容是原作兼容行为，哪些是 OpenRich3 的改良行为。

## 本地资源工具

在 `rich3kit` 目录执行。路径应指向包含游戏资源文件的 `content` 目录；命令会在当前工作目录生成输出，因此每类资源必须切换到对应的 `resources/extracted/<category>` 子目录。

```powershell
cargo run --manifest-path rich3kit/Cargo.toml -- help
cargo run --manifest-path rich3kit/Cargo.toml -- card "D:\SteamLibrary\steamapps\common\richman123\content"
cargo run --manifest-path rich3kit/Cargo.toml -- map taipei "D:\SteamLibrary\steamapps\common\richman123\content"

# 从已提取的角色 PNG 生成 Godot 图集和角色 Resource
uv run --project rich3map rich3characters `
  resources/extracted/characters `
  --output resources/characters
```

`map` 需要该目录存在 `MAP.MKF`；缺少文件时不要用其他版本的地图文件拼接替代。`voc` 可能把生成的 `.voc` 放到资源目录并在大量块上卡住；执行后应将新生成的文件移动到 `resources/extracted/audio/voc/`，不要删除原始 `*.MKF`。`rich3kit` 是嵌套的独立 Rust 仓库，除非任务明确针对它，否则只调用其工具，不改动其源码或 Git 历史。

### MAP.MKF 到 TileMapLayer

`rich3kit map` 会把图块烘焙成整张 PNG；OpenRich3 使用 `rich3map/` 保留原始图块索引，生成 Godot `TileSet` atlas 和 50×50 `map.json`：

```powershell
uv run --project rich3map rich3map `
  "D:\SteamLibrary\steamapps\common\richman123\content" `
  --output "resources\extracted\tilemaps" `
  --project-root .
```

输出的每个地图目录包含 `tiles.png`、`tileset.tres` 和 `map.json`。Godot 表现层应使用 `TileMapLayer` 加载 `tileset.tres`，再按 `map.json` 的 `tile_indices[y][x]` 填充单元；不要把生成的整图 PNG 作为地图数据源。

## 开发和验证

Godot Mono 4.7.2 可执行文件名称因安装方式而异：

```powershell
<godot-mono> --path . --headless --editor --quit
<godot-mono> --path . --headless --quit
dotnet build
dotnet test
dotnet test tests/domain/OpenRich3.Domain.Tests.csproj
uv run --project rich3map pytest -q
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/BoardCharacters.gd
<godot-mono> --path . --headless --fixed-fps 60 --script res://tests/integration/CoreTurns.gd
cargo test --manifest-path rich3kit/Cargo.toml
```

当前 `cargo test` 会触发 `screen_cmd::tests::screen_0` 的本地路径失败，修复测试隔离前只能将 `cargo run -- help` 和成功的资源提取作为工具冒烟验证。每次交付都要如实记录实际运行的命令和限制。

## 参考资料

- 资源提取工具：[rich3kit](https://gitlab.com/tricks1/rich3kit)
- 文件分析：[tricks.one 大富翁 3 游戏文件分析](https://tricks.one/post/rich3-resource-analysis-part-1/)
- MKF 与资源研究：[Rich3-Research](https://github.com/LasmGratel/Rich3-Research)
- 攻略、角色、地图、地点、事件和存档资料：[青衫之友交流网](https://chiuinan.github.io/game/game/intro/ch/c43/rich3/index.htm)
- 资料整理：[PTT Old-Games](https://www.ptt.cc/bbs/Old-Games/M.1416241237.A.66B.html)
- 数据编辑器：[RICH3_EDITOR](https://github.com/iOvermind/RICH3_EDITOR)
- 现代兼容性修正：[RICH3_PATCH](https://github.com/iOvermind/RICH3_PATCH)

以上链接用于研究和致谢。原始游戏资源及其提取物的版权归原权利人所有；本仓库只提交代码、格式说明、测试夹具和由项目作者合法创作的资源。
