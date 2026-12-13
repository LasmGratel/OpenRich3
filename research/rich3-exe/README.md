# 大富翁 3 DOS 程序逆向研究索引

本目录记录本机《大富翁 3》DOS 可执行文件的静态分析、资源交叉验证和未解决问题，供后续 Godot/C# 开发查阅。原始 EXE 和完整游戏目录不复制进仓库。所有由 Ghidra 生成的伪代码、函数名和交叉引用都属于分析结果，不是原始源码，也不自动证明游戏规则。

## 程序与研究笔记

先读 [程序运行逻辑（汇编证据版）](program-logic.md)，再读启动流程和样本笔记。该文把可确认的 DOS 文件 I/O、鼠标、VGA 四平面、图形压缩和 overlay 管理与尚未解决的游戏入口分开。

| 文件 | SHA-256 | 当前结论 | 研究笔记 |
| --- | --- | --- | --- |
| `RICH3.EXE` | `AFF9C1D06DB339E31134E5CCCCC794F6EF0133484EAA214C55BAE10F8D405B89` | 原文件含自搬移反向解包桩；压缩报告中的 449 个函数为误解压伪码。解包后从 `3915:042c` 追到 overlay/段管理运行时，并确认会经 `DS:[16e7]` 远指针链转到 `offset+0x30`；具体模块和游戏主流程仍待动态跟踪 | [程序运行逻辑](program-logic.md)、[启动流程](runtime-flow.md)、[主程序静态研究](rich3-exe-findings.md) |
| `SS.EXE` | `7E89A46C9C3057E817FFFCF26EDF89E5408679FC9CF4A78A43B618BFCA9D11E5` | Ghidra 识别 222 个函数；包含四平面/VGA 数据流处理例程，具体调用时机未确认 | [SS 程序研究](ss-exe-findings.md) |
| `JS3.EXE` | `F23645B8AE5B007DD8A2211D9F43B9427A2D330ECE361CC8F18CEEE8907750BE` | 当前自动分析只识别自搬移入口桩和少量字符串，主体职责未知 | [JS3 覆盖与未知项](js3-exe-findings.md) |

文件大小、MD5 和 SHA-256 均来自 `D:\SteamLibrary\steamapps\common\richman123\content` 的当前本机样本。分析前应重新计算哈希；若不一致，不能直接套用这些地址和结论。

## 工具选择

本项目用 Ghidra 12.1.4 headless analyzer 做静态分析，处理器为 `x86:LE:16:Real Mode`，加载器为 `Old-style DOS Executable (MZ)`。它可以统一导出 MZ 装载信息、段:偏移地址、函数候选、引用、字符串、汇编和伪代码，便于后续检索。DOSBox 适合补充运行时观察，但不能替代静态结构分析；当前没有 DOSBox 动态调试证据。当前目标不需要额外安装或引入 IDA 授权依赖。

## 证据边界

- **静态观察**：Ghidra 12.1.4 对指定文件的 MZ 结构、映射段、已识别指令/函数、字符串和静态引用。
- **资源交叉验证**：`resources/extracted/`、`rich3kit`、`rich3map` 对原始数据块的解码结果。资源文件名出现在 EXE 中，不等于已确认其读取函数、结构或规则含义。
- **推断**：只在研究笔记中明确标记，需由资源样本、手工汇编或 DOSBox 运行观察进一步验证。
- **未知**：静态引用缺失、覆盖层目标动态生成、函数边界冲突、未识别代码和未观察到的运行时状态均保持未知；不得用“没有找到”代替“不存在”。

不要把 `1000:xxxx` 等段:偏移地址解释成 Godot 节点路径、地图坐标或 Domain 状态。Ghidra 映射的连续区段也不等同源代码模块；`blGAME`、`blMOUSESUB` 等字符串只能视为模块/覆盖层候选标签。

## 研究文件

- [RICH3.exe MZ 头与段映射](mz-header.md)
- [程序运行逻辑（汇编证据版）](program-logic.md)
- [RICH3.exe 启动与运行流程（汇编追踪）](runtime-flow.md)
- [主程序静态研究](rich3-exe-findings.md)
- [SS 程序研究](ss-exe-findings.md)
- [JS3 覆盖与未知项](js3-exe-findings.md)
- [开屏与标题画面记录](title-screen-notes.md)
- [棋盘角色与道路移动记录](board-characters.md)

## Ghidra 报告

每组报告包含 `summary.md`、`memory.tsv`、`functions.tsv`、`strings.tsv`、`string_refs.tsv`、`call_refs.tsv`、`disassembly.asm` 和 `decompilation.c`。大文件按需检索，不要将其全文复制进应用设计文档。

- `report-20261025/`：RICH3.EXE 的本轮报告；当前主程序研究引用此目录。
- `report-unpacked-20261025/`：启动器执行模拟生成的派生 MZ 报告；从解包后 MZ/DOS 运行时入口 `3915:042c` 开始分析。对应派生二进制在 `unpacked-20261025/`，不要与原始样本混淆。
- `report-runtime-followup-20261025/`：Ghidra 12.1.4 对同一派生 MZ 的独立复核；汇编、函数、调用引用、字符串和数据段映射与前一报告一致，`summary.md` 时间戳不同。
- `ss-report/`：SS.EXE 报告。独立重跑结果与其中七个导出文件逐字节一致。
- `js3-report-20261025/`：JS3.EXE 本轮报告；仅识别到 1 个入口函数。
- `report/`、`js3-report/` 及旧 `ghidra-project*`：早期研究记录，保留以供历史比较。
- `ghidra-project*/`：Ghidra 本地分析数据库，不是运行时资源或游戏逻辑源码。
- [ExportRich3Report.java](scripts/ExportRich3Report.java)：报告导出脚本。

## 重跑分析

当前用户的 `GHIDRA_INSTALL_DIR` 已设置为 `C:\Users\lasm_\Documents\ghidra_12.1.4_PUBLIC`。新 PowerShell 通常会继承该值；如果启动它的桌面进程早于变量设置，可从用户环境注册表读取并赋给当前进程：

```powershell
$ghidra = $env:GHIDRA_INSTALL_DIR
if (-not $ghidra) {
    $ghidra = [Environment]::GetEnvironmentVariable('GHIDRA_INSTALL_DIR', 'User')
    $env:GHIDRA_INSTALL_DIR = $ghidra
}
if (-not (Test-Path -LiteralPath (Join-Path $ghidra 'support\analyzeHeadless.bat'))) {
    throw 'GHIDRA_INSTALL_DIR does not point to a Ghidra installation'
}
```

每次重跑都应使用全新的项目目录和报告目录，不要覆盖本目录已有的研究快照。`ExportRich3Report.java` 负责导出通用 TSV、汇编和伪代码：

```powershell
$ghidra = $env:GHIDRA_INSTALL_DIR
if (-not $ghidra) {
    $ghidra = [Environment]::GetEnvironmentVariable('GHIDRA_INSTALL_DIR', 'User')
    $env:GHIDRA_INSTALL_DIR = $ghidra
}
$exe = 'D:\SteamLibrary\steamapps\common\richman123\content\RICH3.EXE'
$root = 'E:\openrich3\research\rich3-exe'
$project = Join-Path $root 'ghidra-project-rerun'
$report = Join-Path $root 'report-rerun'
if ((Test-Path -LiteralPath $project) -or (Test-Path -LiteralPath $report)) {
    throw 'Choose fresh project and report directory names; existing outputs are preserved'
}
New-Item -ItemType Directory -Path $project | Out-Null
New-Item -ItemType Directory -Path $report | Out-Null
& (Join-Path $ghidra 'support\analyzeHeadless.bat') $project Rich3 `
    -import $exe `
    -processor 'x86:LE:16:Real Mode' `
    -analysisTimeoutPerFile 600 `
    -scriptPath (Join-Path $root 'scripts') `
    -postScript ExportRich3Report.java $report
```

若目标目录已存在，先改用新目录名；不要加 `-overwrite` 覆盖有价值的分析数据库。分析器成功只说明静态导入完成，不表示行为已经动态验证。

## 后续智能体阅读顺序

1. 先核对本页样本哈希和目标程序，再读对应的 `*-findings.md`；讨论已知主程序头字段时同时读 [mz-header.md](mz-header.md)。
2. 追踪某个结论时，先定位报告中的字符串/函数/引用，再以 `disassembly.asm` 的指令为准检查 `decompilation.c`。遇到重叠指令、未解析远调用、寄存器未知值或 p-code 错误时，将结论留作未知。
3. 只有资源文件、原始数据结构和代码路径之间存在可核验关联时，才能给资源加载函数命名；资源字符串本身不是加载证据。
4. 新观察写入有日期或明确程序名的 Markdown 笔记，标明观察、推断、未知和证据路径。没有运行时证据时，不称其为 DOSBox 已验证行为。

## 后续工作优先级

1. 对比三份 EXE 的 MZ 入口、自搬移/覆盖层跳转和段映射，手工跟进 Ghidra 未解析的远跳转目标。
2. 结合原始资源读取路径追踪 `BASE.GOP`、卡片、字体、事件和地图数据；不能只按文件名指定加载函数。
3. 使用 DOSBox 对关键操作做有边界的运行观察，再将动态事实与静态地址、资源记录关联。
4. 只有经资源或运行证据确认的规则才能进入 `scripts/domain/`；伪代码和当前切片策略应留在研究层。
