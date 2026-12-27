"""talks.py: the conversations that move the story on (ENDGAME.md, check 7). Every step of each is entered directly (837BA4, the number a trigger would give) and then the first answer is always taken, so every step and every answer is gone through.
talks.py make DIR [NAME..]   DIR/NAME_STEP_P.calls and .txt; P: 0 none of the flags the conversation asks for is set, 1 all of them (read from the source)     talks.py show DIR   original (_o) against clang build (_h): flags, items, lines, processes, on the same picture"""
import sys, os, re, glob, collections
H = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, H); import cases as C
#        function that starts it, offset of the NPC in the table, map, place
WHO = {'Raven': ('675EA0', 0xB1C, 51, 68, 4366, 1272), 'LordBritish': ('6F2100', 0x13C, 9, 64277, 70973, 2630), 'Aidon': ('70E120', 0x2154, 9, 64135, 60613, 2447), 'Batista': ('6C76E0', 0x165F8, 9, 93579, 52603, 3024),
       'Katrina': ('661EE0', 0xB6B0, 9, 80251, 34765, 3177), 'Eustus': ('6A0A50', 0x1297C, 9, 74693, 74381, 5809), 'Shamino': ('672EB0', 0x768, 51, 1687, 2704, 1647)}
def source(n):
    t = open(glob.glob(H+'/../../src/conversation/%sConversationProcess_Run.cpp' % n)[0]).read(); t = t[t.index('ConversationProcess::Run'):]; num = lambda p: sorted({int(x, 0) for x in re.findall(p, t)})
    return num(r'\n    case (\d+):'), num(r'IsFlagSet\((0x[0-9a-f]+|\d+)\)'), sorted(set(num(r'Item\w*\(g_98F31C, (0x[0-9a-f]+|\d+)') + num(r'CreateItem\((0x[0-9a-f]+|\d+)\)')))
def talk(t, off, fn): return [c for i, w in enumerate(('&98F31C+%X' % off, '*98F31C')) for c in ('%d 4F1D90 ecx=%s' % (t, w), '%d 4C3910 ecx=0x%X $' % (t, 0x10000000+4*i), '%d poke %X $' % (t, 0x10000000+4*i))] + ['%d poke 1000000C 1' % t, '%d poke 10000010 1' % t, '%d %s ecx=0x10000000' % (t, fn)]
def keys(f, g):          # 1 and Enter for menus and lines, now and then Escape: a new thing opens the journal, which stops the game
    K = []
    for j, i in enumerate(range(f, g, 20)): K += [(i, 27, 1), (i+2, 27, 0)] if j % 6 == 5 else [(i, 49, 1), (i+2, 49, 0), (i+8, 13, 1), (i+10, 13, 0)]
    return ''.join('%d key %d %d\n' % k for k in K)
def make(d, names):      # steps 101 to 105 of Lord British belong to the Abyss, with Blackthorn there: a line of a person who is not on the map reads outside the store (ENDGAME.md, section 7)
    for n in names or WHO:
        fn, off, m, x, y, z = WHO[n]; st, fl, it = source(n)
        for s in st:
            for p in (0, 1):
                L = ['9 51DD30 ecx=*AD126C 5', '11 4F37C0 ecx=*98F31C 5259'] + ['11 6159F0 ecx=*1333E64 %d 1' % f for f in fl]*p + (['12 404B50 ecx=*837BA0 1 3', '12 404B50 ecx=*837BA0 161 5'] + C.go(12, 52, 7020, 5437, 2660) if n == 'LordBritish' and 101 <= s <= 105 else C.go(12, m, x+90, y, z+30)) + ['16 poke 837BA4 %d' % s] + talk(16, off, fn) + [c for i in it for c in ('38 4F1D90 ecx=*98F31C', '38 4BFAB0 ecx=$ %d' % i, '38 poke 10000680 $', '38 show *10000680')]
                b = '%s/%s_%d_%d' % (d, n, s, p); open(b+'.calls', 'w').write('\n'.join(L)+'\n'); open(b+'.txt', 'w').write(keys(500, 1140)+'1180 end\n'); print(os.path.basename(b))
def seen(b):
    try: E = [l.rstrip('\n') for l in open(b+'/events', errors='replace')]; log = open(b+'/log', errors='replace').read()
    except OSError: return None
    R = [e for e in E if int(e.split(' ', 1)[0]) > 460 and re.search(r' (flag|map|jump|proc [+].*(Conv|Spirit|Ritual))', e)]
    return R + ['item '+t for t, v in re.findall(r'4BFAB0 ecx=\$ (\d+)\n(?:.*\n)*?.*show \*10000680\ntest: = (\w+)', log) if v != '0'] + ['CRASH'] * ('signal' in log) + ['no end'] * ('sim:' not in log)
if __name__ == '__main__':
    if sys.argv[1] == 'make': make(sys.argv[2], sys.argv[3:]); sys.exit()
    c = collections.Counter(); T = collections.defaultdict(lambda: [0, 0, set(), set()])
    for f in sorted(glob.glob(sys.argv[2]+'/*_o')):
        n = os.path.basename(f)[:-2]; o, h = seen(f), seen(f[:-1]+'h'); w = T[n.split('_')[0]]; w[0] += 1
        if o is None or h is None: print('LOOK  %s: one is missing' % n); continue
        nof = lambda R: [re.sub(r'^\d+ ', '', x) for x in R]; w[1] += o == h; w[2] |= {x for x in nof(o) if re.match('flag|item', x)}
        if o != h: print('%s  %s: original %s | clang %s' % ('time ' if nof(o) == nof(h) else 'LOOK ', n, [x for x in o if x not in h][:5], [x for x in h if x not in o][:5])); c['time' if nof(o) == nof(h) else 'look'] += 1
        if 'CRASH' in o or not any('Conv' in x for x in o): w[3].add('%s%s' % (n, ' CRASH' if 'CRASH' in o else ' no conversation'))
    for n, (a, b, s, bad) in T.items(): print('%-12s %d runs, %d the same in everything; seen: %s%s' % (n, a, b, ', '.join(sorted(s)), '; in the original: '+', '.join(sorted(bad)) if bad else ''))
    sys.exit(c['look'] > 0)
