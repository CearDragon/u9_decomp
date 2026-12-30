#!/usr/bin/env python3
"""uitest.py: what every player does all the time: the book (pages, options, save, load, delete, quit), buying and selling, backpack, picking up and dropping with the mouse. Real keys and clicks, original against clang build.
  uitest.py [-j N] [CASE..]     runs and compares (X = the program to test)        uitest.py pic CASE..     the original with pictures at every step: O/pico/CASE.png (needs xvfb-run, ImageMagick)        uitest.py look [CASE..]     both with pictures, and how many points differ (slow: about a minute a run)
Start: a saved game in the middle of the story (UI_SAVE, default stage 40 of quest/play.py); the parts of the interface are given by a call. Places of the clicks are for 1024x768.
Compared: random numbers and sound of every picture, the lines of the game's events, the values asked for at the end (gold, options), and the files of the game that were written."""
import sys, os, re, subprocess, glob, hashlib
from concurrent.futures import ThreadPoolExecutor
H = os.path.dirname(os.path.realpath(__file__)); O = os.path.expanduser(os.environ.get('O', '~/.cache/u9run/ui')); SAVE = os.path.expanduser(os.environ.get('UI_SAVE', '~/.cache/u9run/play/o/40.sav')); X = os.environ.get('X', 'clang')
L = os.environ.get('L', H+'/out/bin/linux/u9linux'); PANEL = '*100000E0+D8'; GOLD = 'show $'
class T:
    def __init__(s, save=''): s.save = os.path.expanduser(save); s.K = []; s.C = ['9 51DD30 ecx=*AD126C 5', '13 5C3FA0 ecx=*13259C4', '13 poke 100000E0 $'] + ['13 5AE490 ecx=%s %d 1' % (PANEL, i) for i in (5, 6, 9, 8, 7, 0, 1)] + ['13 61A920 ecx=0 *98F31C 908 900']; s.f = 600; s.i = 0
    def add(s, x, dt=0): s.K.append((s.f, x)); s.f += dt; return s
    def shot(s): s.i += 1; return s.add('shot %d' % s.i, 2)
    def wait(s, n): s.f += n; return s
    def key(s, v, ctrl=0, wait=40):
        v = ord(v) if isinstance(v, str) else v
        if ctrl: s.add('key 17 1', 2)
        s.add('key %d 1' % v, 2).add('key %d 0' % v, 2)
        if ctrl: s.add('key 17 0', 2)
        return s.wait(wait).shot()
    def chord(s, v, mods=(), hold=2, wait=30):
        for m in mods: s.add('key %d 1' % m, 2)
        s.add('key %d 1' % v, hold).add('key %d 0' % v, 2)
        for m in mods: s.add('key %d 0' % m, 2)
        return s.wait(wait).shot()
    def text(s, t):
        for c in t: s.add('key %d 1' % ord(c.upper()), 2).add('key %d 0' % ord(c.upper()), 3)
        return s.wait(10).shot()
    def to(s, x, y): return s.add('to %d %d' % (x-4, y), 3).add('to %d %d' % (x, y), 4)          # twice: the first movement after a window has opened only wakes the pointer
    def click(s, x, y, wait=40, b=0): return s.to(x, y).add('button %d 1' % b, 3).add('button %d 0' % b, 3).wait(wait).shot()
    def drag(s, x, y, u, v, wait=60):
        s.to(x, y).add('button 0 1', 6)
        for i in range(1, 11): s.add('to %d %d' % (x+(u-x)*i//10, y+(v-y)*i//10), 3)
        return s.shot().add('button 0 0', 3).wait(wait).shot()
    def call(s, c, wait=2): s.C.append('%.2f %s' % (s.f*.033, c)); return s.wait(wait)
    def write(s, p):
        s.call('61A850 ecx=0 *98F31C 908'); s.C += ['%.2f %s' % (s.f*.033, c) for c in ('show *83D268',)]; s.wait(5)
        open(p+'.txt', 'w').write(''.join('%d %s\n' % k for k in s.K)+'%d end\n' % (s.f+5)); open(p+'.calls', 'w').write('\n'.join(s.C)+'\n')
MAGE = '~/.cache/u9run/spells/all.sav'          # spelltest.sh: every spell known, mana 200, creature 503 in front of the Avatar
KEEP = {11: (90, 105), 14: (300,), 29: (300,), 45: (30,), 'white': (30,)}          # spell (11 Infernal Armor, 14 Wizard Eye, 29 Time Stop, 45 Armageddon) or potion: pictures until the journal is asked for. The journal does not open during 14 and while 29 begins. The save under 'white' (UR-168) ends the program when it is loaded; that of 45 too (UR-169), but the film ends the game before the click on it
ESC = 27; NO = (468, 294); YES = (563, 294)          # the buttons of a question
def cases():
    J = lambda: T().key('J', wait=100); G = {}
    t = J()
    for c in 'ZTKBOSL': t.key(c, 1)
    t.click(471, 56).key(ESC, wait=90); t.key('S', wait=100)
    for c in '0123456789': t.key(c)
    t.key('R', 1).key('G', 1).key(ESC, wait=90); G['pages'] = t                                                   # every section of both books by its key
    t = J().click(643, 348).click(471, 56).click(643, 384)
    for i in range(3): t.click(825, 110, 60)                                                                      # corners turn the page
    for i in range(2): t.click(190, 110, 60)
    t.key(33, wait=60).key(34, wait=60).click(471, 56).click(643, 422).click(825, 110, 60).click(471, 56).click(643, 458).click(825, 110, 60).click(825, 110, 60).click(471, 56).click(415, 591).click(825, 110, 60).click(471, 56).click(60, 700, 90); G['turn'] = t       # .. and a click beside the book closes it
    G['options'] = J().click(248, 517).drag(323, 422, 380, 422).click(591, 253).click(591, 305).click(591, 415).click(591, 568).click(825, 110, 60).click(323, 422).click(591, 305).click(825, 110, 60).click(323, 422).click(190, 110, 60).key(ESC, wait=90)
    G['save'] = J().click(248, 591).click(676, 504).text('fresh').click(566, 435, 120).key(ESC, wait=90).key('S', 1, 60).key('J', wait=100).click(248, 591).key(ESC, wait=90)
    G['load'] = J().click(248, 591).click(825, 110, 60).click(458, 428, 400)
    G['delete'] = J().click(248, 591).click(825, 110, 60).click(315, 612, 60).click(*NO, 60).click(315, 612, 60).click(*YES, 60).key(ESC, wait=90)
    G['overwrite'] = J().click(248, 591).click(825, 110, 60).click(300, 500).text('again').click(228, 435, 60).click(*NO, 60).click(228, 435, 60).click(*YES, 120).key(ESC, wait=90)
    G['quit'] = J().click(415, 517, 60).click(*NO, 60).click(415, 517, 60).key(ESC, wait=60).key(ESC, wait=90)
    G['leave'] = J().click(415, 517, 60).click(*YES, 200)
    G['buy'] = T().call('42EC40 ecx=4', 100).shot().click(671, 187).click(671, 187).click(671, 315).click(371, 512, 90).key('B', wait=60).call('42EBC0 ecx=4', 100).shot().click(671, 187).click(371, 512, 90)
    G['poor'] = T().call('42EC40 ecx=4', 100).shot().click(671, 400).click(671, 400).click(671, 400).click(371, 512, 90).key(13, wait=60).key(ESC, wait=60)          # more than the gold is worth
    G['drop'] = T().key('B', wait=60).drag(266, 338, 700, 500).drag(700, 500, 820, 600).drag(820, 600, 266, 338).drag(266, 338, 520, 420).key('B', wait=60)          # on the ground, further, back into the backpack, onto the Avatar
    G['pack'] = T().key('B', wait=60).drag(266, 338, 166, 300).drag(166, 230, 200, 360).click(166, 230, 60).click(60, 330, 90).key(ESC, wait=90).click(440, 330, 90).key(ESC, wait=90)
    UP, MID, LOW, LEFT = (573, 154), (573, 317), (573, 491), (203, 491); BOOK = (978, 695); BELT = lambda i: (211+51*i, 702)          # the four spells of a circle; the button of the spellbook; the places of the belt
    AIM = (512, 330), (430, 400), (600, 420), (512, 560)
    spell = lambda t, c, at: t.key('S', wait=100).key(c).click(*at, 60)
    t = spell(spell(T(MAGE), '1', MID).wait(90), '1', UP).click(*AIM[0], 120)                                     # Light needs no target; Lightning Bolt: a click in the world
    t = spell(t, '3', MID).click(*AIM[0], 120); t = spell(t, '2', LEFT).click(*AIM[3], 120); t = spell(t, '3', UP).click(*AIM[2], 120)
    G['cast'] = spell(t, '1', LOW).wait(90)
    t = T(MAGE)
    for i in range(4): t = spell(t, '3', MID).click(*AIM[i], 60)                                                  # Fireball again and again, the next before the last has landed
    G['volley'] = t.wait(120)
    t = spell(T(MAGE), '3', MID).key(ESC, wait=60); t = spell(t, '3', MID).click(*AIM[0], 20, 1).wait(60); t = spell(t, '3', MID); G['cancel'] = spell(t, '1', MID).wait(90)          # target wanted: Escape, the other button, another spell
    t = T(MAGE).key('S', wait=100).key('1').drag(*MID, *BELT(0)).drag(*UP, *BELT(1)).key('3').drag(*MID, *BELT(2)).drag(*MID, 700, 100).key(ESC, wait=90)
    G['belt'] = t.key(112, wait=120).key(113, wait=60).click(*AIM[0], 120).key(114, wait=60).click(*AIM[0], 120).drag(*BELT(1), *BELT(4)).drag(*BELT(0), 500, 400).key(116, wait=60).click(*AIM[1], 120).key('B', wait=60).click(*BELT(1), 90).click(*BELT(4), 90)
    sys.path.insert(0, H+'/spells'); import spells
    keep = lambda t: t.key('J', wait=100).click(248, 591).click(676, 504).text('fresh').click(566, 435, 150).wait(60).shot().key('J', wait=100).click(248, 591).click(825, 110, 60).click(458, 428, 400).shot()          # saved in the journal, then loaded
    for n in KEEP:
        for w in KEEP[n]:
            t = T(); s = '%.2f ' % (t.f*.033)
            if n == 'white': t.C += [s+'4F1D90 ecx=*98F31C', s+'poke 10000650 $', s+'poke 10000654 0', s+'413810 ecx=0x10000654 edx=0x347 [54900,30640,2060] 0x400', s+'408BA0 ecx=0x10000654', s+'poke 10000658 $', s+'4BEE70 ecx=*10000658 *10000650']
            else: t.C += [s+'poke 10000700 0x00C800C8'] + spells.fill(t.f*.033) + spells.cast(n, t.f*.033)
            G['keep_%s_%d' % (n, w)] = keep(t.wait(w))
    t = T(MAGE)                                                                                                   # every key of Default.kmp but the books, saving, picture and exit; those that move or look are held
    C, S, A = 17, 16, 18; key = lambda v, *m: t.chord(v, m); held = lambda v, *m: t.chord(v, m, 25, 15)
    for v in (37, 39, 38, 40, 100, 102, 104, 98): held(v); held(v, S)
    key(20); held(38); key(20); key(32); key(67); key(9); key(90); key(9); key(84); key(78); key(78); key(65); key(88); key(192); key(192, S); key(192, S); key(192, S); key(69, S); key(69, S); key(75); key(75); key(75)
    G['keys'] = t
    t = T(MAGE); key = lambda v, *m: t.chord(v, m); held = lambda v, *m: t.chord(v, m, 25, 15)
    held(77); key(73, C); key(73, C); key(77, S, A); key(77, S, C)
    for v in (36, 35, 33, 34, 46, 45, 37, 39, 38, 40): held(v, C)
    key(19); key(19)
    G['camera'] = t
    t = T(); key = lambda v, *m: t.chord(v, m); key(77, C); t.click(300, 300, 60).click(700, 300, 60).click(512, 384, 60); key(38); key(40); key(77, C); key(77, C); t.key(ESC, wait=90); G['map'] = t
    G['button'] = T(MAGE).key('B', wait=90).click(*BOOK, 90).click(683, 199, 60).click(*BOOK, 90).click(*BOOK, 90).click(893, 695, 90).click(893, 695, 90).click(133, 695, 90).key(ESC, wait=90)
    return G
def run(n, k, pic=0):
    d = '%s/%s/%s' % (O, ('pic' if pic else '')+k, n); os.makedirs(d, exist_ok=True); t = cases()[n]; t.write(d+'/s'); [os.remove(f) for f in glob.glob(d+'/*.ppm')]
    e = dict(os.environ, EVENTS='1', SAVE=t.save or SAVE, L=L, T='1500' if pic else '300'); c = [H+'/simtest.sh', d, d+'/s.txt', d+'/s.calls', 'u9.exe' if k[0] == 'o' else X]; e.update({'U9_SIM_ROUND': k[1:]} if k[1:] else {})
    if pic: e.update(U9_SIM_DRAW='1', LIBGL_ALWAYS_SOFTWARE='1'); c = ['xvfb-run', '-a', '-s', '-screen 0 1024x768x24'] + c
    r = subprocess.run(c, env=e, stdin=subprocess.DEVNULL, capture_output=True, text=True); g = d+'/game/savegame'
    if pic: subprocess.run('montage -label "%%t" $(ls -v *.ppm) -tile 4x -geometry 400x300+2+2 ../%s.png' % n, shell=True, cwd=d)
    files = {f: hashlib.md5(open(g+'/'+f, 'rb').read()).hexdigest()[:8] for f in sorted(os.listdir(g)) if os.path.isfile(g+'/'+f) and f.endswith(('.sav', '.txt'))} if os.path.isdir(g) else {}
    ini = [l.strip() for l in open(d+'/game/Options.ini', errors='replace')] if os.path.exists(d+'/game/Options.ini') else []; subprocess.run(['rm', '-rf', d+'/game']); return r.returncode, files, ini
def compare(n, k, a, b):
    """what differs between the original and run k: {thing: first place}. The drawn pictures are not in it: their last digits differ with every rounding (see 'look')"""
    P = lambda k, f: '%s/%s/%s/%s' % (O, k, n, f); sim = lambda k: [l.split()[:6] for l in open(P(k, 'sim'))]; ev = lambda k: [l.rstrip() for l in open(P(k, 'events')) if ' sound ' not in l]
    def val(k):
        v = re.findall(r'test: 6?.*61A850.*\ntest: result (\w+)\n.*\ntest: = (\w+)', open(P(k, 'log'), errors='replace').read()); return ['gold %d, %s' % (int(v[-1][0], 16), 'a book is open' if v[-1][1] != '0' else 'no book open')] if v else ['the program ended']
    A, B = sim('o'), sim(k); D = {}
    if a[0] != b[0]: D['exit'] = (a[0], b[0])
    if len(A) != len(B): D['length'] = (len(A), len(B))
    for i, w in ((5, 'sound'), (2, 'random')):
        d = [x[0] for x, y in zip(A, B) if x[i:i+1] != y[i:i+1]]          # the last line is cut off when the program crashes
        if d: D[w] = '%d pictures from %s' % (len(d), d[0])
    e, g = ev('o'), ev(k)
    if e != g: D['events'] = [x for x in g if x not in e][:2] + [x for x in e if x not in g][:2]
    if val('o') != val(k): D['values'] = val(k)
    if sorted(a[1]) != sorted(b[1]): D['files'] = sorted(b[1])
    if a[2] != b[2]: D['options'] = [x for x in zip(a[2], b[2]) if x[0] != x[1]][:3]
    return D, val('o')[0], sorted(a[1])
def look(n):
    """share of the points of each picture that are clearly different (more than 24 of 255 in a color)"""
    f = lambda k, i: open('%s/%s/%s/%d.ppm' % (O, k, n, i), 'rb').read()[16:]; out = []; import numpy as np
    for i in range(1, len(glob.glob('%s/pico/%s/*.ppm' % (O, n)))+1):
        x, y = (np.frombuffer(f(k, i)[-1024*768*3:], np.uint8).reshape(-1, 3).astype(int) for k in ('pico', 'pich')); out.append(100*(abs(x-y).max(1) > 24).mean())
    return out
if __name__ == '__main__':
    a = sys.argv[1:]; j = int(os.environ.get('J', '2')); m = ''
    if a[:1] == ['-j']: j = int(a[1]); a = a[2:]
    if a[:1] in (['pic'], ['look']): m = a.pop(0)
    N = a or list(cases()); only = os.environ.get('COVER_ONLY'); bad = 0
    with ThreadPoolExecutor(j) as p:
        if m:
            list(p.map(lambda q: run(*q, 1), [(n, k) for n in N for k in ('oh' if m == 'look' else 'o')]))
            if m == 'look':
                for n in N: v = look(n); print('%-10s %d pictures, different points: at most %.2f %% (picture %d)' % (n, len(v), max(v), v.index(max(v))+1))
            sys.exit()
        R = {(n, k): p.submit(run, n, k) for n in N for k in ('o' if only else 'oh')}
        for n in N:
            o = R[n, 'o'].result()
            if only: print(n, o[0]); continue
            D, v, fs = compare(n, 'h', o, R[n, 'h'].result()); ch = {}
            if D and not {'exit', 'files', 'options'} & set(D):          # chance? then the original differs from itself in the same things with another rounding
                for k, q in [(k, p.submit(run, n, k)) for k in ('o1', 'o2', 'o3')]: ch.update({w: k for w in compare(n, k, o, q.result())[0]})
            left = {w: x for w, x in D.items() if w not in ch}; bad += bool(left)
            print('%s %-10s %s; %s%s%s' % ('LOOK' if left else 'ok  ', n, v, ' '.join(f for f in fs if f.endswith('sav')), ' | rounding: '+', '.join(w for w in D if w in ch) if set(D)-set(left) else '', ' | '+str(left) if left else ''))
    sys.exit(bad > 0)
