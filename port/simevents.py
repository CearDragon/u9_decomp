"""simevents.py A B [A B ..]: compares the events (linux/simlog.c) of pairs of runs and says for each pair what differs.
Rounding makes small differences that grow, above all in fights, where a step decides whether a blow lands. So: the same events in the same picture = 'exact'; the same number of each event, at other times = 'same kinds';
else the kinds that differ, with both numbers. For places: the first picture in which a creature is more than 64 units (half a tile) from its place in the other run."""
import sys, collections, os
def load(d):
    E = []; at = {}; last = 0
    for l in open(d + '/events', errors='replace'):
        w = l.split(' ', 1); p = int(w[0]); t = w[1].rstrip('\n'); last = p
        if t.startswith('at '):
            if len(t.split()) == 6: n, x, y, z, h = map(int, t.split()[1:]); at[p, n] = x, y, z        # shorter: the program ended in the middle of the line
        elif not t.startswith('effect') : E.append((p, t))
        else: E.append((p, t))
    log = open(d + '/log', errors='replace').read() if os.path.exists(d + '/log') else ''
    return E, at, 'signal' in log, 'sim: ' in log
def key(t):                                              # what counts as the same event when times are left out
    w = t.split(); return ' '.join(w[:2]) if w[0] in ('jump', 'hp') else t
tot = collections.Counter(); a = sys.argv[1:]
for A, B in zip(a[::2], a[1::2]):
    n = os.path.basename(A).rsplit('_', 1)[0]
    try: (ea, pa, ca, fa), (eb, pb, cb, fb) = load(A), load(B)
    except OSError as e: print('%-16s MISSING %s' % (n, e)); tot['missing'] += 1; continue
    if ca or cb or not (fa and fb): print('%-16s CRASH OR NOT FINISHED: first %s, second %s' % (n, 'crash' if ca else fa, 'crash' if cb else fb)); tot['crash'] += 1; continue
    first = next((x for x, y in zip(ea, eb) if x != y), None) if ea != eb else None
    if ea != eb and first is None: first = (ea if len(ea) > len(eb) else eb)[min(len(ea), len(eb))]
    ka, kb = collections.Counter(key(t) for p, t in ea), collections.Counter(key(t) for p, t in eb); D = collections.Counter(); N = [collections.Counter(), collections.Counter()]
    for k in set(ka) | set(kb):
        if ka[k] != kb[k]: D[k.split()[0]] += abs(ka[k] - kb[k])
    for i, e in enumerate((ea, eb)):
        for p, t in e: N[i][t.split()[0]] += 1
    far = sorted((p, i) for p, i in set(pa) & set(pb) if max(abs(u - v) for u, v in zip(pa[p, i], pb[p, i])) > 64); who = len({i for p, i in far}); all_ = len({i for p, i in pa})
    r = 'exact' if ea == eb else 'same kinds' if not D else 'differs'; tot[r] += 1
    print('%-16s %-10s %5d events; first other at %s; places: %s of %d creatures apart%s' % (n, r, len(ea), '-' if not first else '%d (%s)' % first, who, all_, '' if not far else ', from %d (%d)' % far[0]))
    if D: print(' ' * 17 + ', '.join('%s %d:%d' % (k, N[0][k], N[1][k]) for k in sorted(D)))
print(dict(tot))
