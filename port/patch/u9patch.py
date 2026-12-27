#!/usr/bin/env python3
"""u9patch.py [FOLDER]: the same as u9patch.exe, to read before you run it. Needs only Python 3.
Reads u9.exe and u9_clang.patch in FOLDER (default: this one) and writes u9_clang.exe there. u9.exe is only read. No network, no other files.
On Linux this is not needed: "./u9linux u9_clang.patch" puts the changes on in memory."""
import hashlib, os, struct, sys

def apply(program, patch):
    if patch[:8] != b'U9PATCH1': sys.exit('u9_clang.patch is damaged')
    size, digest, new_size, new_digest, pieces = struct.unpack('<I32sI32sI', patch[8:84])
    if len(program) != size or hashlib.sha256(program).digest() != digest:
        sys.exit('This u9.exe is not the one the patch is made for. It has to be the version that GOG sells, unchanged.')
    out = bytearray(program) + bytes(new_size - size)
    at = 84
    for _ in range(pieces):
        place, length = struct.unpack_from('<II', patch, at)
        out[place:place + length] = patch[at + 8:at + 8 + length]
        at += 8 + length
    if hashlib.sha256(out).digest() != new_digest: sys.exit('u9_clang.patch is damaged')
    return bytes(out)

if __name__ == '__main__':
    folder = sys.argv[1] if len(sys.argv) > 1 else '.'
    read = lambda name: open(os.path.join(folder, name), 'rb').read()
    result = apply(read('u9.exe'), read('u9_clang.patch'))
    with open(os.path.join(folder, 'u9_clang.new'), 'wb') as f: f.write(result)
    os.replace(os.path.join(folder, 'u9_clang.new'), os.path.join(folder, 'u9_clang.exe'))
    print('u9_clang.exe is ready; u9.exe is unchanged')
