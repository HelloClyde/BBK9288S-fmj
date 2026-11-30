# 源码结构

整个 `src` 按四层维护。日常游戏功能从 `game/` 进入；设备适配、原平台调用约定和自动生成代码各有独立目录。

```text
src/
├── game/                    类型化的 C 游戏逻辑
│   ├── app/                 应用生命周期与主流程
│   ├── core/                内存访问与小端编码
│   ├── world/               地图、NPC、移动和遭遇
│   ├── party/               人物、属性、法术与成长
│   ├── inventory/           背包、交易、装备和道具
│   ├── combat/              战斗规则、指令、动作和表现
│   ├── script/              字节码、事件与剧情对话
│   ├── save/                存档、文件服务与菜单
│   ├── resources/           资源目录与定义装载
│   ├── render/              绘图、画面备份和动画
│   ├── ui/                  界面上下文、列表和消息
│   └── runtime/             整数、格式化、字符串和软件浮点
├── platform/9288s/          SDK 入口、固件、显示和触屏输入
├── compat/9288t/            原数据视图、CPU 上下文与调用桥接
│   └── abi/                 原地址入口与业务接口的绑定
└── generated/9288t/         原地址包装、分派、初始化数据与覆盖清单
    └── oracle/              仅供主机测试的原指令对照
```

## 接口归属

- 每个组件用同名 `.h` 暴露接口，模块协作使用 `internal.h` 或 `*_internal.h`。
- 交易、战斗、动画和消息格式化的帮助函数由对应模块维护，不集中塞进 UI 公共接口。
- `entry.c` 连接 SDK CRT 与恢复入口；`target.c/.h` 从固件屏幕尺寸配置显示、字模行跨度和触摸坐标。
- 平台层分别维护 `application.h`、`display.h`、`input.h`、`map_input.h`、`menu_input.h`；坐标转换位于 `coordinates.h`，固件状态位于 `context.h`。
- 原地址和触屏栈帧的数据视图位于 `compat/9288t/native_api.h`；原 CPU 寄存器与 ABI 处理也仅在兼容层使用。
- 字节序读写属于 `game/core/endian.h`，不需要依赖存档模块。
- 剧情对白使用专用输入模式，框内点按由平台层转成确定键；战斗点选与地图寻路分别维护于 `menu_input.c` 和 `map_input.c`。操作和实测范围见 [触屏操作](../docs/触屏操作.md)。

`game/` 不包含固件 SDK、CPU 上下文或生成入口。原数据地址、存档编码和触屏工作区布局保留，以维持已验证的原版行为。游戏模块的详细职责见 [game/README.md](game/README.md)。

## 构建与检查

`tools/source_layout.py` 是完整 C 构建、legacy 适配构建和主机回归共用的源文件清单。新增 `.c` 时登记所属模块；同名文件按完整相对路径生成对象文件，避免相互覆盖。测试对清单遗漏、重复、源码层次、接口绑定和独立头文件编译进行检查。

所有手写 `.c/.h` 使用根目录 `.clang-format`，固定工具版本见 `tools/requirements-format.txt`：

```sh
python -m pip install -r tools/requirements-format.txt
python tools/format_source.py --check
python -X utf8 -m unittest discover -s tests -v
```

需要格式化时省略 `--check`，也可用 `--clang-format` 指定 clang-format 18 的路径。该工具始终排除 `src/generated/`。生成代码只用 `tools/restore_c.py` 更新，再用其 `--check` 校验，不手工移动其中的入口、修改绑定或排版。
