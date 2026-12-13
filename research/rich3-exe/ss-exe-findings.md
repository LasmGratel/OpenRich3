# SS.EXE 静态研究笔记

本文记录本机《大富翁 3》DOS 文件 `SS.EXE` 的静态分析结果，供开发者和后续 AI 代理引用。它只描述本次散列值对应的样本，不把自动反编译伪代码当作原始源码，也不把图形辅助函数直接等同于开屏动画播放流程。

## 结论摘要

- **观察：** `SS.EXE` 是 DOS MZ 文件。MZ 入口为 `0C53:0010`，Ghidra 映射入口为 `1c53:0010`。入口代码会把一个 958 字节的小段从当前代码段复制到 `ES` 指向的段，再远跳到 `ES:0034`。这是自重定位/转移 stub 的强证据；转移后的执行流没有被当前静态调用图解析出来。
- **观察：** 文件还包含 VGA 16 色平面相关的辅助代码：若干例程访问 VGA Graphics Controller (`0x3CE/0x3CF`)、CRTC (`0x3D4/0x3D5`) 和状态端口 `0x3DA`，并在四个 plane selector 值间切换后搬运数据。
- **推断：** `1000:162f` 及其辅助例程实现某种带命令/重复片段处理的缓冲区转换，并与平面数据搬运代码相邻。由于参数、段指针和调用者未恢复，只能称为候选图像/帧数据处理路径，不能据此声明它负责播放 `ss16.gif` 或 `mark.gif`。
- **未知：** 当前证据没有把 DOS 入口、`1000:162f`、`ss16.gif`、`mark.gif` 或标题菜单连成同一条可验证的加载/播放链。没有运行 DOSBox，也没有观察该程序的实际文件访问、VGA 模式或画面时序。

## 样本与分析环境

| 项目 | 值 |
| --- | --- |
| 输入文件 | `D:\SteamLibrary\steamapps\common\richman123\content\SS.EXE` |
| 文件大小 | 51,950 bytes |
| MD5 | `817281049777468F8FA24D122648F356` |
| SHA-256 | `7E89A46C9C3057E817FFFCF26EDF89E5408679FC9CF4A78A43B618BFCA9D11E5` |
| 格式 | Old-style DOS Executable (MZ) |
| MZ 头字段 | relocation count `0`；header paragraphs `0x20`；初始 `CS:IP=0C53:0010`；初始 `SS:SP=0D7E:0080` |
| 分析器 | 本机 Ghidra 12.1.4 PUBLIC，`x86:LE:16:Real Mode`，compiler spec `default` |
| 导出结果 | 222 个函数、75 个已定义字符串、999 条调用/跳转引用、0 条已导出的字符串交叉引用 |

本轮由本机 `analyzeHeadless.bat` 直接导入原文件，`GHIDRA_INSTALL_DIR` 仅在该 PowerShell 进程中设为 `C:\Users\lasm_\Documents\ghidra_12.1.4_PUBLIC`；没有更改用户或系统环境变量。REA Ghidra provider 在本轮 Codex 会话不可用，因此这里没有 REA Evidence ID；以下证据来自 Ghidra 导出和原始文件字节。新导出的七份报告（函数、字符串、引用、反汇编、伪代码、内存块、字符串引用）与现存 `ss-report/` 对应文件逐字节一致。

注意：现存自动摘要 [summary.md](ss-report/summary.md) 的标题仍硬编码为 `RICH3.exe Ghidra analysis`，这是导出脚本的标签错误；其正文输入路径、Ghidra 文件导入日志和本节哈希都指向 `SS.EXE`。阅读时应以样本哈希和路径为准，不以该标题为准。

成功运行的命令结构如下；输出项目和临时报告放在 `%TEMP%`，原始 EXE 未复制进仓库：

```powershell
$env:GHIDRA_INSTALL_DIR = "C:\Users\lasm_\Documents\ghidra_12.1.4_PUBLIC"
$exe = "D:\SteamLibrary\steamapps\common\richman123\content\SS.EXE"
$temp = Join-Path $env:TEMP "openrich3-ss-ghidra-20261025"
& "$env:GHIDRA_INSTALL_DIR\support\analyzeHeadless.bat" `
  (Join-Path $temp "project") SSAnalysis `
  -import $exe `
  -processor "x86:LE:16:Real Mode" `
  -analysisTimeoutPerFile 600 `
  -scriptPath "E:\openrich3\research\rich3-exe\scripts" `
  -postScript ExportRich3Report.java (Join-Path $temp "report")
```

## 入口与自重定位

MZ 头的 `CS:IP=0C53:0010` 按 Ghidra 的加载映射对应 `1c53:0010`。本次 memory 导出显示：`CODE_1` 从 `1c53:0000` 到 `1c53:03bd`，大小 958 字节；入口所在的文件偏移按 `0x200 + 0x0C53 * 16 + 0x0010` 计算为 `0xC740`。

`1c53:0000..000f` 的前置数据中，偏移 `+0x06` 是小端值 `0x03be`，即 958。入口 `1c53:0010` 的关键指令序列为：

```text
1c53:0012  MOV AX, ES
1c53:0014  ADD AX, 0x10
1c53:0017  PUSH CS
1c53:0018  POP DS
1c53:0022  MOV CX, word ptr [0x6]   ; 0x03be
1c53:0029  MOV SI, DI
1c53:002b  STD
1c53:002c  MOVSB.REP ES:DI, SI
1c53:002f  MOV AX, 0x34
1c53:0032  PUSH AX
1c53:0033  RETF
```

**直接观察：** 该例程以 `CX=0x03be` 从偏移 `0x03bd` 向低地址执行 `REP MOVSB`，随后以 `ES:0034` 为远返回目标。结合 DOS MZ 启动约定，`ES` 通常初始指向 PSP，因此“复制到 PSP 并在 PSP 内继续执行”是合理推断，但不是本次静态分析单独证明的运行时寄存器事实。

Ghidra 将 `entry` 的函数体截止在 `1c53:0033`，未把远转移后的 PSP 段目标并入同一程序地址空间。`ss-report/disassembly.asm` 中也没有由该动态目标恢复出的高层启动流程。因此不能把自动分析列出的 `1000:*` 函数顺序解释成程序启动顺序。

## 图形与数据搬运线索

函数名是 Ghidra 自动生成名；描述只总结地址处可见的指令，不代表已经确认的原始 API 名称。

| 地址 | 可观察到的行为 | 解释边界 |
| --- | --- | --- |
| `1000:162f` | 处理输入/输出缓冲区；循环中调用 `1000:17e2`、`1000:19de`、`1000:1a1f` 和 `1000:1a61`。helper 会产生若干带长度字段的命令字节，并处理重复/匹配片段。 | 可称“缓冲区/命令流转换候选”。输入格式、命令语义和实际调用者未确认。`call_refs.tsv` 没有以 `1000:162f` 为目标的静态调用记录；函数体开头还调用未知地址 `0000:1aad`。这不排除通过函数指针或运行时重定位调用。 |
| `1000:17e2` | 根据长度写入 `0x04`、`0x05` 或 `0x06` 类标记，再调用 `1000:18ef` 搬运数据。 | 标签字节来自反汇编/伪代码；不要直接命名为某种标准压缩格式。 |
| `1000:18ef` | 访问 `0x3CE/0x3CF`，写 Graphics Controller 索引 `4`，依次使用 selector `0..3`，并执行多次 `MOVSB`。 | 可确认是与 VGA plane/read-map 选择相关的数据搬运。源、目的段寄存器在自动伪代码中未可靠恢复，故方向和缓冲区布局未定。 |
| `1000:1a61` | 以最多 `0x2000` 字节为一块，循环 selector `0..3`；每次 `MOVSB` 后把目的索引跨过 3 字节。 | 指令形态支持四通道/四平面布局转换的推断；不可仅由此确认屏幕尺寸、像素格式或调用时机。 |
| `1000:a70a` | 调用 BIOS `INT 0x10`；当参数等于 `0x0e` 时还读写 CRTC 索引 `0x09`。 | 证明存在 BIOS 视频服务封装，不证明启动时选用哪个模式。 |
| `1000:a6e2`、`1000:a72b` | 前者写 CRTC 索引 `0x0c/0x0d`，轮询 `0x3da` 后写索引 `0x08`；后者本身读取 `0x3da` 并带有限次循环。 | 支持存在显示起始地址/显示时序相关例程的推断；参数意义与实际调用路径待确认。 |

以上例程能证明这份 EXE **含有** DOS/VGA 图形支持代码；静态产物尚不能证明它们在开屏时执行。`ss-report/decompilation.c` 的 C-like 输出有失真的寄存器/参数类型，阅读时应以 `ss-report/disassembly.asm` 的机器指令为准。

## 资源旁证与标题画面关系

- `resources/extracted/animations/ss16.gif` 和 `resources/extracted/animations/mark.gif` 均存在于已整理的动画资源目录。仓库资源约定将这里的 GIF 视为从 PVS 资源导出的结果；它们是独立的资源证据，不是 `SS.EXE` 的代码证据。
- Ghidra 的 75 条已定义字符串中没有 `ss16`、`mark` 或 GIF 文件名。当前 `string_refs.tsv` 只有表头，没有导出的字符串引用；这只表示本次静态分析没有恢复直接交叉引用，不排除程序动态拼接文件名或使用指针表。
- Ghidra 确实识别出 `SETUP.DAT`（`1000:c2ea`）和字面值 `MUSIC.MKFo`（`1000:c340`）。由于没有字符串交叉引用，不能据此断言程序打开它们，也不能把它们串成开屏资源加载顺序。`MUSIC.MKFo` 的末尾 `o` 是否属于文件名或邻接字节，需检查调用处/原始数据使用方式后再定。
- [title-screen-notes.md](title-screen-notes.md) 记录了菜单资源 `screen-1.png` 与按钮贴图的组合证据。它们不能反向证明 `SS.EXE` 是标题菜单绘制程序。

需要收紧旧标题笔记中的一处表述：仅看 `1000:18ef`，可以确认切换 Graphics Controller selector 并进行 `MOVSB`，但不能仅凭当前伪代码断言它把普通 RAM 缓冲区写入 VGA 四平面。`MOVSB` 方向由 `DS:SI` 与 `ES:DI` 决定，而 Ghidra 没有恢复这两个段在调用点的实际值；在进一步追踪调用约定或运行时前，应称为“平面选择的数据搬运例程”。

## 限制与待验证事项

- 本次没有运行 DOSBox，也没有调试中断、文件打开、VGA 内存或画面变化；不存在运行时证据。
- 自重定位入口的继续地址是 `ES:0034`，Ghidra 没有把它映射为静态调用边。后续需在明确 PSP/加载段关系后，手工分析被复制的 `1c53:0034..03bd` 字节，并验证实际目标地址。
- Ghidra 自动反编译在 `1000:5d2c`、`1000:5d5e` 出现 p-code 错误，分别尝试流入未映射的 `0000:58b0`、`0000:58a6`。这些函数及其下游控制流覆盖不完整。
- Ghidra 自动函数、类型、C-like 变量名和伪代码均是分析结果，不是原始符号。特别是 far call、overlay、未解析指针和 16 位段寄存器边界会造成缺边或误归属。
- 要确认 `SS.EXE` 是否播放 `ss16.gif`/`mark.gif`，需找到其资源读取路径并与真实 PVS 样本对齐，或在受控 DOSBox 调试中观察调用、文件 I/O 和画面。未完成前，不要把当前结论固化为 Godot 的启动动画时序规则。

## 本地报告索引

- [Ghidra 摘要](ss-report/summary.md)
- [函数清单](ss-report/functions.tsv)
- [字符串清单](ss-report/strings.tsv)
- [调用/跳转引用](ss-report/call_refs.tsv)
- [字符串引用](ss-report/string_refs.tsv)
- [反汇编](ss-report/disassembly.asm)
- [伪代码](ss-report/decompilation.c)
- [内存映射](ss-report/memory.tsv)
