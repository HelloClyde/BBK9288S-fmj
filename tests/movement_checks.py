"""Check the new menu and movement clock independently of the platform GUI."""
import ctypes as C
import re
import struct


def fixture(test):
    from test_restored import ROOT
    names = re.findall(r'FUMU_GAME_OPERATION\((\w+)\)',
                       (ROOT/'src/game/app/operations.def').read_text())
    operations = {name: index for index, name in enumerate(names)}
    invoke = C.CFUNCTYPE(C.c_uint32, C.c_void_p, C.c_uint32,
                        C.POINTER(C.c_uint32), C.c_uint32)
    setting = C.CFUNCTYPE(C.c_uint32, C.c_void_p, C.c_uint32)

    class Host(C.Structure):
        _fields_ = [('base', C.c_uint32), ('workspace', C.c_uint32),
                    ('context', C.c_void_p), ('invoke', invoke), ('walking_speed', C.c_void_p)]

    original = (ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()
    test.write(0x02716350, original[0x248+0x16350:0x248+0x16350+8060])
    test.write(0x027168ec, bytes(120))
    test.write(0x0271675c, b'\0')
    test.write(0x02890000, bytes(8192))
    return operations, invoke, setting, Host


def check_speed_menu(test):
    for enabled, current, selected in [(False, 0, 255), (True, 0, 1), (True, 1, 0),
                                        (True, 1, 255), (True, 0, 255)]:
        operations, invoke, setting, Host = fixture(test)
        choices = [3, 2, selected, 255] if enabled else [3, 255, 255]
        menus, settings, mode = [], [], [current]

        @setting
        def option(context, value):
            settings.append(value)
            if value < 2:
                mode[0] = value
            return mode[0]

        @invoke
        def call(context, operation, arguments, workspace):
            if operation == operations['SELECT_LIST']:
                text, highlighted = struct.unpack('<II', test.read(workspace, 8))
                columns, count = arguments[2], arguments[3]
                menus.append((count, columns, test.read(text, columns*count), highlighted))
                return choices.pop(0)
            return 0

        host = Host(0, 0x02890000, None, call,
                    C.cast(option, C.c_void_p).value if enabled else None)
        test.lib.fumu_open_map_menu.argtypes = [C.POINTER(Host)]
        test.lib.fumu_open_map_menu(C.byref(host))
        test.assertFalse(choices)
        test.assertEqual(menus[1][:2], (4 if enabled else 3, 8))
        if enabled:
            test.assertEqual(menus[1][2].decode('gbk'), '读入进度存储进度走路速度结束游戏')
            test.assertEqual(menus[2], (2, 4, '标准迅速'.encode('gbk'), current))
            test.assertEqual(settings, [2, selected] if selected < 2 else [2])
            test.assertEqual(mode[0], selected if selected < 2 else current)
        else:
            test.assertEqual(menus[1][2].decode('gbk'), '读入进度存储进度结束游戏')
            test.assertEqual(settings, [])


def check_separate_movement_clock(test):
    operations, invoke, setting, Host = fixture(test)
    events = [(0x148, 108), (0x148, 0), (0x144, 0), (0x7fe, 0)]
    calls, keys = [], []
    test.write(0x02716b3e, struct.pack('<H', 123))

    @invoke
    def call(context, operation, arguments, workspace):
        calls.append(operation)
        if operation == operations['READ_MAP_EVENT']:
            message, key = events.pop(0)
            test.write(arguments[1]+4, struct.pack('<IH', message, key))
        if operation == operations['WALK_MAP_STEP']:
            keys.append(test.read(arguments[0], 1)[0])
            test.write(arguments[0], b'\0')
            return 7 if len(keys) == 1 else 0
        if operation == operations['REDRAW_DIRTY_MAP']:
            test.assertEqual(test.read(0x02716b34, 1)[0] & 0x60, 0x60)
            test.write(0x02716b34, b'\0')
        return 0

    host = Host(0, 0x02890000, None, call, None)
    test.lib.fumu_map_event_loop.argtypes = [C.POINTER(Host)]
    test.lib.fumu_map_event_loop(C.byref(host))
    test.assertFalse(events)
    test.assertEqual(keys, [108, 0, 0])
    test.assertEqual(calls.count(operations['UPDATE_NPCS']), 1)
    test.assertEqual(calls.count(operations['DISPATCH_EVENT']), 1)
    test.assertEqual(test.read(0x02716b3e, 2), struct.pack('<H', 122))
    test.assertEqual(test.read(0x0271675c, 1), b'\xfe')


def check_fast_batch_stops(test):
    for portal, blocked, expected_steps in ((0, False, 2), (7, False, 1), (0, True, 1),
                                            (0, False, 1)):
        operations, invoke, setting, Host = fixture(test)
        events = [(0x148, 0x100 | 108), (0x7fe, 0)]
        calls, steps = [], []

        @invoke
        def call(context, operation, arguments, workspace):
            calls.append(operation)
            if operation == operations['READ_MAP_EVENT']:
                message, key = events.pop(0)
                test.write(arguments[1]+4, struct.pack('<IH', message, key))
            if operation == operations['WALK_MAP_STEP']:
                steps.append(test.read(arguments[0], 1)[0])
                if not blocked:
                    test.write(0x027168d9, bytes([(test.read(0x027168d9, 1)[0]+1)&255]))
                return portal
            return 0

        @setting
        def continuation(context, value):
            test.assertEqual(value, 3)
            return 0

        canceled = not portal and not blocked and expected_steps == 1
        host = Host(0, 0x02890000, None, call,
                    C.cast(continuation, C.c_void_p).value if canceled else None)
        test.lib.fumu_map_event_loop.argtypes = [C.POINTER(Host)]
        test.lib.fumu_map_event_loop(C.byref(host))
        test.assertEqual(steps, [108]*expected_steps)
        test.assertEqual(calls.count(operations['UPDATE_NPCS']), 0)
        test.assertEqual(calls.count(operations['DISPATCH_EVENT']), bool(portal))


def check_end_game_below_speed(test):
    for enabled, end_index in ((False, 2), (True, 3)):
        operations, invoke, setting, Host = fixture(test)
        choices = [3, end_index]

        @invoke
        def call(context, operation, arguments, workspace):
            return choices.pop(0) if operation == operations['SELECT_LIST'] else 0

        @setting
        def option(context, value):
            test.fail('End Game incorrectly opened walking speed')
            return 0

        host = Host(0, 0x02890000, None, call,
                    C.cast(option, C.c_void_p).value if enabled else None)
        test.lib.fumu_open_map_menu.argtypes = [C.POINTER(Host)]
        test.lib.fumu_open_map_menu(C.byref(host))
        test.assertFalse(choices)
        test.assertEqual(test.read(0x0271675c, 1), b'\xfd')
