"""cases.py DIR: the steps at the end of the story as test cases for questtest.sh: NAME.calls (linux/test.c) and NAME.txt (keys, linux/sim.c); prints NAME and what must happen.   cases.py show DIR: result, original against the clang build.
Start: the save Britannian (worldsaves.sh), the Avatar cannot be hurt. Items are made solid, moved to their place and then dropped as by the mouse (44CD40); a mantra is typed. What leads there (dungeon, people) is NOT tested here: see ENDGAME.md."""
import sys, os, re
H = os.path.dirname(os.path.abspath(__file__))
SHRINE = '''Compassion 2 4883 4956 9 77360,61001,3301 77236,61046,3322 mu
Honesty 49 4889 4938 9 92684,46939,3570 92811,46922,3600 ahm
Humility 164 4885 5496 9 82335,37053,1975 82230,36960,2040 lum
Justice 249 4886 5508 9 46348,86064,2519 46489,86046,2544 beh
Sacrifice 236 4887 5468 9 85421,68634,2210 85563,68628,2233 cah
Valor 123 4890 5288 9 33323,26396,2327 33301,26277,2355 ra
Honor 117 4884 5472 9 54733,18070,2268 54784,18188,2297 summ
Spirituality 222 4888 5291 22 2643,3790,3679 2715,3905,3711 om'''
PILLAR = '6656,6623 7585,6623 5998,7281 8243,7281 5998,8211 6656,8868 7585,8868 8244,8211'.split(); RELIC = (4956, 4938, 5472, 5468, 5496, 5288, 5508, 5291)
LINK = {4956: 1034, 4938: 1280, 5472: 1300, 5468: 1310, 5291: 1350, 5496: 1320, 5508: 1340, 5288: 1330}
GLYPH = (('Compassion', 4883, 25, (22783,8448,567), (22791,8977,1498), 1), ('Honesty', 4889, 43, (6411,9103,1444), (6927,9003,1990), 2), ('Honor', 4884, 57, (9354,7674,1268), (9215,7167,1874), 3), ('Humility', 4885, 24, (1827,12338,494), (1779,11821,1406), 4),
         ('Justice', 4886, 45, (3044,3616,852), (3471,3330,1073), 5), ('Sacrifice', 4887, 19, (8859,10564,774), (8513,10191,1739), 6), ('Spirituality', 4888, 52, (1676,4548,1300), (2173,4707,1677), 7), ('Valor', 4890, 47, (11805,8693,2204), (11300,8841,3100), 8))
TALKS = (('aidon', 'Aidon', [3, 114], [], 0, None, '1', 'carried 1', [4956]), ('batista', 'Batista', [46, 47], [4936], 0, None, '2211', 'flag 381 1;carried 1', [4938]), ('katrina', 'Katrina', [168, 165, 167, 212], [], 0, None, '1', 'flag 412 1;carried 1', [5496]),
    ('eustus', 'Eustus', [334], [], 0, None, '1111'+'2'*32, 'flag 720 1;carried 1', [5508]), ('shamino', 'Shamino', [256], [], 0, None, '2', 'flag 342 1;MalchirConv;flag 489 1', []),
    ('void', 'LordBritish', [2, 49, 117, 123, 269], [], 5, (9, 61610, 68400, 2540), '1', 'map 22', []), ('abyss', 'LordBritish', [2, 49, 117, 123, 269, 341], [(4888, 7)], 3, (52, 6933, 5437, 2630), '1', 'flag 341 0;map 9', []),
    ('farewell', 'LordBritish', [2, 49, 117, 123, 269, 222, 221], list(range(2940, 2948)), 4, (9, 64267, 70805, 2569), '1', 'flag 255 1;carried 0', list(range(2940, 2948))),
    ('raven_den', 'Raven', [197], [], 15, (9, 67739, 33642, 2318), '1', 'flag 317 1', []), ('raven_trinsic', 'Raven', [280, 338], [], 15, (9, 67739, 33642, 2318), '1', 'flag 308 1;carried 1', [5596]),
    ('raven_three', 'Raven', [], [], 17, (9, 87478, 49267, 2318), '1', 'flag 304 1;flag 305 1;flag 315 1', []), ('raven_north', 'Raven', [], [], 21, (9, 84014, 12972, 2318), '1', 'flag 320 1', []), ('raven_terfin', 'Raven', [319], [], 21, (9, 84014, 12972, 2318), '1', 'flag 280 1', []),
    ('raven_buccaneer', 'Raven', [236, 289], [], 19, (9, 88652, 67031, 2318), '1', 'RavenConv', []), ('raven_valoria', 'Raven', [146, 106, 227, 102, 123, 117], [], 23, (9, 42342, 19416, 2318), '1', 'RavenConv', []), ('raven_terfin2', 'Raven', [269, 222, 221], [], 29, (9, 91585, 26061, 2318), '1', 'RavenConv', []), ('raven_secret', 'Raven', [255, 221, 222, 319], [], 21, (9, 84014, 12972, 2318), '1', 'flag 311 1', []), ('raven_skara', 'Raven', [117, 123], [], 13, (9, 69005, 55044, 2313), '1', 'flag 309 1', []), ('raven_yew', 'Raven', [315, 49], [], 13, (9, 69005, 55044, 2313), '1', 'flag 16 1', []), ('raven_last', 'Raven', [222, 221, 255], [], 13, (9, 69005, 55044, 2313), '1', 'flag 306 1', []))
def go(t, m, x, y, z): return ['%d 4DF250 ecx=%d' % (t, m), '%d 49ED20 ecx=*850228 $ 0 0 (%d.0,%d.0,%d.0) (0.0,0.0,0.0,1.0) 0' % (t, x, y, z)]
def drop(t, ty, x, y, z):
    q = '[%d,%d,%d]' % (x, y, z); return ['%d poke 10000654 0' % t, '%d 413810 ecx=0x10000654 edx=%d %s 2' % (t, ty, q), '%d 4C3C10 ecx=0x10000654 %s 0' % (t, q), '%d poke 10000620 *10000654' % t, '%d 44CD40 ecx=1 edx=1 *10000620 0 0 0' % (t+1)]
def run(t, x, y, z, ty, mode, near=60): return ['%d poke %X %d' % (t, 0x10000600+4*i, v) for i, v in enumerate((x, y, z))] + ['%d 4C2090 ecx=0x10000500 0x10000600 %d %d 7' % (t, near, ty), '%d 54F850 ecx=*AE7C6C $ %d 0' % (t, mode)]        # the script of the object of type TY there; mode 0 to 3: its four events
def typed(f, w, end):
    K = [k for i, c in enumerate(w.upper()+'\r') for k in ((f+6*i, ord(c), 1), (f+6*i+2, ord(c), 0))]
    for i in range(f+300, end-100, 40): K += [(i, 49, 1), (i+2, 49, 0), (i+10, 13, 1), (i+12, 13, 0)]          # answer 1, Enter
    return ['%d key %d %d' % k for k in sorted(K)] + ['%d end' % end]
def cases():
    L0 = ['9 51DD30 ecx=*AD126C 5']; C = {}
    for l in SHRINE.split('\n'):
        n, f, g, r, m, a, b, w = l.split(); x, y, z = map(int, a.split(',')); d = 0; L = list(L0)
        if n == 'Humility': L += go(12, 9, 81289, 36300, 2440) + run(15, 81289, 36127, 2422, 1111, 0); d = 18         # the zone on the way lifts the shrine out of the sea (script 1625)
        L += go(12+d, int(m), *map(int, b.split(','))) + drop(16+d, g := int(g), x-10, y, z+149) + drop(19+d, int(r), x+15, y+9, z+149)
        C['shrine_'+n] = L, typed(900+30*d+d//3, w, 2300+30*d), 'flag %s 1' % f
    find = lambda t, ty, x, y, z, r: ['%d poke %X %d' % (t, 0x10000600+4*i, v) for i, v in enumerate((x, y, z))] + ['%d 4C2090 ecx=0x10000500 0x10000600 %d %d 7' % (t, r, ty), '%d poke 10000640 $' % t]
    take = lambda t: ['%d 4C3910 ecx=0x10000200 *10000640' % t, '%d poke 10000654 $' % t, '%d 44CEB0 ecx=0x10000654' % t, '%d poke 10000644 $' % t]          # into the backpack; what is new there opens the journal, which stops the game until Escape
    give = lambda t, ty: ['%d 4F37C0 ecx=*98F31C %d' % (t, ty)]; esc = lambda f, g: [(i+j, 27, 1-j//3) for i in range(f, g, 30) for j in (0, 3)]; gone = lambda t: ['%d show *10000640+14' % t]; P = L0 + give(14, 5259)          # 5259: a backpack
    for n, g, m, a, b, own in GLYPH:          # the glyph out of its column; the timer object at b then takes away the column when the glyph (link number: own) is carried
        x, y, z = a; L = P + go(12, m, x+150, y, z+200) + find(18, g, x, y, z, 600) + take(18) + go(27, m, b[0], b[1], b[2]+20) + find(28, 4199, x, y, z, 2500) + gone(34)
        C['glyph_'+n] = L, ['%d key %d %d' % k for k in esc(560, 650)] + ['1060 end'], 'taken;gone' if n != 'Honor' else 'taken;stays'          # Honor: script 6928 asks for the glyph of Valor, a fault of the data
    for k, w in ((8, 'gone'), (7, 'stays')):          # the barrier before Terfin (script 7595) asks for the link number too: only the relic that came down at the shrine has it
        L = P + go(12, 9, 80500, 22400, 2300)
        for i, r in enumerate(RELIC[:k]): L += give(16+i, r) + ['%d 4BEE10 ecx=$ %d' % (16+i, LINK[r])]
        C['relics_%d' % k] = L + go(26, 9, 80712, 22189, 2200) + run(28, 80712, 22189, 2155, 1111, 0, 200) + find(36, 3804, 80826, 22168, 2133, 300) + gone(36), ['%d key %d %d' % q for q in esc(510, 810)] + ['1120 end'], w
    talk = lambda t, off, fn: [c for i, w in enumerate(('&98F31C+%X' % off, '*98F31C')) for c in ('%d 4F1D90 ecx=%s' % (t, w), '%d 4C3910 ecx=0x%X $' % (t, 0x10000000+4*i), '%d poke %X $' % (t, 0x10000000+4*i))] + ['%d poke 1000000C 1' % t, '%d poke 10000010 1' % t, '%d %s ecx=0x10000000' % (t, fn)]
    keys = lambda f, g: ['%d key %d %d' % k for k in sorted(esc(500, 600) + [q for i in range(f, g, 24) for q in ((i, 49, 1), (i+2, 49, 0), (i+8, 13, 1), (i+10, 13, 0))])]
    for r in (1, 0):
        C['raven_'+('rune' if r else 'none')] = P + give(15, 2940)*r + ['15 6159F0 ecx=*1333E64 89 1'] + go(17, 9, 68640, 55440, 2250) + ['18 404B50 ecx=*837BA0 9 13'] + go(19, 51, 2000, 2000, 1500) + go(22, 9, 68640, 55440, 2250) + talk(28, 0xB1C, '675EA0'), keys(870, 1900) + ['1800 end'], 'flag 303 1' if r else 'RavenConv;no flag 303'
    C['british_runes'] = P + [c for r in range(2940, 2948) for c in give(15, r)] + ['15 6159F0 ecx=*1333E64 221 1'] + go(17, 9, 64200, 70900, 2660) + ['24 poke 837BA4 43'] + talk(24, 0x13C, '6F2100') + [c for i, r in enumerate(range(2940, 2948)) for c in ('70 4F1D90 ecx=*98F31C', '70 4BFAB0 ecx=$ %d' % r, '70 poke 10000680 $', '70 show *10000680')], keys(740, 2700) + ['2400 end'], 'flag 255 1;carried 0'
    # check 7: talks from their beginning, with the flags the story has by then. (person, flags, carried: type or (type, link number), schedule that brings the person to the place, place or None = at home, answers, wanted, asked for at the end). Key 1 is the answer that the source adds LAST
    import talks as T
    for n, who, fl, has, sched, at, pol, want, ask in TALKS:
        fn, off, m, x, y, z = T.WHO[who]; m, x, y, z = at or (m, x, y, z); s = 11 if sched else 0; L = list(P)
        for q in has: q = q if isinstance(q, tuple) else (q, 0); L += give(14, q[0]) + (['14 4BEE10 ecx=$ %d' % q[1]] if q[1] else [])
        L += ['14 6159F0 ecx=*1333E64 %d 1' % f for f in fl] + go(15, 9, 64236, 67720, 2600)          # in front of the castle: what the flags start there is over before the schedule is set
        if sched: L += ['21 404B50 ecx=*837BA0 %d %d' % (off//0x13C, sched)] + go(22, 51, 2000, 2000, 1500)
        L += go(24, m, x+90, y, z+30) + talk(29, off, fn) + [c for i in ask for c in ('78 4F1D90 ecx=*98F31C', '78 4BFAB0 ecx=$ %d' % i, '78 poke 10000680 $', '78 show *10000680')]
        K = esc(450, 690) + [q for j, i in enumerate(range(890, 2330, 20)) for d in (ord(pol[(j//2) % len(pol)]),) for q in ([(i, 27, 1), (i+2, 27, 0)] if j % 8 == 7 else [(i, d, 1), (i+2, d, 0), (i+8, 13, 1), (i+10, 13, 0)])]
        C['talk_'+n] = L, ['%d key %d %d' % q for q in K] + ['2400 end'], want
    # check 8: the rituals, by hand as a player does them: bell and book are used, a candle is lit with Ignite (spell 3), "om" is typed; for Pyros the things are dropped at the pentagram first
    hand = lambda t, m: ['%d 4F1D90 ecx=*98F31C' % t, '%d poke 10000648 $' % t, '%d %s' % (t, m)]; use = lambda t: hand(t, '4BEE70 ecx=*10000640 *10000648')
    ignite = lambda t: hand(t, '4C3910 ecx=0x10000650 *10000648') + ['%d poke 10000650 $' % t, '%d 4C3910 ecx=0x10000658 *10000640' % t, '%d poke 10000658 $' % t, '%d 5ED950 ecx=*84F810 *10000650 3 *10000658 0 -1 0' % t]
    flag = lambda t, n: ['%d 6159F0 ecx=*1333E64 %d 1' % (t, n)]
    def lay(t, ty, link, x, y, z): L = drop(t, ty, x, y, z); return L[:-1] + find(t, ty, x, y, z, 25) + ['%d 4BEE10 ecx=*10000640 %d' % (t, link)] + L[-1:]          # dropped on its pedestal: the area takes it away and shows the copy that belongs there (scripts 6315, 6378, 6483); until then all copies on the map are hidden
    bell = lambda t: lay(t, 1678, 19, 1929, 2645, 1760) + find(t+3, 1678, 1941, 2644, 1716, 60) + use(t+3); book = lambda t: lay(t, 1646, 17, 1434, 2583, 1760) + find(t+3, 1646, 1425, 2589, 1720, 60) + use(t+3); love = lambda t: lay(t, 3128, 24, 1724, 2381, 1800) + find(t+3, 3128, 1724, 2366, 1769, 40) + ignite(t+3)
    A = P + go(12, 51, 1640, 2610, 1690)
    for n, L, k, w in (('om', flag(14, 328)+bell(18)+book(22)+love(26), 'om', 'SpiritReturn;flag 256 1;ShaminoConv'), ('wrong', flag(14, 328)+bell(18)+book(22)+love(26), 'mu', 'SpiritReturn;no flag 256'), ('two', flag(14, 328)+bell(18)+book(22), 'om', 'no SpiritReturn;no flag 256'), ('fire', bell(18)+book(22)+love(26), 'om', 'no SpiritReturn;no flag 256')):
        C['shamino_'+n] = A + L, ['%d key %d %d' % q for i, c in enumerate(k.upper()+'\r') for q in ((1020+6*i, ord(c), 1), (1022+6*i, ord(c), 0))] + ['1700 end'], w
    L = list(P)
    for i, (x, y) in enumerate(((2181, 2721), (1203, 2702), (1858, 2371), (1589, 2348))): L += go(12+5*i, 51, x+70 if x < 1800 else x-70, y+70, 1690) + find(15+5*i, 3143, x, y, 1643, 60) + ignite(15+5*i)          # the four braziers put bits on the Ankh; the fourth stands in the zone that ends the fire then. No change of map within the next seconds: that crashes the game while something fades (ENDGAME.md, section 8)
    C['shamino_brazier'] = L, ['1500 end'], 'flag 328 1'
    x, y, z = 92058, 22295, 2086; at = {5478: (x+55, y), 5477: (x-50, y), 2199: (x, y+60), 2198: (x-10, y-60)}
    for n, miss, w in (('all', 0, 'map 54'), ('no_silk', 2198, 'no map 54'), ('no_skull', 5477, 'no map 54')):
        L = P + go(12, 9, x+130, y+130, z+60)
        for i, (ty, q) in enumerate(at.items()): L += drop(16+i, ty, *q, z+40) if ty != miss else []
        C['pyros_'+n] = L + find(26, 5478, *at[5478], z, 60) + ignite(26), ['1500 end'], w
    C['pyros_abyss'] = P + go(12, 54, 6030, 7700, 1400) + run(18, 5993, 7579, 1365, 5658, 0), ['1000 end'], 'map 44'
    L, K, w = C['shrine_Compassion']; C['shrine_take'] = P + L[1:] + [c for i, (ty, cl) in enumerate(((4956, 4956), (2940, 3239))) for c in ['%d poke %X %d' % (75+4*i, 0x10000700+4*j, v) for j, v in enumerate((77360, 61001, 3301))] + ['%d 4C2DE0 ecx=*850228+CC edx=1034 %d 0x10000700 250' % (75+4*i, cl), '%d poke 10000640 $' % (75+4*i)] + take(75+4*i)], [k for k in K if ' key ' in k and int(k.split()[0]) < 2200] + ['%d key %d %d' % q for q in esc(2310, 2430)] + ['2600 end'], w+';taken;taken 2'
    def pillars(p):
        L = L0 + go(12, 46, 7121, 7600, 1850) + (['14 6159F0 ecx=*1333E64 280 1'] if p else [])
        for i, (q, r) in enumerate(zip(PILLAR, RELIC)): x, y = map(int, q.split(',')); L += go(16+3*i, 46, x+int((7121-x)/12), y+int((7746-y)/12), 1830) + drop(17+3*i, r, x, y, 1990)
        return L + go(41, 46, 7121, 7600, 1850) + run(44, 7119, 7499, 1806, 1134, 2)
    C['ending_good'] = pillars(1), ['2400 end'], 'flag 302 1;movie goodEndgame'; C['ending_no280'] = pillars(0), ['2400 end'], 'no flag 302;movie armageddon'
    C['ending_bad'] = L0 + go(12, 46, 7121, 7600, 1850) + run(26, 7119, 7499, 1806, 1134, 2), ['1900 end'], 'no flag 302;movie armageddon'
    C['zone_9_46'] = L0 + go(12, 9, 83266, 22950, 2400) + go(16, 9, 83266, 22711, 2380), ['900 end'], 'map 46'
    return C
NOWAY = {'way_41_25': 'goes to map 9: that branch comes first', 'way_14_35': 'no arrival marker', 'way_14_16': 'no arrival marker', 'way_24_50': 'no arrival marker', 'way_46_39': 'the zone beside it leads to 56 first', 'way_9_39': 'only at night', 'way_58_24': 'needs the Queen Egg'}          # looked at one by one, 2026-12-26: both programs stay or go elsewhere
def ways():
    'one case for each pair of maps that a script connects: go to the object with the script, run it, then 25 s in the new place with whatever is there'
    sys.path.insert(0, H); import world as W; C = {}
    for s, L in sorted(W.SCR.items()):
        for op in L:
            b = op[2] & 255
            if op[0] & 255 != 0x1F: continue
            for u, k in W.USE[s]:
                n = 'way_%d_%d' % (u.map, b)
                if b in (0, u.map) or n in C or u.type < 0x200 or u.inside: continue
                C[n] = ['9 51DD30 ecx=*AD126C 5'] + (go(12, 44, 7200, 8300, 1700) if n == 'way_44_63' else []) + go(12 if n != 'way_44_63' else 14, u.map, u.x+40*(n != 'way_44_63'), u.y+40*(n != 'way_44_63'), u.z+60) + run(15, u.x, u.y, u.z, u.type, ('OO1', 'OO2', 'SF1', 'SF2').index(k), 10 if n == 'way_9_40' else 60), ['1300 end'], ('no ' if n in NOWAY else '')+'map %d;' % b
    return C
def seen(d):
    try: E = [l.rstrip('\n').split(' ', 1) for l in open(d+'/events', errors='replace')]; log = open(d+'/log', errors='replace').read()
    except OSError: return None
    R = [e[0]+' '+re.sub(r'^jump .*', 'jump', e[1]) for e in E if len(e) == 2 and re.match(r'(map|jump|flag) |proc [+].*(Shrine|Ritual|SpiritReturn|Armageddon|Conv(?!ersationAni))', e[1])] + ['movie '+os.path.basename(m) for m in re.findall(r'movie (\S+?),', log)] + ['effects %d' % sum(e[1:] == ['effect +'] for e in E)]
    v = [int(x, 16) for x in re.findall(r'show \*10000640\+14\ntest: = (\w+)', log)]; R += ['gone' if v[-1] & 0x40100 == 0x40100 else 'stays'] if v else []
    n = len(re.findall(r'44CEB0 ecx=0x10000654\ntest: result (?!0\b)', log)); R += ['taken'] * (n > 0) + ['taken %d' % n] * (n > 1); c = re.findall(r'show \*10000680\ntest: = (\w+)', log); R += ['carried %d' % sum(x != '0' for x in c)] if c else []
    return R + ['CRASH'] * ('signal' in log)
if __name__ == '__main__':
    if sys.argv[1] == 'show':
        bad = 0
        for n, (_, _, want) in {**cases(), **ways()}.items():
            o, h = (seen('%s/%s_%s' % (sys.argv[2], n, k)) for k in 'oh')
            if o is None and h is None: continue
            ok = [all((w[3:] not in ' '.join(re.sub(r'^\d+ ', '', x)+';' for x in r)) if w[:3] == 'no ' else any(w.lower() in x.lower() for x in r) for w in want.split(';')) and 'CRASH' not in r for r in (o or [], h or [])]; part = lambda r: [x for x in r or [] if x[:8] != 'effects ']; num = lambda r: int(([x for x in r or [] if x[:8] == 'effects '] or ['effects 0'])[0][8:])
            same = part(o) == part(h) and abs(num(o)-num(h)) <= 5+num(o)//10          # the number of effects varies by chance (rounding): the original alone had 3092 to 3161 in ending_good
            bad += not (all(ok) and same)
            print('%-5s %-20s original %s, clang %s, %s (%s)' % ('ok' if all(ok) and same else 'LOOK', n, *('as expected' if k else 'NOT as expected' for k in ok), 'the same in every step' if same else 'different: %s' % [x for x in (o or []) + (h or []) if x not in (o or []) or x not in (h or [])][:6], want))
        sys.exit(bad > 0)
    for n, (c, k, want) in (ways() if sys.argv[2:] == ['ways'] else cases()).items():
        open('%s/%s.calls' % (sys.argv[1], n), 'w').write('\n'.join(c)+'\n'); open('%s/%s.txt' % (sys.argv[1], n), 'w').write('\n'.join(k)+'\n'); print(n)
