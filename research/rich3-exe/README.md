# RICH3.exe 逆向研究索引

本目录保存《大富翁 3》DOS 主程序 `RICH3.exe` 的可重复 Ghidra 分析结果，供后续智能体为 Godot/C# 规则层、资源加载层和表现层建立行为假设。原始 EXE 不复制到仓库；分析直接读取本机游戏目录中的文件。

## 工具选择

首选工具是 Ghidra 12.1.4 的 headless analyzer，处理器设为 `x86:LE:16:Real Mode`，加载器为 `Old-style DOS Executable (MZ)`。相比仅输出线性反汇编的工具，Ghidra 能保留段:偏移地址、函数边界、调用引用、字符串交叉引用和 C-like 伪代码，最适合后续智能体检索。DOSBox 只适合运行时观察，不能替代静态分析；IDA Pro 交互体验可能更强，但当前环境没有必要引入授权依赖。

## 已完成分析

分析输入：`D:\SteamLibrary\steamapps\common\richman123\content\RICH3.exe`

- 文件大小：226,134 字节。
- MD5：`90BB814F27E07C102277138966DD0F80`。
- MZ 头大小：0x20 段，即 512 字节。
- 重定位表数量：0；入口头字段为 `CS:IP = 3538:0010`。
- Ghidra 映射后的入口为 `4538:0010`，函数名为 `entry`。
- Ghidra 识别 449 个函数、22,881 条指令和 3,478 条调用/跳转引用。
- 已定义字符串 33 条；关键资源名包括 `Setup.DAT`、`SHOPGBK.DAT`、`DATE.BLK`、`MOUSE.MKF`、`EVENTVOC.MKF`、`BASE.GOP`、`WOR16.FON`、`WOR16.ASC`、`NUM16.FON`、`NUM32.FON` 和 `Card.BLK`。
- 出现模块/覆盖层候选字符串：`blGAME`、`blMOUSESUB`、`blRICHSUB`、`blWORSUB`。
- 自动分析产生一个已知函数冲突：`1000:4215` 的函数体包含 `1000:417f` thunk；不能据此断言源码结构。

详细的 MZ 字段和 Ghidra 段映射见 [mz-header.md](mz-header.md)。

## 产物说明

- [report/summary.md](report/summary.md)：机器分析摘要与限制。
- [report/memory.tsv](report/memory.tsv)：Ghidra 导入的内存块、范围和权限。
- [report/functions.tsv](report/functions.tsv)：函数入口、范围、大小和调用约定。
- [report/strings.tsv](report/strings.tsv)：已定义字符串及其段:偏移地址。
- [report/string_refs.tsv](report/string_refs.tsv)：字符串被代码引用的位置；当前自动识别到的引用很少，不能视为完整资源调用图。
- [report/call_refs.tsv](report/call_refs.tsv)：调用/跳转引用；优先用它追踪资源加载器。
- [report/disassembly.asm](report/disassembly.asm)：Ghidra 识别的 16 位指令。
- [report/decompilation.c](report/decompilation.c)：逐函数 C-like 伪代码，不保证可编译。
- [scripts/ExportRich3Report.java](scripts/ExportRich3Report.java)：导出上述报告的 Ghidra 脚本。
- `ghidra-project-final2/`：包含字符串交叉引用导出的最终本地分析项目，可用 Ghidra GUI 重新打开；它是生成缓存，不是运行时依赖。

## 重跑分析

在 PowerShell 中执行（需保持原始资源路径不变）：

```powershell
$ghidra = "C:\Users\lasm_\Documents\ghidra_12.1.4_PUBLIC"
$exe = "D:\SteamLibrary\steamapps\common\richman123\content\RICH3.exe"
$project = "E:\openrich3\research\rich3-exe\ghidra-project-rerun"
$report = "E:\openrich3\research\rich3-exe\report"
& "$ghidra\support\analyzeHeadless.bat" $project Rich3Report `
  -import $exe `
  -processor "x86:LE:16:Real Mode" `
  -analysisTimeoutPerFile 600 `
  -scriptPath "E:\openrich3\research\rich3-exe\scripts" `
  -postScript ExportRich3Report.java $report `
  -overwrite
```

## 给后续智能体的使用规则

1. 把 `segment:offset` 当作稳定的静态分析标识，不要把它直接当作 Godot 节点路径或逻辑格坐标。
2. 先查 `strings.tsv` 和 `call_refs.tsv`，再阅读 `decompilation.c` 对应函数；只有被交叉引用和资源文件共同验证的函数才可命名为资源加载器或游戏规则函数。
3. `decompilation.c` 是自动推断结果。遇到 `unaff_*`、`undefined*`、重叠指令、跨段跳转或 `pcode error` 时，记录为待验证假设。
4. 资源文件格式以 `rich3kit` 和 `rich3map` 的已验证解析为准；EXE 中的字符串只能说明它可能访问某个文件，不能单独证明文件布局或数据语义。
5. 新的行为结论应在本目录追加日期化研究笔记，并链接到地址、字符串和资源样本，避免把猜测写入 Domain 规则。

## 当前最值得继续追踪的方向

- 以 `4538:0010 entry` 为入口，确认初始化流程如何转入 `1000`、`2000`、`3000` 和 `4000` 段。
- 追踪引用 `BASE.GOP`、`MOUSE.MKF`、`EVENTVOC.MKF`、`Card.BLK` 的函数，和现有资源提取器输出建立映射。
- 结合 DOSBox 调试/运行日志验证文件打开、地图选择、回合推进、购买/过路费和事件触发边界。
- 将经动态验证的事实转译为 Godot `Domain`/`Application` 接口，不把 C-like 伪代码直接移植到 C#。
