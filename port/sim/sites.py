"""sites.py [N]: chooses places for the world runs from the map files: marker points (type 0x46E, so there is ground to stand on) with many and different creatures around.
Prints: NAME MAP X Y Z, then what is near. The list used by worldsaves.sh is sites.txt."""
import collections, os, re, struct, sys
G = os.environ.get('U9_GAME', os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../../../gamedata')) + '/'
F = {}
for r in ('static', 'runtime'):
    for x in os.listdir(G + r): F.setdefault(x.lower(), G + r + '/' + x)
def objects(m):
    d = open(F['nonfixed.%d' % m], 'rb').read(); w, h = struct.unpack_from('<II', d, 0x14); ds = 0x20 + 4*w*h + 4
    for i in range(w*h):
        p = struct.unpack_from('<I', d, 0x20 + 4*i)[0]
        if not p: continue
        pg = ds + (p & ~1); bx, by = struct.unpack_from('<II', d, pg + 12)
        for s in range(16):
            r = struct.unpack_from('<I', d, pg + 32 + 4*s)[0]
            while r:
                a = ds + (r & ~1); r, x, y, z, t = struct.unpack_from('<IHHHH', d, a); yield t, bx + x, by + y, z
N = open(F['npc.flx'], 'rb').read(); o = struct.unpack_from('<I', N, 0x80)[0]; name = [N[o+i*316+4:o+i*316+36].split(b'\0')[0].decode('latin1') for i in range(352)]
WANT = [(9, 14), (14, 1), (16, 1), (17, 1), (18, 1), (19, 1), (20, 1), (24, 2), (25, 2), (26, 2), (35, 1), (40, 1), (43, 1), (44, 1), (45, 2), (46, 2), (47, 2), (50, 1), (51, 1), (54, 1), (61, 1), (62, 1), (63, 1), (64, 1), (90, 1)]
seen = collections.Counter()
for m, n in WANT:
    O = list(objects(m)); C = [q for q in O if 0 < q[0] < 352]; M = [q for q in O if q[0] == 0x46e] or [(0, q[1]+90, q[2], q[3]) for q in C]; took = []
    h = open(F['terrain.%d' % m], 'rb').read(0x88)[8:].split(b'\0')[0].decode('latin1'); h = re.sub(r'\W+', '', h)[:14]
    for k in range(n):
        best = None
        for q in M:
            if any(abs(q[1]-t[1]) + abs(q[2]-t[2]) < 5000 for t in took): continue
            near = collections.Counter(c[0] for c in C if abs(c[1]-q[1]) < 1500 and abs(c[2]-q[2]) < 1500 and abs(c[3]-q[3]) < 600)
            v = sum(min(c, 4) / (1 + seen[t]) for t, c in near.items())
            if best is None or v > best[0]: best = v, q, near
        if not best or best[0] <= 0: break
        took.append(best[1]); seen.update(best[2].keys()); q = best[1]
        print('%s%s %d %d %d %d' % (h, chr(97+k) if n > 1 else '', m, q[1], q[2], q[3] + 40), '#', ', '.join('%s %d' % (name[t], c) for t, c in best[2].most_common()))
