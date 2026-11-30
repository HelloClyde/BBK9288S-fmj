# C 游戏模块结构

业务代码按职责放在 `src/game/`。原 9288T 寄存器、栈帧与固件调用集中在 `src/compat/9288t/`，9288S / V600 显示与触屏适配位于 `src/platform/9288s/`，自动生成入口位于 `src/generated/9288t/`。完整布局见 [src/README.md](../README.md)。

| 目录 | 职责与主要入口 |
| --- | --- |
| `app/` | 应用窗口、游戏局生命周期、清理、可选服务与开场；`application.h`、`host.h` |
| `world/` | 地图事件与缓存、场景装载、NPC、消息循环、移动和随机遭遇；`map.h`、`control.h`、`movement.h` |
| `party/` | 人物内存模型、分配与查找、属性界面、地图法术、升级和学习；`types.h`、`actors.h`、`progression.h` |
| `inventory/` | 物品筛选、交易、装备比较与换装、地图道具使用；`menu.h`、`trade.h`、`equipment.h`、`use.h` |
| `combat/` | 数值规则、战斗生命周期、指令、动作与回合、状态、动画和奖励；`rules.h`、`control.h`、`commands.h`、`round.h` |
| `script/` | 字节码解释、变量与属性操作、事件、脚本资源调用和剧情对话；`script.h`、`dialog.h`、`opcodes.def` |
| `save/` | 存档记录、文件服务、人物归档、保存／读取菜单；`records.h`、`files.h`、`archive.h`、`load_menu.h` |
| `resources/` | 资源目录查询、人物／敌人／NPC 定义与精灵资源绑定 |
| `render/` | 绘图原语、图像与数字、画面备份、时间轴动画 |
| `ui/` | 事件与服务上下文、主菜单、列表、消息和说明文字；`context.h`、`main_menu.h`、`list.h`、`messages.h` |
| `runtime/` | 字符串、内存操作、整数、格式化、软件浮点和位运算 |
| `core/` | 小端读写、32 位地址与内存访问接口；不含 CPU 寄存器上下文 |

原来的 `interaction_recovered.c` 已拆开，菜单、交易、装备、战斗动作和 NPC 逻辑不再共用一个实现文件。原 `game_recovered.c` 的启动、读档、地图、道具和战斗控制也分别归入所属目录。对外业务入口和已验证算法保留，内部帮助函数按所属模块命名，方便与反汇编及测试对应。

## 接口与依赖

每个模块从自己的 `.h` 暴露类型和函数，工作区布局及编译期断言随所属界面一起维护。人物运行态结构属于 `party/types.h`，存档编码结构属于 `save/records.h`。交易、战斗、动画和消息帮助函数归入各自模块，共享的内部帮助函数通过 `internal.h` 或 `*_internal.h` 声明，避免在多个实现中复制代码。

`app/host.h` 只描述具名操作和调用接口。应用操作枚举位于 `app/operations.def`；剧情操作码位于 `script/opcodes.def`。原函数地址、适配器钩子和固件槽位分别放在 `src/compat/9288t/abi/game_calls.def` 与 `script_bindings.def`，业务模块无需包含这些绑定。

```mermaid
flowchart TD
    Adapter[横屏与触屏适配] --> ABI[compat/9288t/abi：原平台调用约定]
    Entries[generated：原地址入口] --> ABI
    ABI --> Game[game：业务模块与模块接口]
    Game --> Memory[core/memory：数据地址访问]
    Tests[主机差分测试] --> Game
    Tests --> Oracle[generated/oracle：原指令对照]
```

原数据地址、存档格式和触屏工作区布局继续保留。本次整理建立模块边界，没有将平台移植与行为修改混入代码搬迁。

## 构建和修改

`tools/source_layout.py` 是目标构建和主机测试共用的源文件清单。新增 `.c` 文件时，在对应的 `GAME_MODULES` 或 `ABI_SOURCES` 中登记；对象文件按完整相对路径保存，允许不同目录使用相同文件名。

修改业务行为时，从对应领域的 `.c/.h` 开始；修改原调用约定时进入 `src/compat/9288t/abi/`；修改固件、横屏或触屏接口时进入外层适配代码。`src/generated/9288t/` 由工具生成，不手工修改。

`tests/test_modules.py` 检查源文件登记完整且唯一、业务层不引入 CPU／原地址分派接口、操作枚举与平台绑定一致，以及每个头文件均能独立编译。完整回归仍通过独立的原版指令对照验证函数行为。
