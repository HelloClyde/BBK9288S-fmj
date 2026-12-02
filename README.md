# 伏魔记 · BBK9288S

将 9288T 原版《伏魔记》还原为 C，并移植到 9288S。基于 [BBK9288S-sdk](https://github.com/HelloClyde/BBK9288S-sdk)，采用 240×160 横屏画面，兼容听说王 600。

398/398 个索引入口已恢复为高层 C，正式产物不包含原机器码。支持实体键、触屏对话与战斗、地图自动寻路和两档走路速度，兼容原存档并修复人物乱序存档丢失问题。

![原厂 9288S 固件模拟器画面](docs/响应速度-寻路终点.png)

## 安装

构建后，将文件复制到设备：

| 文件 | 安装位置 |
| --- | --- |
| `dist/伏魔记.exe` | `A:\系统\程序\伏魔记.exe` |
| `dist/伏魔记.lib` | `A:\系统\数据\游戏\伏魔记.lib` |

也可将安装 ZIP 中的“系统”目录合并到 A: 根目录，保留已有 `.game` 存档和 `.cfg` 设置。160×240 竖屏设备需顺时针旋转 90° 观看。

## 操作

| 输入 | 操作 |
| --- | --- |
| 方向键／确定／退出 | 移动和选择／确认和互动／打开菜单或返回 |
| 点击对话框 | 推进下一页对白 |
| 点击地图 | 自动寻路；地图外和留白处选择最近可达格，方向键可取消 |
| 点击菜单或战斗界面 | 选择条目、指令、法术、道具和目标 |
| 上下滑动 | 滚动物品说明，或切换人物属性页 |

在「系统 → 走路速度」选择「标准／迅速」，设置重启后保留。迅速同时加快连走响应和移动，适用于按键与触屏寻路。

## 构建

需要 Windows、Python 3.11+、Git、GitHub CLI，以及指定版本的 9288T 原版 `伏魔记.exe`。SDK、工具链权限与原版文件校验要求见[构建说明](docs/9288S构建.md)。

```powershell
git clone --recurse-submodules https://github.com/HelloClyde/BBK9288S-fmj.git
cd BBK9288S-fmj
python sdk/tools/bootstrap.py
python -X utf8 build.py 'C:/path/to/原版伏魔记.exe'
python -X utf8 tools/package_install.py
```

输出程序、独立资源和 `dist/BBK9288S-fmj-9288S.zip` 安装包。V600 构建增加 `--target v600 -o dist/伏魔记-V600.exe`，安装时仍命名为 `伏魔记.exe`。

## 验证与文档

122 组主机回归通过，已在原厂 9288S 固件模拟环境验证启动、对白、地图移动和菜单。全剧情与真机仍待验证，原版专用音频接口暂未适配。

- [构建与验证](docs/9288S构建.md) · [最新响应优化记录](docs/响应速度优化.md)
- [源码结构](src/README.md) · [C 还原进度](docs/C还原进度.md) · [游戏主流程](docs/游戏主流程.md)
- [触屏操作](docs/触屏操作.md) · [走路速度与寻路](docs/走路速度与寻路.md) · [人物存档修复](docs/人物存档顺序核查.md)

游戏及资源来自 9288T 原版《伏魔记》。感谢原开发团队，以及 [BBK9288S-sdk](https://github.com/HelloClyde/BBK9288S-sdk)、[bbk9288s-qemu](https://github.com/HelloClyde/bbk9288s-qemu)、[llvm-s1c33](https://github.com/autch/llvm-s1c33) 和 [BBK9288S-600-BBasic](https://github.com/HelloClyde/BBK9288S-600-BBasic) 的维护者。
