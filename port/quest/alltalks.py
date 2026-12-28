#!/usr/bin/env python3
"""alltalks.py [-j N] [NAME..]: every step of every conversation (all but the seven of talks.py), original against the clang build (X). Hours for all; can be stopped and goes on where it was (NEW=1: again).
  alltalks.py list      persons, places, steps        alltalks.py show      the results so far
How: as talks.py. The Avatar is put before the person, the step is entered directly, then the first answer is always taken; once with none of the story flags the conversation asks for, once with all (only where it asks for any).
Persons and places come from the player's own files (world.py), steps and flags from the extracted conversations (DIALOGUE, made by `u9mods extract`).
Compared by picture: story flags, jumps between maps, conversations and rituals that begin, things carried. What differs is run again with three other roundings of the original: if the original differs from itself there too, it is chance.
Result: O/NAME.json. A step where nothing began in the original either is counted as 'empty'."""
import sys, os, re, glob, json, struct, subprocess, io, contextlib, threading
from concurrent.futures import ThreadPoolExecutor
H = os.path.dirname(os.path.realpath(__file__)); sys.path.insert(0, H); O = os.path.expanduser(os.environ.get('O', '~/.cache/u9run/alltalks')); X = os.environ.get('X', 'clang'); DLG = os.environ.get('DIALOGUE', os.path.expanduser('~/.cache/u9run/game_lx/mods/extracted/dialogue'))
import talks
PARTNERS, PLACES = {}, {}
def people():
    """name: (function that starts the talk, NPC number, map, x, y, z), steps, flags, things"""
    a = sys.argv; sys.argv = ['world.py', 'none']          # the place stands in the record of the NPC (map at 88, x, y); map 0 is no place, it holds the template of every NPC, with the right height
    with contextlib.redirect_stdout(io.StringIO()):
        try: import world as w
        except SystemExit: w = sys.modules['world']
    sys.argv = a; at = {}; r = w.reach(); [at.setdefault(o.type, []).append(o) for o in w.W if o.type < 512]
    rec = w.flx(w.path('static', 'npc.flx') or w.path('runtime', 'npc.flx')); rec = rec[min(rec)]; nm = {rec[316*i+4:316*i+40].split(b'\0')[0].decode('latin1').replace(' ', '').replace("'", '').lower(): i for i in range(len(rec)//316-1, -1, -1)}
    start = {l.split('\t')[2][19:]: l.split('\t')[0] for l in open(H+'/../../config/names.tsv', encoding='utf-8') if '\tConversation_Create' in l}; G = {}; no = []
    for f in sorted(glob.glob(DLG+'/*.txt')):
        t = open(f, encoding='utf-8').read(); c = re.search(r'^conversation (.*)', t, re.M); b = os.path.basename(f)[:-4]
        if not c or b in talks.WHO0: continue
        P = {k: int(v) for k, v in re.findall(r'^person (.*?) = (\d+)', t, re.M)}; n = P.get(c[1].strip(), nm.get(c[1].strip().lower(), next(iter(P.values()), None))); m, x, y = struct.unpack_from('<3I', rec, 316*n+88) if n is not None else (0, 0, 0); L = at.get(n, []); z = L[0].z if L else 0; L = [(m, x, y, z)]*(0 < m < 256 and x > 0 and z > 0) or [(o.map, o.x, o.y, o.z) for o in L if o.map in r and o.map]
        if n is None or b not in start or not L: no.append('%s (%s)' % (b, 'no number' if n is None else 'no start' if b not in start else 'on no map')); continue
        st = sorted({int(x) for s in re.findall(r'^step ([\d, ]+)', t, re.M) for x in re.findall(r'\d+', s)}); num = lambda p: sorted({int(x) for x in re.findall(p, t)})
        PARTNERS[b] = sorted(set(P.values())); PLACES[b] = [(o.map, o.x, o.y, o.z) for o in at.get(n, []) if o.map and (o.map, o.x, o.y) != (m, x, y)]
        G[b] = ((start[b], n*316) + L[0], st, num(r'\bflag (\d+)'), num(r'\bitem (\d+)')[:12])
    return G, no
talks.WHO0 = set(talks.WHO)
def once(n, s, p, k):
    b = '%s/run/%s_%d_%d' % (O, n, s, p); d = b+'_'+k; e = dict(os.environ, EVENTS='1', T='100', SAVE=os.path.expanduser('~/.cache/u9run/world/Britannian.sav')); e.update({'U9_SIM_ROUND': k[1:]} if k[1:] else {})
    subprocess.run([H+'/../simtest.sh', d, b+'.txt', b+'.calls', 'u9.exe' if k[0] == 'o' else X], env=e, stdin=subprocess.DEVNULL, capture_output=True); r = talks.seen(d); subprocess.run(['rm', '-rf', d]); return r
nof = lambda R: [re.sub(r'^\d+ ', '', x) for x in R or []]
def living(c, L, k, m):
    """the number of a living person made from record k on map m, as the original has them at the moment of the talk; the place is walked around until there is one"""
    b = c[:-6]; F = (0, 0x34, 0x58)+tuple(range(4, 36, 4)); R = [k]+list(range(352, 512)); D = [x for x in L.split('\n') if x and float(x.split(' ', 1)[0]) < 16]
    open(b+'.scan', 'w').write('\n'.join(D+['16 show *98F31C+%X' % (j*316+f) for j in R for f in F])+'\n'); open(b+'.scant', 'w').write('490 end\n'); d = b+'_scan'
    subprocess.run([H+'/../simtest.sh', d, b+'.scant', b+'.scan', 'u9.exe'], env=dict(os.environ, T='100', SAVE=os.path.expanduser('~/.cache/u9run/world/Britannian.sav')), stdin=subprocess.DEVNULL, capture_output=True)
    v = [int(x, 16) for x in re.findall(r'test: 16 show \*98F31C.*\ntest: = (\w+)', open(d+'/log', errors='replace').read())]; subprocess.run(['rm', '-rf', d]); q = len(F); T = [v[i:i+q] for i in range(0, len(v), q)]
    name = lambda t: struct.pack('<8I', *t[3:]).split(b'\0')[0]
    return next((j for j, t in zip(R[1:], T[1:]) if len(t) == q and t[0] and t[1] & 0xffff and t[2] == m and name(t) == name(T[0])), None) if len(T) == len(R) else None
def step(n, s, p):
    r = step_(n, s, p)
    if r[0] == 'empty' or r[0] == 'crash in both':          # guards, miners, peasants: many persons with one number. Each gets a record of its own (352 to 511) while the Avatar is near: talk to one of those
        c = '%s/run/%s_%d_%d.calls' % (O, n, s, p); L = open(c).read(); w = talks.WHO[n]; q = '16 4F1D90 ecx=&98F31C+%X\n' % w[1]; j = living(c, L, w[1]//316, w[2])
        if j: open(c, 'w').write(L.replace(q, '16 4F1D90 ecx=&98F31C+%X\n' % (j*316))); r = step_(n, s, p)
    if r[0] in ('empty', 'crash in both'):          # persons the story brings in later (+4C = FFFE), and partners who are on another map: put them there as the game does it, MoveNpcToMap
        c = '%s/run/%s_%d_%d.calls' % (O, n, s, p); L = open(c).read(); w = talks.WHO[n]; k = w[1]//316; B = ''.join('13 poke 10000720 0\n13 7118D0 &98F31C+%X 0x10000720 2\n13 4F26B0 ecx=*98F320 %d %d [%d,%d,%d]\n' % (j*316+0x4C, j, w[2], w[3]-60*i, w[4]-60*i, w[5]) for i, j in enumerate([k]+[j for j in PARTNERS.get(n, []) if j not in (0, k)]))
        open(c, 'w').write(L.replace('\n16 ', '\n'+B+'16 ', 1)); r = step_(n, s, p)
        if r[0] in ('empty', 'crash in both'): open(c, 'w').write(L)
    if r[0] in ('empty', 'crash in both'):          # nobody lives at the first place: the other places of this kind of person
        c = '%s/run/%s_%d_%d.calls' % (O, n, s, p); L = open(c).read(); w = talks.WHO[n]; q = '16 4F1D90 ecx=&98F31C+%X\n' % w[1]
        for m, x, y, z in PLACES.get(n, [])[:6]:
            M = re.sub(r'12 4DF250 ecx=\d+', '12 4DF250 ecx=%d' % m, re.sub(r'(12 49ED20 ecx=\S+ \$ 0 0 )\([^)]*\)', r'\1(%d.0,%d.0,%d.0)' % (x+90, y, z+30), L)); j = living(c, M, w[1]//316, m)
            if j: open(c, 'w').write(M.replace(q, '16 4F1D90 ecx=&98F31C+%X\n' % (j*316))); r = step_(n, s, p)
            if r[0] not in ('empty', 'crash in both'): break
    if p and r[0] == 'empty':          # with all flags the person may be gone from the world: set them when it is there already
        c = '%s/run/%s_%d_%d.calls' % (O, n, s, p); L = open(c).read().split('\n'); F = [x for x in L if x.startswith('11 6159F0')]; i = next(i for i, x in enumerate(L) if x.startswith('16 ')); L[i:i] = ['15.5'+x[2:] for x in F]; open(c, 'w').write('\n'.join(x for x in L if x not in F)); r = step_(n, s, p)
    return r
def step_(n, s, p):
    if os.environ.get('COVER_ONLY'): return 'original only', once(n, s, p, 'o'), None
    o, h = once(n, s, p, 'o'), once(n, s, p, 'h')
    if o == h: return 'crash in both' if 'CRASH' in (o or []) else 'empty' if not any('Conv' in x for x in o or []) else 'same', o, None
    for k in ('o1', 'o2', 'o3'):
        q = once(n, s, p, k)
        if q == h or nof(q) != nof(o) or nof(o) == nof(h) and q != o: return 'chance', o, h
    return 'time' if nof(o) == nof(h) else 'LOOK', o, h
def show():
    import collections; c = collections.Counter(); L = []
    for f in sorted(glob.glob(O+'/*.json')):
        for k, (w, o, h) in json.load(open(f)).items():
            c[w] += 1
            if w in ('LOOK', 'time', 'crash in both'): L.append('%-5s %s_%s: original %s | clang %s' % (w, os.path.basename(f)[:-5], k, [x for x in o or ['-'] if x not in (h or [])][:4], [x for x in h or ['-'] if x not in (o or [])][:4]))
    print('\n'.join(L)); print(len(glob.glob(O+'/*.json')), 'persons:', ', '.join('%s %d' % x for x in c.most_common())); return c['LOOK'] > 0
if __name__ == '__main__':
    a = sys.argv[1:]; j = int(os.environ.get('J', '3'))
    if a[:1] == ['show']: sys.exit(show())
    if a[:1] == ['-j']: j = int(a[1]); a = a[2:]
    G, no = people()
    if a == ['list']:
        for n, (w, s, f, i) in G.items(): print('%-28s NPC %3d map %3d  %3d steps, %2d flags' % (n, w[1]//316, w[2], len(s), len(f)))
        print(len(G), 'persons,', sum(len(s)*(2 if f else 1) for w, s, f, i in G.values()), 'runs of each program; left out:', ', '.join(no)); sys.exit()
    os.makedirs(O+'/run', exist_ok=True); lock = threading.Lock()
    keys = talks.keys; talks.keys = lambda f, g: '%d talkend 45\n' % f + keys(f, g)          # a run ends 1.5 seconds after its conversation
    with ThreadPoolExecutor(j) as pool:
        R = {}
        for n in a or G:
            w, st, fl, it = G[n]
            if os.path.exists('%s/%s.json' % (O, n)) and not os.environ.get('NEW'): continue
            talks.WHO[n] = w; talks.source = lambda q, g=G: (g[q][1], g[q][2], g[q][3])
            with contextlib.redirect_stdout(io.StringIO()): talks.make(O+'/run', [n])
            R[n] = {(s, p): pool.submit(step, n, s, p) for s in st for p in ((0, 1) if fl else (0,))}
        for n, q in R.items():
            D = {'%d_%d' % k: v.result() for k, v in q.items()}; json.dump(D, open('%s/%s.tmp' % (O, n), 'w')); os.replace('%s/%s.tmp' % (O, n), '%s/%s.json' % (O, n)); print(n, {w: sum(v[0] == w for v in D.values()) for w in {v[0] for v in D.values()}}, flush=True); [os.remove(f) for f in glob.glob('%s/run/%s_*' % (O, n)) if os.path.isfile(f)]
    sys.exit(show())
