"""Create a deterministic 9288S installation ZIP without including user saves."""
import argparse
from hashlib import sha256
from pathlib import Path
import struct
from zipfile import ZipFile, ZipInfo, ZIP_DEFLATED

ROOT = Path(__file__).resolve().parents[1]


def package(executable, output, resources=None):
    data = executable.read_bytes()
    if (data[:4] != b'D300' or data[0x0c:0x14] != '娱乐'.encode('gbk').ljust(8, b'\0')
            or struct.unpack_from('<I', data, 0x50)[0] != 0x12345678):
        raise ValueError('Choose the 9288S package, not the V600 executable')
    if struct.unpack_from('<I', data, 8)[0] != len(data):
        raise ValueError('Invalid D300 file length')
    digest = sha256(data).hexdigest()
    library = (resources or executable.with_suffix('.lib')).read_bytes()
    if len(library)<4 or struct.unpack_from('<I',library,len(library)-4)[0]!=0:
        raise ValueError('Expected the external resource library with a zero start offset')
    code_offset,code_size=struct.unpack_from('<II',data,0x98)
    if len(data)!=code_offset+code_size:
        raise ValueError('Executable still contains embedded resources; rebuild it')
    resource_digest = sha256(library).hexdigest()
    instructions = ('伏魔记 · BBK9288S\n\n将“系统”目录合并到设备 A: 根目录。\n'
        '程序：A:\\系统\\程序\\伏魔记.exe\n'
        '资源：A:\\系统\\数据\\游戏\\伏魔记.lib\n'
        '两个文件都必须安装，文件名不要更改。\n'
        '系统\\数据 是原游戏的存档目录；合并目录时保留已有 .game 和 .cfg 文件。\n'
        '程序按实际屏幕尺寸适配；160×240 竖屏需顺时针旋转设备观看。\n'
        '已修复启动片头闪过及开场对白结束后画面停滞的问题。\n'
        '对白字模缓存与画面提交、按下预规划寻路已优化，迅速档进一步提速。\n'
        '在 系统→走路速度 选择 标准/迅速；设置保存在 系统\\数据\\伏魔记.cfg。\n'
        '系统菜单中，走路速度位于结束游戏上方。\n'
        '地图外或留白处点按会走向最近的可达格子，按方向键可取消寻路。\n'
        '构建、资源审计和原生 CPU/ABI 组件测试已通过。\n'
        '原厂 9288S 固件模拟环境已验证启动、剧情对话退出、地图移动与菜单；全剧情和真机尚待验证。\n'
        '源码：https://github.com/HelloClyde/BBK9288S-fmj\n')
    entries = {'系统/程序/伏魔记.exe': data, '系统/数据/游戏/伏魔记.lib': library,
               'README.txt': instructions.encode('utf8'),
               'SHA256SUMS': (digest+'  系统/程序/伏魔记.exe\n'+resource_digest+
                             '  系统/数据/游戏/伏魔记.lib\n').encode('utf8')}
    output.parent.mkdir(parents=True, exist_ok=True)
    with ZipFile(output, 'w', compression=ZIP_DEFLATED, compresslevel=9) as archive:
        for name, content in entries.items():
            info = ZipInfo(name, date_time=(1980, 1, 1, 0, 0, 0))
            info.compress_type = ZIP_DEFLATED
            info.create_system = 3
            info.external_attr = ((0o40755 << 16) | 0x10) if name.endswith('/') else (0o100644 << 16)
            archive.writestr(info, content)
    with ZipFile(output) as archive:
        assert archive.testzip() is None
        assert archive.read('系统/程序/伏魔记.exe') == data
        assert archive.read('系统/数据/游戏/伏魔记.lib') == library
    print(f'{output}: {sha256(output.read_bytes()).hexdigest()}')


if __name__ == '__main__':
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--executable', type=Path, default=ROOT/'dist/伏魔记.exe')
    p.add_argument('--resources',type=Path,help='separate resource library; defaults beside executable')
    p.add_argument('-o', '--output', type=Path, default=ROOT/'dist/BBK9288S-fmj-9288S.zip')
    a = p.parse_args()
    package(a.executable, a.output,a.resources)
