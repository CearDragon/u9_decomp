"""simspread.py DIR [NAME..]: several runs of the original (NAME_o, o1, o2, o3: other rounding) against several of the clang build (NAME_h, h1, h2, h3), all from worldtest.sh.
Rounding alone makes the original differ from itself, so two single runs prove nothing. Here an event counts only if the numbers of ALL runs of one program lie outside those of all runs of the other:
 FIXED   the original has the same number in every run and no run of the clang build has it: a fault until explained
 APART   both vary, but the ranges do not touch: with four against four this happens by chance in about 1 of 35 kinds that vary, so look only if it returns at several places (summary at the end)
Kinds: the first word of the event (all sounds, all fights), and each single event without its numbers of place and time."""
import sys, os, collections
def load(d):
    log = open(d + '/log', errors='replace').read()
    if 'signal' in log: return 'crash'
    if 'sim: ' not in log: return 'not finished'
    C = collections.Counter()
    for l in open(d + '/events', errors='replace'):
        w = l.split()[1:]
        if not w or w[0] == 'at': continue
        C[w[0]] += 1; C[' '.join(w[:2] if w[0] in ('jump', 'hp', 'stun', 'enemy', 'fight', 'hour', 'weather') else w)] += 1
    return C
D = sys.argv[1]; names = sys.argv[2:] or sorted({f.rsplit('_', 1)[0] for f in os.listdir(D) if '_' in f}); S = collections.defaultdict(list); bad = 0; used = 0
for n in names:
    R = {}
    for k in ('o', 'o1', 'o2', 'o3', 'h', 'h1', 'h2', 'h3'):
        if os.path.exists(f'{D}/{n}_{k}/log'): R[k] = load(f'{D}/{n}_{k}')
    for k, v in R.items():
        if isinstance(v, str): print(f'{n:16} {k}: {v}'); bad += 1
    O = [v for k, v in R.items() if k[0] == 'o' and not isinstance(v, str)]; H = [v for k, v in R.items() if k[0] == 'h' and not isinstance(v, str)]
    if not O or not H: continue
    used += 1; out = []
    for e in sorted(set().union(*O, *H)):
        a = [c[e] for c in O]; b = [c[e] for c in H]
        if max(a) < min(b) or max(b) < min(a):
            t = 'FIXED' if min(a) == max(a) else 'APART'; out.append((t, e, a, b)); S[t, e].append((n, a, b))
    print(f'{n:16} {len(O)}+{len(H)} runs, {sum(o[0]=="FIXED" for o in out)} fixed, {sum(o[0]=="APART" for o in out)} apart')
    for t, e, a, b in out:
        if t == 'FIXED': print(f'      {t} {e}: {a} {b}')
print(f'\n{used} places compared, {bad} runs without result. At two places or more:')
for (t, e), L in sorted(S.items(), key=lambda x: -len(x[1])):
    if len(L) > 1: print(f'{len(L):3} {t} {e}: ' + '; '.join(f'{n} {a} {b}' for n, a, b in L[:4]))
n=sum(len(L) for (t, e), L in S.items() if t == 'FIXED'); print(n, 'FIXED in all'); sys.exit(n > 0 or bad > 0)
