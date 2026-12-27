#!/usr/bin/env python3
"""Checks the table descriptions in schema/*.txt against the program (format: DESIGN.md, "Tables").

schema_check.py [-n ROWS] [-q] [TABLE ...]     -n: rows to print (default 3), -q: only errors and hints
Error: the loader would read or write something wrong.  Hint: look at it.
"""
import bisect, glob, os, re, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..', '..')
EXES = [os.path.join(ROOT, '..', '..', 'gamedata', 'u9.exe'), os.path.join(os.environ.get('U9_GAME','.'), 'u9.exe')]
TYPES = {'i8': 'b', 'u8': 'B', 'i16': 'h', 'u16': 'H', 'i32': 'i', 'u32': 'I', 'f32': 'f', 'f64': 'd', 'hex8': 'B', 'hex16': 'H', 'hex32': 'I', 'text': 'I'}
MAXCOL = 80                                     # as in tables.c
errors = hints = 0


def err(t, s):
    global errors; errors += 1; print(f'ERROR {t}: {s}')


def hint(t, s):
    global hints; hints += 1; print(f'hint  {t}: {s}')


class Exe:
    def __init__(self, path):
        self.d = d = open(path, 'rb').read()
        pe = struct.unpack_from('<I', d, 0x3C)[0]
        n, opt = struct.unpack_from('<H', d, pe + 6)[0], struct.unpack_from('<H', d, pe + 20)[0]
        base = struct.unpack_from('<I', d, pe + 52)[0]
        self.sec = []
        for i in range(n):
            o = pe + 24 + opt + 40 * i
            vs, va, rs, ro = struct.unpack_from('<4I', d, o + 8)
            self.sec.append((d[o:o + 8].rstrip(b'\0').decode(), base + va, min(vs, rs) if vs else rs, ro))

    def section(self, a, n=1):                  # only the part that is stored in the file
        return next((s for s in self.sec if s[1] <= a and a + n <= s[1] + s[2]), None)

    def get(self, a, n):
        s = self.section(a, n)
        return self.d[a - s[1] + s[3]:][:n] if s else None

    def text(self, a):
        s = self.section(a)
        if not s: return None
        o = a - s[1] + s[3]
        return self.d[o:self.d.index(b'\0', o)].decode('latin1')


def size_of(ty):
    if ty in TYPES: return struct.calcsize('<' + TYPES[ty])
    m = re.fullmatch(r'str:(\d+)', ty)
    if m: return int(m[1]) or None
    return {'flags:8': 1, 'flags:16': 2, 'flags:32': 4}.get(ty)


def parse(path):
    f, tabs, t = os.path.basename(path), [], None
    for no, l in enumerate(open(path, encoding='ascii', errors='replace'), 1):
        l, at = l.strip(), f'{f}:{no}'
        if not l or l[0] == '#': continue
        if '\ufffd' in l: err(at, 'only plain ASCII letters are allowed')
        w, _, r = l.partition(' '); r = r.strip()
        if w == 'table':
            if t: err(at, f"'end' of table {t['name']} is missing")
            if not re.fullmatch(r'[a-z][a-z0-9_]*', r): err(at, f"bad name '{r}'")
            t = dict(name=r, file=f, cols=[], cells=[], values={}, about=0); tabs.append(t); continue
        if not t: err(at, f"'{w}' outside of a table"); continue
        if w == 'end': t = None
        elif w == 'about': t['about'] += 1
        elif w in ('title', 'key'): t[w] = r
        elif w in ('address', 'count', 'rows', 'size'):
            if w in t: err(at, f"'{w}' twice")
            try: t[w] = int(r, 16 if w in ('address', 'count') else 10)
            except ValueError: err(at, f"bad number '{r}'")
        elif w in ('column', 'cell'):
            p = r.split(None, 3)
            if len(p) < 4: err(at, f'{w} needs name, place, type and description'); continue
            if size_of(p[2]) is None: err(at, f"unknown type '{p[2]}'"); continue
            if '|' in p[3]: err(at, "'|' in a description")
            try: t['cols' if w == 'column' else 'cells'].append((p[0], int(p[1], 10 if w == 'column' else 16), p[2]))
            except ValueError: err(at, f"bad place '{p[1]}'")
        elif w == 'values':
            p = r.split(); v = {}
            for x in p[1:]:
                m = re.fullmatch(r'(-?\d+|0x[0-9A-Fa-f]+)=([^\s=|+]+)', x)
                if not m: err(at, f"number=word is expected, not '{x}'"); continue
                k = int(m[1], 0) & 0xffffffff
                if k in v or m[2] in v.values(): err(at, f"'{x}': number or word twice")
                v[k] = m[2]
            if p[0] not in [c[0] for c in t['cols'] + t['cells']]: err(at, f"'values' for the unknown column '{p[0]}'")
            if p[0] in t['values']: err(at, f"'values' twice for {p[0]}")
            t['values'][p[0]] = v
        else: err(at, f"unknown word '{w}'")
    if t: err(f, f"'end' of table {t['name']} is missing")
    return tabs


def value(exe, b, ty, words, where, odd):
    """The value as text; what looks wrong for this type goes into odd."""
    if ty.startswith('str:'):
        s = b.split(b'\0')[0]
        if any(c < 32 or c > 126 for c in s): odd.append(f'{where}: no text: {s[:20]!r}')
        return s.decode('latin1')
    if ty.startswith('flags:'):
        v = int.from_bytes(b, 'little'); out = [w for k, w in words.items() if v & k]
        rest = v & ~sum(words)
        if rest: odd.append(f'{where}: bits without a word: {rest:X}')
        return '+'.join(out + ([hex(rest)] if rest else [])) or '0'
    v = struct.unpack('<' + TYPES[ty], b)[0]
    if ty == 'text':
        s = exe.text(v) if v else '(none)'
        if s is None or any(ord(c) < 32 and c != '\n' or ord(c) > 126 for c in s): odd.append(f'{where}: {v:X} is no address of a text')
        return repr(s)
    if ty[0] == 'f':
        if v and not 1e-5 <= abs(v) <= 1e7 or v != v: odd.append(f'{where}: strange number {v:g}')
        return f'{v:.6g}'
    if ty.startswith('hex'): return f'{v:0{2 * len(b)}X}'
    k = v & 0xffffffff
    if words and k in words: return words[k]
    if words and len(words) > 1: odd.append(f'{where}: {v} has no word')
    if abs(v) > 1000000: odd.append(f'{where}: strange number {v} ({v & 0xffffffff:X})')
    return str(v)


def known_variables():
    g = []
    for l in open(os.path.join(ROOT, 'config', 'globals.tsv'), encoding='latin1'):
        p = l.rstrip('\n').split('\t')
        if re.fullmatch('[0-9A-Fa-f]{8}', p[0]): g.append((int(p[0], 16), p))
    return sorted(g, key=lambda x: x[0])


def users(p):
    return {x.split(':')[0].strip().lstrip('0') for x in p[6].split(',') if x.strip()} if len(p) > 6 else set()


def check_table(exe, t, g, show):
    n = t['name']; missing = [k for k in ('title', 'address', 'rows', 'size') if k not in t]
    if missing or not t['cols']: err(n, 'missing: ' + ', '.join(missing or ['columns'])); return None
    a, rows, size, cols = t['address'], t['rows'], t['size'], t['cols']; end = a + rows * size
    if not t['about']: hint(n, "no 'about'")
    if len(cols) > MAXCOL: err(n, f'{len(cols)} columns, the loader takes {MAXCOL}')
    if len({c[0] for c in cols}) != len(cols): err(n, 'two columns with the same name')
    if any(c[0] in ('row', 'name') for c in cols): err(n, "a column must not be called 'row' or 'name'")
    used = [None] * size
    for c, o, ty in cols:
        if o < 0 or o + size_of(ty) > size: err(n, f'column {c} is outside of the row'); return None
        if not ty.startswith('str') and o % size_of(ty): hint(n, f'column {c}: odd offset {o}')
        for i in range(o, o + size_of(ty)):
            if used[i]: err(n, f'columns {used[i]} and {c} overlap at {i}'); break
            used[i] = c
    if not exe.section(a, rows * size): err(n, f'{a:X}-{end:X} is not in the stored part of one section'); return None
    if exe.section(a)[0] == '.text': err(n, 'the table lies in the code'); return None
    data = exe.get(a, rows * size)
    free = [i for i in range(size) if not used[i]]
    if free:
        filled = [r for r in range(rows) if any(data[r * size + i] for i in free)]
        hint(n, f'bytes without a column: {",".join(map(str, free))}' + (f'; not zero in {len(filled)} rows' if filled else ' (all zero)'))
    if 'count' in t:
        b = exe.get(t['count'], 4); c = struct.unpack('<I', b)[0] if b else None
        if c != rows: err(n, f'rows is {rows}, but the program says {c} at {t["count"]:X}')
        if a <= t['count'] < end: err(n, 'the count lies in the table')
    # variables that begin in the table
    own = set(); starts = {o for _, o, _ in cols}; i = bisect.bisect_left(g, a, key=lambda x: x[0])
    first = users(g[i][1]) if i < len(g) and g[i][0] == a else set()
    while i < len(g) and g[i][0] < end:
        v, p = g[i]; i += 1
        if v == a: continue
        o = (v - a) % size
        if v - a >= size and p[3].isdigit() and int(p[3]) > 8: err(n, f'runs into the variable {v:X} {p[1]} ({p[3]} bytes)')
        elif v - a >= size and o == 0 and users(p) and first and not users(p) & first: own.add(f'{v:X} {p[1]}')
        elif o not in starts and o not in free: own.add(f'{v:X} {p[1]} (in the middle of a column)')
    if own: hint(n, f'known variables with other users in the table: {", ".join(sorted(own)[:4])}')
    odd, out = [], []
    keys = t.get('key', 'row').split(); seen = {}
    for k in keys:
        if k != 'row' and k not in [c[0] for c in cols]: err(n, f"key '{k}' is no column")
    for r in range(rows):
        vals = [value(exe, data[r * size + o:][:size_of(ty)], ty, t['values'].get(c, {}), f'row {r} {c}', odd) for c, o, ty in cols]
        out.append(vals)
        if keys != ['row']:
            k = tuple(v for v, c in zip(vals, cols) if c[0] in keys)
            if k in seen: hint(n, f'rows {seen[k]} and {r} have the same key {"/".join(k)}: only the first can be named by it')
            seen.setdefault(k, r)
    for x in odd[:6]: hint(n, x)
    if len(odd) > 6: hint(n, f'... {len(odd) - 6} more')
    if show:
        print(f'\n== {n} ({t["file"]}): {a:X}-{end:X}, {rows} rows of {size}: {t["title"]}')
        print('row | ' + ' | '.join(c[0] for c in cols))
        for r in range(min(show, rows)): print(r, '|', ' | '.join(out[r]))
        if rows > show: print(rows - 1, '|', ' | '.join(out[-1]))
    return (a, end, n)


def check_cells(exe, t, g, show):
    if t['cols'] or 'address' in t: err(t['name'], 'cells and columns in one table')
    if len(t['cells']) > MAXCOL: err(t['name'], f"{len(t['cells'])} cells, the loader takes {MAXCOL}")
    if len({c[0] for c in t['cells']}) != len(t['cells']): err(t['name'], 'two cells with the same name')
    know, res = dict(g), []
    if show: print(f'\n== {t["name"]} ({t["file"]}): {len(t["cells"])} cells')
    for c, a, ty in t['cells']:
        n = size_of(ty); b = exe.get(a, n); odd = []
        if not b or exe.section(a)[0] == '.text': err(c, f'{a:X} is not in the stored part of a data section'); continue
        v = value(exe, b, ty, t['values'].get(c, {}), c, odd)
        for x in odd: hint(t['name'], x)
        u = users(know[a]) if a in know else set()
        if a not in know: hint(c, f'{a:X} is no known variable')
        if show: print(f'{c} | {v} | {a:X}, functions: {" ".join(sorted(u)) or "?"}')
        res.append((a, a + n, c))
    return res


def main():
    a = sys.argv[1:]; show = 3
    if '-q' in a: a.remove('-q'); show = 0
    if '-n' in a: i = a.index('-n'); show = int(a[i + 1]); del a[i:i + 2]
    exe = Exe(next(p for p in EXES if os.path.exists(p))); g = known_variables(); names, spans, rows = {}, [], 0
    for p in sorted(glob.glob(os.path.join(HERE, 'schema', '*.txt'))):
        for t in parse(p):
            if t['name'] in names: err(t['name'], f"also in {names[t['name']]}")
            names[t['name']] = t['file']
            if a and t['name'] not in a: continue
            if t['cells']: spans += check_cells(exe, t, g, show)
            else:
                s = check_table(exe, t, g, show)
                if s: spans.append(s); rows += t['rows']
                if 'count' in t: spans.append((t['count'], t['count'] + 4, 'count of ' + t['name']))
    spans.sort()
    for x, y in zip(spans, spans[1:]):
        if y[0] < x[1]: err(x[2], f'overlaps {y[2]} at {y[0]:X}')
    print(f'\n{len(names)} tables, {rows} rows, {errors} errors, {hints} hints')
    return 1 if errors else 0


if __name__ == '__main__': sys.exit(main())
