"""Compare native sidecar loading with the original small-transfer path."""
import ctypes as C
import struct


def check_external_resource_loading(test):
    word = C.c_uint32
    pointer = C.c_void_p
    open_call = C.CFUNCTYPE(word, pointer, pointer, pointer)
    seek_call = C.CFUNCTYPE(word, pointer, word, word, C.c_ubyte)
    read_call = C.CFUNCTYPE(word, pointer, pointer, word, word)
    close_call = C.CFUNCTYPE(word, pointer, word)
    allocate_call = C.CFUNCTYPE(word, pointer, word)
    void_call = C.CFUNCTYPE(None, pointer)
    seed_call = C.CFUNCTYPE(C.c_ubyte, pointer)

    class FileOps(C.Structure):
        _fields_ = [('context', pointer), ('open', open_call), ('seek', seek_call),
                    ('read', read_call), ('write', pointer), ('close', close_call),
                    ('remove', pointer), ('find_first', pointer), ('find_next', pointer),
                    ('find_close', pointer), ('tell', close_call)]

    class InitOps(C.Structure):
        _fields_ = [('context', pointer), ('allocate', allocate_call),
                    ('clear_screen', void_call), ('restart_timer', void_call),
                    ('clock_seed', seed_call), ('resource_path', pointer)]

    initialize = test.lib.fumu_initialize_game_resources
    initialize.argtypes = [word, C.POINTER(FileOps), C.POINTER(InitOps), pointer]
    initialize.restype = None
    path = C.create_string_buffer(b'a:\\sidecar.lib')
    for length in (4, 1023, 1024, 32767, 32768, 32769, 65536, 701577):
        for offset in (0, min(256, length - 4)):
            payload = bytes((i * 37 + 11) & 255 for i in range(length - 4)) + struct.pack('<I', offset)
            results = []
            for external in (False, True):
                state = dict(position=0, cursor=0x028a0000, sizes=[], reads=[], paths=[])

                @open_call
                def opened(context, filename, mode):
                    state['position'] = 0
                    state['paths'].append(C.string_at(filename))
                    return 1

                @seek_call
                def seek(context, file, displacement, origin):
                    if displacement & 0x80000000:
                        displacement -= 0x100000000
                    start = (0, state['position'], len(payload))[origin]
                    state['position'] = min(len(payload), max(0, start + displacement))
                    return state['position']

                @read_call
                def read(context, target, size, file):
                    start = state['position']
                    data = payload[start:start + size]
                    C.memmove(target, data, len(data))
                    state['position'] += len(data)
                    state['reads'].append(size)
                    return len(data)

                @allocate_call
                def allocate(context, size):
                    address = state['cursor']
                    state['sizes'].append(size)
                    state['cursor'] += (size + 63) & ~63
                    return address

                closed = close_call(lambda context, file: 0)
                tell = close_call(lambda context, file: state['position'])
                noop = void_call(lambda context: None)
                seed = seed_call(lambda context: 42)
                fs = FileOps(None, opened, seek, read, None, closed, None, None, None, None, tell)
                ops = InitOps(None, allocate, noop, noop, seed,
                              C.addressof(path) if external else None)
                workspace = C.create_string_buffer(776)
                test.write(0x02716350, bytes(32768))
                test.write(0x02717a64, b'original.exe\0')
                test.write(0x02717a7c, b'rb\0')
                test.write(0x02717a80, b'save\0')
                test.write(0x028a0000, b'\xa5' * 0x100000)
                initialize(0, C.byref(fs), C.byref(ops), workspace)
                test.assertEqual(test.read(0x028a0000, length - offset), payload[offset:])
                test.assertEqual(test.read(0x028a0000 + length - offset, 1024), b'\xa5' * 1024)
                test.assertEqual(state['paths'], [b'a:\\sidecar.lib'] * 2 if external
                                 else [b'original.exe'] * 2)
                block = 32768 if external else 1024
                test.assertEqual(state['reads'], [4] + [block] * (length // block) + [length % block])
                results.append((test.read(0x02716350, 32768),
                                test.read(0x028a0000, 0x100000), state['sizes']))
            test.assertEqual(results[0], results[1], (length, offset))
