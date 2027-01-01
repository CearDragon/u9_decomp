"""own.py [GAME.EXE] [--out FILE]: the game as a program of our own. All code comes from this repository; from the player's u9.exe (GOG) only the data is taken:
the tables, texts and resources, which the source names but does not contain.

  toolchain: clang (clang-cl), binutils-mingw-w64-i686 (the assembly of the software renderer), python with capstone and unicorn
  first      python port/build.py -j 4
  then       python port/own/own.py game/u9.exe              -> port/out/u9_own.exe and .map

How the program is laid out:
  .entry   where the original had its code. Nothing of it is left: at the address of each function stands a jump to our version. The tables in the data, the
           menu, the mods and the test scripts know functions by these addresses. Everything else there is int3.
  .rdata .data _ADATA .rsrc   the data, at its old addresses
  .own .owndata               our code, its constants, and the import table with msvcrt.dll for the C library
The result contains data of the game: never publish it."""
import sys, os, re, struct, subprocess, glob
H = os.path.dirname(os.path.abspath(__file__)); P = os.path.dirname(H); M = os.path.dirname(P); sys.path[:0] = [P, M + '/tools']
INIT = 0x77F000                                                         # the list of constructors of global objects
def table(name): return [l.rstrip('\n').split('\t') for l in open(H + '/' + name) if l.strip() and l[0] != '#']
def objects(O):
    """our runtime and the assembly, beside the other objects"""
    import asmobj, importlib.util as U; x = U.spec_from_file_location('port_build', P + '/build.py'); B = U.module_from_spec(x); x.loader.exec_module(B)
    for s, o in ((H + '/runtime.cpp', O + '/_own.obj'), (H + '/vr.cpp', O + '/_vr.obj')):
        if os.path.exists(o) and os.path.getmtime(o) >= max(os.path.getmtime(x) for x in (s, P + '/vr/vr.h')): continue
        r = subprocess.run([x for x in B.FLAGS if not x.startswith('/FI')] + ['/Fo' + o, s], cwd=M, capture_output=True, text=True)
        if r.returncode: sys.exit(r.stdout + r.stderr)
    for a in asmobj.build():
        q = O + '/' + os.path.basename(a); b = open(a, 'rb').read()
        if not os.path.exists(q) or open(q, 'rb').read() != b: open(q, 'wb').write(b)
def main():
    a = sys.argv[1:]; out = P + '/out/u9_own.exe'
    if '--out' in a: i = a.index('--out'); out = a[i+1]; del a[i:i+2]
    exe = os.path.abspath(a[0] if a else M + '/game/u9.exe')
    import equiv as E; E.ORIG = exe
    import link as K
    objects(K.O); ctx = K.context(); lib = K.Lib(); g = ctx.orig; text = g.secs[0]; lo, hi = text['va'], text['va'] + text['vsize']
    al = lambda x: (x + 0xfff) & ~0xfff; cb = al(g.base + g.image_size); db = cb + 0x500000
    L = K.Link(ctx, lib, cb, db); real = lambda n: n in lib.defs and not lib.defs[n][1]
    # ---- who stands behind which address
    F = {r['va']: n for r, n in K.functions(ctx, lib)}; by = {}
    for n, (b, stub) in lib.defs.items():
        if not stub and (k := K.funckey(n)): by.setdefault(k, n)
    for r in ctx.rows:
        if r['kind'] == 'func' and r['va'] not in F and r['va'] < K.B.CRT_LO and (k := K.funckey(r['cand'])) in by: F[r['va']] = by[k]
    for b in ('SoftPolygon_Loops_asm', 'SoftTile_Copy_asm'):
        for n, q in lib.get(b).by.items():
            r = ctx.find(n)
            if q['sec'] > 0 and r and lo <= r['va'] < hi: F.setdefault(r['va'], n); lib.defs[n] = (b, False)
    old = {}                                                             # own_XXXXXX takes the place of a function of the source; own_old_XXXXXX is that function
    for b in ('_own', '_vr'):
        for n in lib.get(b).by:
            if m := re.match(r'[_@]own_([0-9A-F]{6})(@|$)', n): v = int(m[1], 16); old[v] = F.get(v); F[v] = n
    for v, n in table('bodies.tsv'): F[int(v, 16)] = n
    jumps = {int(v, 16): int(t, 16) for v, t in table('joined.tsv')}; L.libs = {}; thunks = {}
    def lib_thunk(n):                                                    # jmp [place in the import table]; the place is filled in below
        if n not in L.libs: L.libs[n] = L.put(b'\xff\x25\0\0\0\0', 4, True); L.names.append((L.libs[n], 'msvcrt ' + n, 6))
        return L.libs[n]
    for v, n in table('library.tsv'):
        v = int(v, 16)
        if v not in F: thunks[v] = L.put(b'\xff\x25' + struct.pack('<I', int(n[1:-1], 16)), 4, True) if n[0] == '[' else lib_thunk(n)
    # ---- constructors of global objects: VC5 numbered them (_$E4), clang has one function for each file, called in place of the file's first one
    once = []; start, done, files = [], set(), {r['va']: r['cand'].split('@')[1] for r in ctx.rows if r['kind'] == 'func' and r['cand'].startswith('_$E')}
    i = INIT + 4
    while True:
        v, = struct.unpack('<I', g.read(i, 4)); i += 4
        if v and not lo <= v < hi: break
        if not v or v >= K.B.CRT_LO: continue
        while v in jumps: v = jumps[v]
        b = files.get(v)
        if v in F or b is None: start.append(v); continue
        n = '__GLOBAL__sub_I_%s.cpp' % b
        if b in done: continue
        done.add(b); c = lib.get(b) if os.path.exists(K.O + '/' + b + '.obj') else None
        q = c and next((q for q in c.syms.values() if q['name'] == n), None)
        if q is None: print('no constructors in', b, hex(v)); once.append((b, c)); continue
        start.append((c, q)); once.append((b, c))
    # ---- names
    gone = {}; orig = L.orig
    def find(c, q):
        n = q['name']
        if m := re.match(r'_own_lib_(\w+?)$', n): return lib_thunk(m[1])
        if m := re.match(r'[_@]own_entry_([0-9A-F]{6})(@\d+)?$', n): v = int(m[1], 16)
        elif m := re.match(r'[_@]own_old_([0-9A-F]{6})(@\d+)?$', n): return L.func(old[int(m[1], 16)])
        elif n == '_own_init': return L.init
        elif n == '_own_values': return L.vp
        elif re.match(r'[_@]own_', n): return None
        elif n == '_ldexp': return lib_thunk('ldexp')
        else: v = orig(c, q)
        if v is not None and lo <= v < hi and v not in F and v not in jumps and v not in thunks: gone.setdefault(v, (n, c.stem))
        return v
    L.orig = find
    L.init = L.put(b'\0' * 4 * (len(start) + 1), 4, False)
    L.vp = L.put(b'\0' * 4, 4, False)
    J = {v: L.func(n) for v, n in sorted(F.items())}
    L.run()
    for k, s in enumerate(start):
        v = s if isinstance(s, int) else L.place(s[0], s[1]['sec'], s[1], 'start') + s[1]['val']
        struct.pack_into('<I', L.data, L.init - db + 4 * k, v)
    b = lib.get('_own'); q = b.by['_own_start@0']; go = L.place(b, q['sec'], q, 'start') + q['val']
    L.run()
    # values that VC5's program works out at the start and clang puts into the file: copied to their old place before the constructors run
    V = []
    for b, c in once:
        for n, q in c.by.items():
            if q['sec'] < 1: continue
            s = c.secs[q['sec']-1]; r = ctx.find(n); v = orig(c, q)
            if v is None or v < g.secs[2]['va'] or n[:4] in ('??_7', '??_C') or s['ch'] & 0xA0 or not s['ch'] & 0x40: continue
            if v < g.secs[2]['va'] + g.secs[2]['rsize'] and any(g.read(v, s['size'])): continue                      # the player's data goes first
            V += [v, L.place(c, q['sec'], q, n) + q['val'], s['size']]; print('value from the source: %X %s, %d bytes' % (v, n, s['size']))
    L.run(); L.values = L.put(struct.pack('<%dI' % (len(V) + 1), *V, 0), 4, False); struct.pack_into('<I', L.data, L.vp - db, L.values)
    if L.miss: sys.exit('names without an address: %s' % list(L.miss.items())[:20])
    if gone: sys.exit('functions without a body:\n' + '\n'.join('  %X %s (%s)' % (v, *x) for v, x in sorted(gone.items())))
    # ---- import table: the old one and msvcrt.dll
    d = g.data; pe, = struct.unpack_from('<I', d, 60); imp, size = struct.unpack_from('<II', d, pe + 24 + 104); o = g.rva2off(imp); old = b''
    while struct.unpack_from('<I', d, o + 12)[0]: old += d[o:o+20]; o += 20
    names = sorted(L.libs); rva = lambda x: x - g.base
    hints = [rva(L.put(b'\0\0' + n.encode() + b'\0', 2, False)) for n in names]; dll = rva(L.put(b'msvcrt.dll\0', 4, False)); ths = struct.pack('<%dI' % (len(hints) + 1), *hints, 0)
    ilt = rva(L.put(ths, 4, False)); iat = L.put(ths, 4, False); dirs = old + struct.pack('<5I', ilt, 0, 0, dll, rva(iat)) + b'\0' * 20; where = rva(L.put(dirs, 4, False))
    for k, n in enumerate(names): struct.pack_into('<I', L.code, L.libs[n] - cb + 2, iat + 4 * k)
    # ---- the entries
    ent = bytearray(b'\xcc' * (hi - lo)); J.update(thunks); last = 0
    for v, t in jumps.items():
        while t in jumps: t = jumps[t]
        if v not in J and t in J: J[v] = J[t]
    for v in sorted(J):
        if v < last: sys.exit('%X: no room for a jump' % v)
        ent[v-lo:v-lo+5] = b'\xe9' + struct.pack('<I', (J[v] - v - 5) & 0xffffffff); last = v + 5
    # ---- the file
    S = [(b'.entry', lo, bytes(ent), hi - lo, 0x60000020)]
    for s in g.secs[1:]: S.append((s['name'].encode(), s['va'], g.read(s['va'], s['rsize']), s['vsize'], 0x40000040 if s['name'] == '.rsrc' else 0xC0000040))   # .rdata too: Windows writes the addresses of the imports into it
    S += [(b'.own', cb, bytes(L.code), db - cb, 0x60000020), (b'.owndata', db, bytes(L.data), len(L.data), 0xC0000040)]
    oh, = struct.unpack_from('<H', d, pe + 20); h = bytearray(b'MZ' + b'\0' * 58 + struct.pack('<I', 64) + b'PE\0\0' + struct.pack('<HHIIIHH', 0x14c, len(S), 0, 0, 0, oh, 0x12f) + d[pe+24:pe+24+oh]); op = 88
    # 0x12f: may use addresses above 2 GB (the runtime of a headset needs room; the game's pointers were tried there under u9linux)
    struct.pack_into('<BBIII', h, op + 2, 14, 0, hi - lo + len(L.code), 0, 0); struct.pack_into('<I', h, op + 16, rva(go)); struct.pack_into('<II', h, op + 32, 0x1000, 0x200)
    struct.pack_into('<HHHHHH', h, op + 40, 4, 0, 0, 0, 4, 0); struct.pack_into('<II', h, op + 56, al(db + len(L.data)) - g.base, 0x1000); struct.pack_into('<IHH', h, op + 64, 0, 2, 0)
    struct.pack_into('<II', h, op + 72, 0x400000, 0x10000); struct.pack_into('<II', h, op + 104, where, len(dirs))
    for k in range(16):
        if k not in (1, 2): struct.pack_into('<II', h, op + 96 + 8 * k, 0, 0)
    body = bytearray(); at = 0x1000
    for n, va, raw, vs, ch in S:
        raw += b'\0' * (-len(raw) % 0x200); h += struct.pack('<8sIIIIIIHHI', n, vs, rva(va), len(raw), at + len(body), 0, 0, 0, 0, ch); body += raw
    open(out, 'wb').write(bytes(h) + b'\0' * (at - len(h)) + body); os.chmod(out, 0o755)
    V = {t: v for v, t in J.items()}
    open(out + '.map', 'w').write(''.join('%08X\t%s\t%s\n' % (v, '%08X' % V[v] if v in V else '-', n) for v, n, _ in sorted(L.names)))
    print('%s: %d functions, %d joined addresses, %d library functions, %d starts; code %d KB, data %d KB' % (out, len(F), len(jumps), len(names), len(start), len(L.code) >> 10, len(L.data) >> 10))
if __name__ == '__main__': main()
