# 伏魔记 · BBK9288S

以 9288T 原版《伏魔记》为依据的 C 还原项目，仓库名为 `BBK9288S-fmj`。默认使用固定版本的 [BBK9288S-sdk](https://github.com/HelloClyde/BBK9288S-sdk) 编译和打包原版 9288S 的 D300 下载应用，游戏画面为横向 240×160，输出按固件报告的实际屏幕尺寸适配；保留 `--target v600` 构建听说王 600 的旋转版本。

**398/398 个索引入口已恢复为高层 C，覆盖 32,386 条非前缀指令。** 原 EXE 仅提供资源、图标和初始化数据，正式产物不复制原机器码。代码按 [game / platform / compat / generated 四层](src/README.md) 组织，完整 122 组主机回归通过。9288S 与 V600 的验证范围分别记录，历史 V600 截图不作为原版 9288S 的界面验证。见 [9288S 构建与验证](docs/9288S构建.md)、[C 还原进度](docs/C还原进度.md) 和 [游戏主流程](docs/游戏主流程.md)。

已修复原版人物乱序存档丢失问题：`1、3、2` 等队伍顺序，以及仅有角色 2、3 或中间缺员的队伍，保存重读后保持人物和数据。存档格式保持兼容，详见 [人物存档顺序核查与修复](docs/人物存档顺序核查.md)。

标题菜单已参照 9288S《海盗船》改为首次按下响应，保留首次按键，避免等待松开或按键重复；显示改为合并重绘和打包像素旋转，减少整帧处理。原厂 9288S 固件模拟环境验证了标题点按、单次按键、新游戏及对话点击，详见 [输入响应修复](docs/输入响应修复.md)。

已修复“还是先去见师父吧”后卡住：平台内部完成重绘消息，避免地图提示反复重画而阻塞输入和定时器；提交整帧时显式更新可见 LCD。原厂 9288S 固件模拟环境验证了该句退出、按键移动、触屏寻路与菜单，外部 LIB 的资源读取也从 686 次降至 22 次。见 [对话后卡住修复](docs/对话后卡住修复.md)。

启动缓冲已改为动态申请，说明文字和寻路工作区按需分配，关闭应用时释放；BSS 从约 190 KB 降至 2.4 KB，当前 EXE 约 328 KB。启动片头使用定时器逐帧播放，恢复正常动画，详见 [启动与片头修复](docs/启动与片头修复.md)。

对白与地图画面在等待输入前提交，文字字模按需缓存，整帧拷贝与位图绘制减少逐像素处理。触屏按下时准备路径，松手立即走第一步；拖动取消。详见 [响应速度优化](docs/响应速度优化.md)。

## 安装与操作

先按下方命令构建，将 `dist/伏魔记.exe` 安装到 `A:\系统\程序\伏魔记.exe`，资源 `dist/伏魔记.lib` 安装到 `A:\系统\数据\游戏\伏魔记.lib`。也可将安装 ZIP 中的“系统”目录直接合并到 A: 根目录。程序读取实际屏幕尺寸：横屏直接显示，160×240 竖屏旋转输出，较大屏幕居中显示。全剧情与真机运行尚待验证。

V600 使用 `dist/伏魔记-V600.exe`，安装时仍命名为 `伏魔记.exe`，放入 `A:\系统\程序\`，从「系统 → 游戏」进入并顺时针旋转设备 90°。

![历史 V600 模拟器画面（非原版 9288S 界面验证）](docs/landscape-preview.png)

| 输入 | 游戏操作 |
| --- | --- |
| 四个方向键 | 按横屏上看到的方向走动或选择 |
| 确定 | 确认、互动和推进对话 |
| 点击剧情对话框 | 松开时推进一页，效果与确定键相同；框外点按和拖动不推进 |
| 退出 | 跳过序章、打开游戏菜单或返回，由游戏所在场景决定 |
| 触屏点按 | 在地图上自动走路，选择菜单、存读档档位和战斗指令 |
| 触屏上下拖动 | 在说明框里跟手滚动文字。在属性状态等分页界面，上滑下一页，下滑上一页 |

在地图上点一个能到达的格子，角色会沿原版地图的道路走过去，绕开墙和挡路的角色。再次点地可以改目的地，按实体键可以中止自动走路。

地图外、边缘或留白区域也可点按，角色会走到离点击位置最近的可达格子。在「系统 → 走路速度」选择「标准／迅速」，该选项位于「结束游戏」上方。迅速进一步缩短长按连走等待与间隔，每个移动节拍最多走两格，触屏寻路同步提速。设置保存在 `A:\系统\数据\伏魔记.cfg`，重启后继续使用。详见 [走路速度与寻路](docs/走路速度与寻路.md)。

在地图上按退出键打开游戏菜单，再点菜单条目。手指在同一条目内轻点并松开时确认，拖动或点空白不会选中条目。在「系统」可以读档、存档或返回标题。标题上的「再续前缘」可以读取已有存档。在标题画面按退出键，返回设备的应用列表。

战斗中可以点圆盘上的指令，再点子菜单、可见的法术和道具，或点需要选择的角色和敌人。实体方向键和确定键也能操作战斗。

在物品说明框里按住文字上下拖动，松手后会停在当前阅读位置。「属性 → 状态」可以上下滑动翻页。在地图菜单里施法选人时，上下滑动右侧属性框可以切换人物属性页。

剧情对白可直接点按对话框继续，长对白逐页点击。触屏操作和本轮验证范围见 [触屏操作说明](docs/触屏操作.md)。

## 源码与原版接口

| 文件 | 职责 |
| --- | --- |
| [src/platform/9288s/application.c](src/platform/9288s/application.c) | 程序入口、窗口管理和固件服务适配 |
| [src/platform/9288s/display.c](src/platform/9288s/display.c) | 横屏输出、绘图、文字和说明框滚动 |
| [src/platform/9288s/input.c](src/platform/9288s/input.c) | 原生消息循环、方向键映射和滑动手势 |
| [src/platform/9288s/map_input.c](src/platform/9288s/map_input.c) | 地图点按、碰撞、寻路和逐格移动 |
| [src/platform/9288s/menu_input.c](src/platform/9288s/menu_input.c) | 标题、存读档、菜单和战斗点选 |
| [src/platform/9288s/context.h](src/platform/9288s/context.h) | 固件、窗口状态与画布尺寸；各组件分别提供同名头文件 |
| [src/platform/9288s/coordinates.h](src/platform/9288s/coordinates.h) | 横屏触摸坐标转换与拖动阈值 |
| [src/compat/9288t/native_api.h](src/compat/9288t/native_api.h) | 已确认的原版调用地址、C 参数类型和数据布局 |
| [src/README.md](src/README.md) | 完整源码四层结构、接口归属与格式检查 |
| [src/game/README.md](src/game/README.md) | 模块结构与接口说明：12 个职责目录、业务与 ABI 分层、构建清单 |
| [src/game/app/](src/game/app/) | 应用启动、窗口、局生命周期和清理 |
| [src/game/world/](src/game/world/) | 地图、场景、NPC、移动与遭遇 |
| [src/game/party/](src/game/party/) | 人物模型、属性、法术和升级 |
| [src/game/inventory/](src/game/inventory/) | 背包、交易、装备和地图道具 |
| [src/game/combat/](src/game/combat/) | 战斗规则、指令、动作、回合、状态和表现 |
| [src/game/script/](src/game/script/) | 剧情字节码、事件、资源调用和对话 |
| [src/game/save/](src/game/save/) | 存档编码、文件服务、归档和存读档菜单 |
| [src/game/resources/](src/game/resources/) | 资源目录、定义装载和精灵绑定 |
| [src/game/render/](src/game/render/) | 绘图、画面备份与时间轴动画 |
| [src/game/ui/](src/game/ui/) | 事件上下文、主菜单、列表和文字界面 |
| [src/game/runtime/](src/game/runtime/) | 字符串、整数、格式化、软件浮点和位运算 |
| [src/game/core/](src/game/core/) | 32 位数据地址、内存访问与小端读写 |
| [src/compat/9288t/abi/](src/compat/9288t/abi/) | 原地址入口到 C 业务接口的调用约定与固件绑定 |
| [src/generated/9288t/](src/generated/9288t/) | 自动生成的原地址包装、覆盖清单和测试用原指令对照 |
| [src/compat/9288t/runtime.c](src/compat/9288t/runtime.c) | 原 CPU 寄存器、标志和可寻址栈的兼容操作 |
| [src/compat/9288t/bridge.c](src/compat/9288t/bridge.c) | 固件与横屏触屏层的调用桥接及回调重入 |
| [tools/source_layout.py](tools/source_layout.py) | 目标构建与主机回归共用的模块源文件清单 |
| [tools/restore_c.py](tools/restore_c.py) | 可重复生成与核对 C 实现，遇到未知指令或非法入口报错 |

程序段内 1707 条直接调用指向 381 个入口，加上已确认的程序入口和窗口回调，初始整理出 383 个入口；数值、文件和控制流分析又确认了十五个入口，目前为 398 个。软件浮点区段分析补入共享加法、单精度运算及比较包装的六个入口；另行补入的 `0x0270143E` 识别三组数字串。其中数字绘制区新增确认 `0x027001F8` 的独立“绘数并等待”函数体；索引校正与语义恢复分别记录。部分新补入口尚未发现直接调用，识别依据及行为见对应说明。索引中的调用地址指向 `call` 或 `call.d` 指令本身。用途未确认的条目保留空栏，间接调用入口只列了已确认的部分。[查看原版函数索引](原版函数索引.tsv)

默认构建编译主体和适配层全部 C 文件。原来的直接调用点变为 C 调用；间接调用和跳转表按已确认地址分派到 C 函数。运行时没有原版机器码解释器。`build.py` 的 `INPUT_PATCHES` 记录 40 个适配调用点，恢复器将其变为带类型的 C 适配调用。

仓库中的 [原版反汇编清单](reference/原版反汇编.txt) 在汇编旁标出函数索引、直接调用地址和 C 适配函数对应的原版调用点。入口之间可能包含数据或尚未识别的间接调用入口，可用地址和调用关系定位改动位置。要从本地原版 EXE 重新生成清单，在项目目录运行以下命令。

```powershell
python -X utf8 .\disassemble.py '..\original\伏魔记.exe' --decoder-dir '..\bbk9288s-qemu\scripts'
```

## 构建

构建需要 Windows、Python 3.11+、Git、GitHub CLI，以及指定版本的 9288T 原版 `伏魔记.exe`。SDK 为子模块，固定提交 `b5101489ac9524f5e75e3ca9115bf69a36861906`；SDK 和工具链附件目前是私有的，读取需要 `gh auth login` 的账号权限。

```powershell
git clone --recurse-submodules https://github.com/HelloClyde/BBK9288S-fmj.git
cd BBK9288S-fmj
python sdk/tools/bootstrap.py
python -X utf8 build.py 'C:/path/to/原版伏魔记.exe'
```

输出 `dist/伏魔记.exe` 与独立的 `dist/伏魔记.lib`，使用 SDK CRT、原版 Apmk 和 SDK 的图标／D300 校验。EXE 不再内嵌游戏资源，LIB 从固定数据目录读取；装载程序、初始化数据与 BSS 保持在 1 MiB 范围内。`--toolchain` 或 `BBK9288S_TOOLCHAIN` 可选择符合 SDK 原生 GNU33 ABI 的工具链；默认不再依赖开发机的外部 SDK 路径。

```powershell
# 保留 ELF，执行无固件的原生入口／窗口 ABI 组件验证
python -X utf8 build.py 'C:/path/to/原版伏魔记.exe' --work-dir build/9288s
python -X utf8 tools/verify_9288s.py --build-dir build/9288s

# 原有 V600 移植；安装到设备时文件名仍为“伏魔记.exe”
python -X utf8 build.py 'C:/path/to/原版伏魔记.exe' --target v600 -o dist/伏魔记-V600.exe

# 重新生成、主机回归与资源／原机器码审计
python -X utf8 tools/restore_c.py 'C:/path/to/原版伏魔记.exe'
python -X utf8 -m unittest discover -s tests -v
python -X utf8 tools/audit_executable.py 'C:/path/to/原版伏魔记.exe' dist/伏魔记.exe --resources dist/伏魔记.lib
python -X utf8 tools/package_install.py
```

主机验证需要 GCC（可通过 `CC` 指定；Windows 自动识别 MSYS2 UCRT64）。`--target v600 --legacy` 可构建历史机器码补丁版用于对照，此模式不能称为 C 主体还原版。目录和验证详情见 [9288S 构建说明](docs/9288S构建.md)。

## 上游依赖与致谢

移植以步步高 9288T 版《伏魔记》为基础，游戏及其资源来自原版。感谢原版开发团队及以下工具的维护者。

- 当前 SDK 为 [BBK9288S-sdk](https://github.com/HelloClyde/BBK9288S-sdk)，以子模块固定；该 SDK 的接口头文件与 CRT 衍生自 `BBK9288S-600-BBasic`，原验证提交为 [`85390b4`](https://github.com/HelloClyde/BBK9288S-600-BBasic/commit/85390b4e0e1336f876f292a3045b21d08440b732)。
- 反汇编清单使用 `bbk9288s-qemu` 的 S1C33 解码器，验证提交为 [`1bc4054`](https://github.com/HelloClyde/bbk9288s-qemu/commit/1bc4054ec2dfd263bbe593978ebcd320fc0d75b7)。
- 本地 S1C33 工具链基于 [`llvm-s1c33` 的 `f6e7f2d`](https://github.com/autch/llvm-s1c33/commit/f6e7f2d31f56b80e74f116f96f6fac5ffb126cf7)，使用 BBK GNU33 ABI 补丁。

## 验证

最新版本修正了实际屏幕尺寸、字模行跨度和窗口绘制提交顺序；外置资源内容保持一致。内存画面与 LCD 的对比、可用固件实测及边界见 [显示乱码修复](docs/显示乱码修复.md)。

当前 9288S 版本的构建和组件验证见 [9288S 构建说明](docs/9288S构建.md)。C 还原与触屏功能的历史 V600 验证见 [C 还原进度](docs/C还原进度.md)。本节以下保留此前 V600 二进制适配版的记录。

使用内核标识 `0100200701202201` 的听说王 600 固件在模拟器中验证了启动、序章、开局对话、四向移动、菜单、存读档和退出。重启模拟器后从「再续前缘」读取了先前保存的进度。模拟器面板为 160×240，截图顺时针转 90° 即为游戏画面。

对白颜色以同一句开场对白的 9288T 原版画面为准，并在听说王 600 模拟器上复测了序章、对白和菜单。

在同一固件的模拟器上验证了物品说明在抬笔前跟手滚动，也检查了滚动边界、反向拖动、属性页翻页、地图和普通对白。

用培元术验证了选人画面的属性框可以上下滑动切页，翻页期间真气保持不变，按确定后施法才消耗真气。

在同一固件上验证了触摸点选标题、游戏菜单和子菜单，以及点选第三个档位存档、从游戏菜单和标题读档。也验证了点空白或拖动不会触发菜单。

自动走路在模拟器上验证了绕墙、到达指定格子、经出口切换地图和方向键中止。战斗在双敌人测试场景中验证了点选指令、使用点中的法术和道具，以及攻击点中的敌人。

拆分源码后，在同一固件上与上一版对比了 15 个画面，并逐项核对了方向键和寻路坐标、存档槽位、道具动作和攻击目标。

尚未在真机测试。原版专用音频接口暂未适配。
