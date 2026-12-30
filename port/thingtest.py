#!/usr/bin/env python3
"""thingtest.py: every kind of thing gets its event once (used, touched, appears, triggered, hit ..), through the game's own dispatcher, original against another program (X).
  thingtest.py [-j N] [GROUP..]      runs all groups (or these numbers) and compares with simspread.py          thingtest.py list      what is in which group
The game keeps a table of (event, type of object, handler) in its data. For every handler one object of the first type is made beside the Avatar and gets the event; the Avatar is the partner. Six a run, 4 s apart; then a fire missile and all commands of the keys; magic and potions act on the Avatar, who has mana 200 and all spells.
An object made like this has no properties and no script, so this shows that handlers do the same in both programs, not that each does what a player would see. A group in which the original ends is run again one by one.
KINDS (default: all eight of spelltest.sh), O results. Handlers that do nothing by themselves (IgnoreUse ..) are in it too."""
import sys, os, re, struct, subprocess
from concurrent.futures import ThreadPoolExecutor
H = os.path.dirname(os.path.realpath(__file__)); sys.path.insert(0, H); import cover as C
O = os.path.expanduser(os.environ.get('O', '~/.cache/u9run/things')); X = os.environ.get('X', 'clang'); SAVE = os.path.expanduser(os.environ.get('W', '~/.cache/u9run/spells')+'/all.sav'); KINDS = os.environ.get('KINDS', 'o h o1 o2 o3 h1 h2 h3').split(); N = 6
EVENT = {2: 'trigger', 3: 'use', 4: 'touch', 5: 'appear', 6: 'damage', 8: 'query', 12: 'drop'}
MISSILE = [('script', 0x85b, 0x657DA0)]
def table():
    """(event, type, handler), one for each handler, from the data of the program: pairs of a number event<<16 | type and the address of a handler"""
    b = open(C.EXE, 'rb').read(); pe = struct.unpack_from('<I', b, 60)[0]; s = pe+24+struct.unpack_from('<H', b, pe+20)[0]+80; vs, v, rs, r = struct.unpack_from('<4I', b, s+8); R = {}
    for i in range(r, r+rs-8, 4):
        k, f = struct.unpack_from('<2I', b, i)
        if f in C.NAMES and C.NAMES[f][1].startswith('Usecode_') and 0 < k < 0x100000 and k & 0xffff: R.setdefault((k >> 16, f), k & 0xffff)
    return [(e, t, f) for (e, f), t in sorted(R.items(), key=lambda x: (x[0][1], x[0][0])) if not (e == 12 and t in BODY)]
BODY = (0x15FB, 0x12AD, 0x21B, 0x158E)          # dropping flask of water, flour, egg, Dupre's ashes: they ask the thing for its collision body, and one made by 413810 has none. In the game a thing is only dropped when it is on the map (ItemDrag.cpp, flag 0x10)
def missile():
    """what the script command 0x2A does: a thing shoots at the Avatar (0x600) with each kind of missile (0x800 bursts); saved in flight and when it bursts, both loaded"""
    p = '56300.0,23420.0,2400.0'; mk = lambda t: ['%.2f ' % t+x for x in ('poke 10000654 0', f'413810 ecx=0x10000654 edx=0x35a ({p}) 0x400', '408BA0 ecx=0x10000654', 'poke 10000658 $', '4BEE10 ecx=*10000658 77', '4F1D90 ecx=*98F31C', 'poke 10000650 $')]
    shoot = lambda t, o: ['%.2f 657DA0 ecx=%d edx=*10000658 0 0 78' % (t, o)]; save = lambda t, n: ['%.2f 51D250 ecx=*AD126C %d "s" "x"' % (t, n)]; load = lambda t, n: ['%.2f 51DD30 ecx=*AD126C %d' % (t, n)]
    return ['9 51DD30 ecx=*AD126C 5'] + mk(14) + shoot(14.1, 0xE00) + save(14.1, 4) + save(14.6, 6) + load(18, 4) + load(23, 6) + sum((mk(t) + shoot(t+.1, o) for t, o in ((28, 0x1600), (31, 0x1E00), (34, 0x2600), (37, 0x2E00), (40, 0x3600))), [])
SKIP = 'ExitGame ExitToNew TakeScreenshot ListKeys OpenCommandMenu DumpSounds LogCameraItems TestShake'          # end the game, open a window of Windows, write files
TEXT = dict(OpenJournalSection='journal_history', OpenSpellbookSection='spellbook_circle_1', PassTime='pass_one_hour', CastSpell='cast_stone', GiveMageKit='spells_0-2')          # commands that look at their own name
def commands():          # C.calls() has filled C.UNUSED
    """all commands that a key can have (0x20 = pressed), each twice, because many are switches"""
    return [('key', 1, a) for a in sorted(C.NAMES) if re.match('(Key)?Command_', C.NAMES[a][1]) and a not in C.UNUSED and not any(w in C.NAMES[a][1] for w in SKIP.split())]
def calls(g):
    if g == MISSILE: return missile()
    if g[0][0] == 'key': return ['9 51DD30 ecx=*AD126C 5'] + ['%.2f %X ecx=%s 0 0 0 0 0 0x20 0 0' % (14+i*4+d, f, next(('"%s"' % x for w, x in TEXT.items() if C.NAMES[f][1].endswith('_'+w)), '0')) for i, (e, t, f) in enumerate(g) for d in (0, 2)]
    L = ['9 51DD30 ecx=*AD126C 5', '12 poke 10000700 0x00C800C8', '12 7118D0 &98F31C+38 0x10000700 4']
    for i, (e, t, f) in enumerate(g):
        s = '%.2f ' % (14+4*i); p = '%d.0,%d.0,2385.0' % (56300-20*i, 23420)
        if C.NAMES[f][1] == 'Usecode_UseScroll': t = 0x14d7          # a scroll with a spell
        ask = s+f'624370 ecx=&AE7C7C+{t*16:X} ' + f'{e} *10000658 *10000650 1 1'
        if e == 1: ask = s+f'{f:X} ecx=*10000658 edx=1 0x10000660 0 0'          # a question: number of the property, place for the answer
        if e == 12: ask = '\n'.join(s+x for x in (f'4C3C10 ecx=0x10000654 ({p}) 0', 'show *10000658+14', 'poke 10000620 *10000654', '44CD40 ecx=1 edx=0 *10000620 0 0 0'))          # onto the map, then Item_FinishDrop, which sends the event
        L += [s+'poke 10000654 0', s+f'413810 ecx=0x10000654 edx={t} ({p}) 0x400', s+'show *10000654', s+'4F1D90 ecx=*98F31C', s+'poke 10000650 $', s+'408BA0 ecx=0x10000654', s+'poke 10000658 $', ask]
    return L+['41 show *98F31C+38', '41 show *98F31C+34']
def run(n, g, k):
    d = '%s/%s_%s' % (O, n, k); os.makedirs(d, exist_ok=True); open(d+'/c', 'w').write('\n'.join(calls(g))+'\n'); e = dict(os.environ, EVENTS='1', SAVE=SAVE, T='120')
    if k[1:]: e['U9_SIM_ROUND'] = k[1:]
    if k == 'f': e['FIXES'] = 'all = on'
    subprocess.run([H+'/simtest.sh', d, H+'/spells/one.txt', d+'/c', 'u9.exe' if k[0] == 'o' else X], env=e, stdin=subprocess.DEVNULL, capture_output=True); subprocess.run(['rm', '-rf', d+'/game']); l = open(d+'/log', errors='replace').read()
    return re.search('.*signal.*', l)[0] if 'signal' in l else 'ok' if 'sim: ' in l else 'not finished'
what = lambda g: ', '.join('%s %X %s' % (EVENT.get(e, e), t, C.NAMES[f][1].replace('Usecode_', '')) for e, t, f in g)
if __name__ == '__main__':
    a = sys.argv[1:]; j = int(os.environ.get('J', '2'))
    if a[:1] == ['-j']: j = int(a[1]); a = a[2:]
    T = table(); G = {'%02d' % (i//N): T[i:i+N] for i in range(0, len(T), N)}; G['missile'] = MISSILE; C.calls(); Q = commands(); G.update({'key%d' % (i//N): Q[i:i+N] for i in range(0, len(Q), N)})
    if a[:1] == ['list']: [print(n, what(g)) for n, g in G.items()]; sys.exit()
    if a: G = {n: g for n, g in G.items() if n in a}
    subprocess.run(['rm', '-rf', O]); os.makedirs(O); K = ['o'] if os.environ.get('COVER_ONLY') else KINDS; bad = 0
    with ThreadPoolExecutor(j) as p:
        R = {(n, k): p.submit(run, n, g, k) for n, g in G.items() for k in K}; one = {}
        for n, g in G.items():
            r = {k: R[n, k].result() for k in K}
            if any(v != 'ok' for v in r.values()): [subprocess.run(['rm', '-rf', '%s/%s_%s' % (O, n, k)]) for k in K]; one.update({'%s%s' % (n, 'abcdef'[i]): [x] for i, x in enumerate(g)})
        Q = {(n, k): p.submit(run, n, g, k) for n, g in one.items() for k in K}
        for n, g in one.items():
            r = {k: Q[n, k].result() for k in K}; w = {k: v for k, v in r.items() if v != 'ok'}
            if w:
                same = all(v != 'ok' for v in r.values()); bad += not same; print('%s %s: %s: %s' % ('both end' if same else 'LOOK', n, what(g), '; '.join('%s %s' % x for x in list(w.items())[:3]))); [subprocess.run(['rm', '-rf', '%s/%s_%s' % (O, n, k)]) for k in K]
    print('%d handlers in %d runs of each kind' % (sum(map(len, G.values())), len(G)+len(one))); sys.stdout.flush()
    if 'h' in K: bad += subprocess.run(['python3', H+'/simspread.py', O]).returncode
    sys.exit(bad > 0)
