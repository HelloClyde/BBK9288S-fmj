"""Verify that a recovered D300 image contains C-built code and original assets."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import struct
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]))
from build import SOURCE_SHA256,ORIGINAL_CODE,ORIGINAL_LIBRARY,TARGET_CODE


def audit(original, recovered, resources=None):
    if sha256(original).hexdigest() != SOURCE_SHA256:
        raise ValueError('Unsupported original executable SHA-256')
    if recovered[:4] != b'D300':
        raise ValueError('Not a D300 image')
    declared_size = struct.unpack_from('<I',recovered,8)[0]
    code_offset,code_size,code_end = struct.unpack_from('<III',recovered,0x98)
    if code_offset != TARGET_CODE or code_end != code_offset + code_size:
        raise ValueError('Invalid code boundaries')
    if declared_size != len(recovered) or not 0 < code_size <= 0x100000:
        raise ValueError('Invalid size or target memory limit exceeded')
    raw = original[ORIGINAL_CODE:ORIGINAL_LIBRARY]
    # The full former executable text, except the short new C startup, must be
    # unmapped zero padding. All original address tokens resolve through C.
    gap = recovered[TARGET_CODE + 0x100:TARGET_CODE + 0x16350]
    if any(gap):
        raise ValueError('Original code address range contains executable bytes')
    initial = original[ORIGINAL_CODE+0x16350:ORIGINAL_LIBRARY]
    if recovered[TARGET_CODE+0x16350:TARGET_CODE+len(raw)] != initial:
        raise ValueError('Initialized data differs from original')
    if resources is None:
        library, library_offset = recovered[code_end:], code_end
        storage = 'embedded'
    else:
        if len(recovered) != code_end:
            raise ValueError('External-resource executable has unexpected trailing bytes')
        library, library_offset = resources, 0
        storage = 'external'
    if library[:-4] != original[ORIGINAL_LIBRARY:-4]:
        raise ValueError('Resource library changed')
    if len(library) < 4 or struct.unpack_from('<I',library,len(library)-4)[0] != library_offset:
        raise ValueError('Wrong library trailer offset')
    text = original[ORIGINAL_CODE:ORIGINAL_CODE+0x16350]
    if text in recovered[:code_end]:
        raise ValueError('Original executable text was embedded')
    return dict(recovered_sha256=sha256(recovered).hexdigest(),code_bytes=code_size,
                memory_limit_bytes=0x100000,resource_bytes=len(library),resource_storage=storage,
                resource_sha256=sha256(library).hexdigest(),
                initialized_data_bytes=len(initial),original_text_bytes=0x16350,
                original_text_embedded=False,original_code_range_zeroed=True,
                resource_library_identical=True)


if __name__ == '__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('original',type=Path)
    parser.add_argument('recovered',type=Path)
    parser.add_argument('--resources',type=Path,help='separate 9288S .lib resource file')
    args=parser.parse_args()
    resources=args.resources.read_bytes() if args.resources else None
    print(json.dumps(audit(args.original.read_bytes(),args.recovered.read_bytes(),resources),indent=2))
