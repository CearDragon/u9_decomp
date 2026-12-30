#!/usr/bin/env python3
"""cover.py: which functions of the game our tests use, so that new tests go where none has been.
  cover.py run PART..      runs parts of the tests with the original program and counts:  world day save fixes spells talks story quest ways ui   (J=2 at a time)
  cover.py add PART DIR    puts results of other runs into the tally: any run with U9_COVER=DIR and U9_COVER_LIST=FILE (cover.py list > FILE) set
  cover.py report          writes sim/COVERAGE.md
  cover.py show NAME..     functions of a class (or with this text in their name): used by which parts, or never; and who calls them
  cover.py next [N]        functions never used, whose caller IS used: one more condition, and they run
The tally is sim/coverage.tsv: address and the parts that used it. It only grows. How it is counted: linux/cover.c.
It says that a function was entered, not that its result is right or that every branch of it was gone through. Counted in the original program: what only the clang build has (menu, fixes, mods) is not in it."""
import sys, os, re, glob, struct, subprocess, collections, shutil
H = os.path.dirname(os.path.realpath(__file__)); C = H+'/../config/'; TALLY = H+'/sim/coverage.tsv'; OUT = os.path.expanduser(os.environ.get('R', '~/.cache/u9run/cover'))
EXE = os.path.realpath(os.path.expanduser(os.environ.get('G', '~/.cache/u9run/game_lx'))+'/u9.exe')
rows = lambda f: [l.rstrip('\n').split('\t') for l in open(C+f, encoding='utf-8', errors='replace')]
NAMES = {int(r[0], 16): r[1:] for r in rows('names.tsv')[1:]}
FN = {int(r[0], 16): r for r in rows('functions.tsv')[1:] if re.fullmatch('[0-9A-Fa-f]{8}', r[0])}
UNUSED = set()          # filled by calls()
AREAS = [('Conversations of single persons', r'.+ConversationProcess$'), ('Conversations: common part', r'Conversation|Reply|Speech(?!Codec|File)|Subtitle|HeadTurn'),
  ('Creatures and people: brains', r'AI_|NpcManager|NpcRecord|NpcObject|BeeLine|.*Path(find|Grid)|Highway|Marker'), ('Daily life', r'(Master)?Activity|AreaManager|Area$'),
  ('Movement', r'.*(MovementCon|MoveCon|CamCon)|UAAnimCon|PlayerControl|.*Support$|JointTurn|TurnToAngle'), ('Spells', r'Spell|Poof|FireRing|Skeleton[RM]|MagicEye|Gate|.*Teleport|Charm|Wait(ToHurl|ToCreate)|FireBall|FireMissle|Explosion|Invuln'),
  ('Renderers other than Glide', r'(DirectX|Software|CD3D|Soft|DisplayDevice)'), ('Drawing', r'.*Rasterizer|Glide|.*Fog|Light|Camera|Mesh|Model|Terrain|Surface|Tga|Bitmap|.*Palette|Screen|Appearance|Chunk|ActiveChunk|WeaponTrail|AfterImage|Effect|Element|ScaleItem|Debug|Strike|AvatarView|Animation|NodeName|TextureC|Matrix|SightFlash|FrameStats|Weather|Torch'),
  ('Sound and movies', r'.*Sound|Music|Sfx|SpeechCodec|SpeechFile|Movie|WaveOut|Codec|Buffer'), ('Windows, books, text', r'.*(Gump|Bar|Button|Text|Book|Dialog|Window|Cursor|Picture|ListBox|Scroll)|OFC|InterfacePanel|Paginator|ShopItem|KeyPrompt|MonoConsole'),
  ('Input', r'Key|Input|CommandList'), ('Things and mechanisms', r'.*(Process|Usecode|Timer|Item|Mover|Trigger|Treasure|Projectile|Lanthorn|FlameThrower)|Usecode|Ship|Lift|Shrine|Object|Arrow|Delay|Blow|Spirit|.*Turner'),
  ('Collision and physics', r'Collision|Physics|Rigid|Space|Box|Sweep|Contact|.*Plane|Vector|Quaternion|Rect|Pair'), ('Files, saves, maps', r'.*(File|Flx|Streamer|Loader|LoadThread|Resources|Finder|Pool)|SaveGame|Map|World|Memory|Cache|LinkedList|DoublyLinked|IntSet|Process|TypeNames|Game')]
def area(a):
    c = NAMES[a][0]; f = FN.get(a, [''] * 7)
    if f[6] == 'library' or a >= 0x714000 and c == '-': return 'C library'
    if c == '-': return 'Functions without a class'
    return next((n for n, p in AREAS if re.match(p, c)), 'Other classes')
def load(): return {int(a, 16): set(p.split(',')) for a, p in (l.split() for l in open(TALLY) if l[0] != '#')} if os.path.exists(TALLY) else {}
def add(part, d):
    import fcntl; lock = open(os.path.join('/tmp', 'u9cover.%d.lock' % os.getuid()), 'w'); fcntl.flock(lock, fcntl.LOCK_EX)          # two parts may end at the same time
    t = load(); n0 = len(t); new = 0; fs = [f for f in glob.glob(d+'/*') if os.path.isfile(f)]
    for f in fs:
        b = open(f, 'rb').read(); n = min(struct.unpack_from('<I', b)[0], len(b)//4-1)
        for a in struct.unpack_from('<%dI' % n, b, 4):
            if a in NAMES: s = t.setdefault(a, set()); new += part not in s; s.add(part)
    with open(TALLY, 'w') as o: o.write('# address, parts of the tests that enter it (cover.py)\n'); o.writelines('%X\t%s\n' % (a, ','.join(sorted(t[a]))) for a in sorted(t))
    print('%s: %d runs, %d functions, %d of them used by no part before' % (part, len(fs), sum(part in s for s in t.values()), len(t)-n0))
def run(parts):
    q = H+'/quest/'; J = os.environ.get('J', '2'); os.makedirs(OUT, exist_ok=True); lst = OUT+'/list.txt'; open(lst, 'w').writelines('%x\n' % a for a in sorted(NAMES))
    cmd = dict(world=[H+'/worldtest.sh'], day=[H+'/daytest.sh'], save=[H+'/savetest.sh'], fixes=[H+'/fixtest.sh'], spells=[H+'/spelltest.sh'], spellways=['env', 'WAYS=save hop spam', H+'/spelltest.sh'], things=['python3', H+'/thingtest.py'], talks=[q+'talktest.sh'], quest=[H+'/questtest.sh'], ways=[H+'/questtest.sh', 'ways'], story=['python3', q+'play.py', 'run', 'o'], ui=['python3', H+'/uitest.py'])
    for p in parts:
        d = OUT+'/hits/'+p; shutil.rmtree(d, ignore_errors=True); os.makedirs(d)
        e = dict(os.environ, U9_COVER=d, U9_COVER_LIST=lst, COVER_ONLY='1', KINDS='o', J=J, O=OUT+'/'+p, FXO=OUT+'/'+p, SIM='1')
        with open(OUT+'/%s.txt' % p, 'w') as o: subprocess.run(cmd[p], env=e, stdin=subprocess.DEVNULL, stdout=o, stderr=subprocess.STDOUT)
        add(p, d)
def calls():
    """who calls whom: every call and jump to the start of a function; addresses in data (tables of virtual functions) count as 'table'.
    Unused is what no used function calls or names and no table holds, and what no test has entered."""
    b = open(EXE, 'rb').read(); pe = struct.unpack_from('<I', b, 60)[0]; n = struct.unpack_from('<H', b, pe+6)[0]; s = pe+24+struct.unpack_from('<H', b, pe+20)[0]; by = collections.defaultdict(set)
    S = [struct.unpack_from('<4I', b, s+40*i+8) for i in range(n)]
    for a in NAMES:
        z = int(FN[a][2]) if a in FN and FN[a][2].isdigit() else 0
        o = next((a-0x400000-v+r for vs, v, rs, r in S if v <= a-0x400000 < v+max(vs, rs)), 0)
        for i in range(z-3):          # the address itself: a callback, a table of its own
            t = struct.unpack_from('<I', b, o+i)[0]; t in NAMES and t != a and by[t].add(a)
        for m in re.finditer(b'[\xe8\xe9]', b[o:o+z]):
            i = m.start()
            if i+5 <= z: t = a+i+5+struct.unpack_from('<i', b, o+i+1)[0]; t in NAMES and t != a and by[t].add(a)
    vs, v, rs, r = S[1]; 
    for vs, v, rs, r in S[1:3]:
        for (x,) in struct.iter_unpack('<I', b[r:r+rs//4*4]):
            if x in NAMES: by[x].add(0)
    to = collections.defaultdict(set); [to[c].add(x) for x in by for c in by[x]]
    ok = set(load()) | {a for a in NAMES if 0 in by[a] or a == ENTRY(b)}; new = list(ok)
    while new: k = to[new.pop()]-ok; ok |= k; new += k
    UNUSED.clear(); UNUSED.update(set(NAMES)-ok); return by
def ENTRY(b): pe = struct.unpack_from('<I', b, 60)[0]; return 0x400000+struct.unpack_from('<I', b, pe+40)[0]
name = lambda a: '%X %s' % (a, NAMES[a][1] if NAMES[a][0] == '-' else NAMES[a][0]+'::'+NAMES[a][1])
size = lambda a: int(FN[a][2]) if a in FN and FN[a][2].isdigit() else 0
def nexts(t, by): return sorted((a for a in NAMES if a not in t and a not in UNUSED and any(c in t for c in by[a] if c)), key=lambda a: -size(a))
def report():
    t = load(); by = calls(); live = [a for a in NAMES if a not in UNUSED]; g = collections.defaultdict(list); parts = sorted({p for s in t.values() for p in s}); L = []
    for a in live: g[area(a)].append(a)
    pc = lambda x, n: '%.0f %%' % (100*x/n) if n else '-'; ex = {p: sum(s == {p} for s in t.values()) for p in parts}; cov = lambda l: [a for a in l if a in t]
    L += ['# Functions of the game that our tests use', '', 'Written by `port/cover.py report`; do not edit. A function counts when it was entered at least once in the original program. That does not say that its result was checked, or that all its branches ran.', '',
          '**%d of %d functions (%s), %s of their code by size.** Not counted: %d functions that nothing in the program can reach.' % (len(cov(live)), len(live), pc(len(cov(live)), len(live)), pc(sum(map(size, cov(live))), sum(map(size, live))), len(UNUSED)), '',
          '## Parts of the tests', '', '| Part | Functions | Only in this part |', '|---|---|---|'] + ['| %s | %d | %d |' % (p, sum(p in s for s in t.values()), ex[p]) for p in parts]
    L += ['', '## Areas, least used first', '', '| Area | Used | Of | Share | Never used, bytes of code |', '|---|---|---|---|---|']
    for k in sorted(g, key=lambda k: len(cov(g[k]))/len(g[k])): L.append('| %s | %d | %d | %s | %d |' % (k, len(cov(g[k])), len(g[k]), pc(len(cov(g[k])), len(g[k])), sum(size(a) for a in g[k] if a not in t)))
    L += ['', '## Classes never used at all', '']
    k = collections.defaultdict(list)
    for a in live: k[NAMES[a][0]].append(a)
    for ar in sorted(g):
        z = sorted((c for c in k if c != '-' and not cov(k[c]) and area(k[c][0]) == ar), key=lambda c: -sum(map(size, k[c])))
        if z: L += ['**%s:** %s' % (ar, ', '.join('%s (%d)' % (c, len(k[c])) for c in z)), '']
    n = nexts(t, by); L += ['## Nearest: never used, but called by a function that is (%d; the 60 largest)' % len(n), '', '| Function | Bytes | Called by |', '|---|---|---|'] + ['| %s | %d | %s |' % (name(a), size(a), ', '.join(name(c) for c in sorted(by[a]) if c in t)[:150]) for a in n[:60]]
    open(H+'/sim/COVERAGE.md', 'w').write('\n'.join(L)+'\n'); print(L[4])
if __name__ == '__main__':
    a = sys.argv[1:] or ['']; 
    if a[0] == 'run': run(a[1:]); report()
    elif a[0] == 'add': add(a[1], a[2]); report()
    elif a[0] == 'list': print('\n'.join('%x' % x for x in sorted(NAMES)))
    elif a[0] == 'report': report()
    elif a[0] == 'show':
        t = load(); by = calls()
        for x in sorted(NAMES):
            if any(w == NAMES[x][0] or w.lower() in name(x).lower() for w in a[1:]): print('%-60s %-40s %s' % (name(x), ','.join(sorted(t.get(x, ['NEVER' if x not in UNUSED else 'unused code']))), '' if x in t else 'called by '+(', '.join(name(c) if c else 'a table' for c in sorted(by[x])[:4]) or 'nothing found')))
    elif a[0] == 'next': t = load(); by = calls(); [print('%6d %-60s < %s' % (size(x), name(x), ', '.join(name(c) for c in sorted(by[x]) if c in t)[:120])) for x in nexts(t, by)[:int((a[1:] or [40])[0])]]
    else: print(__doc__)
