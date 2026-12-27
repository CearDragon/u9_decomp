#!/bin/bash
# falltest.sh NAME MS [PROGRAM] [FIXES]: "shrine fix": do the relic and the rune of a cleansed shrine fall down when a picture takes MS milliseconds? NAME: Compassion, Honesty .. (cases.py). PROGRAM: u9.exe (default), clang or a file, FIXES: "falling = on".
# 33 ms a picture until 50 s, MS from there on; the heights are read before the ritual and five times after it. The same height at the end as at 33 ms = fallen; 25 to 180 units below the start = hanging in the sky.
H=$(dirname "$(readlink -f "$0")"); n=$1; s=$2; x=${3:-u9.exe}; O=${O:-~/.cache/u9run/falltest}; k=${n}_${s}_$(basename "$x" .exe)${4:+_fix}; mkdir -p "$O"; cd "$O" || exit 1
python3 - "$H" "$n" "$s" "$k" <<'P'
import sys; H, n, st, k = sys.argv[1:]; st = int(st); sys.path.insert(0, H); import cases as C
c, K, _ = C.cases()['shrine_'+n]; row = [l.split() for l in C.SHRINE.split('\n') if l.startswith(n+' ')][0]; relic = int(row[3]); p = map(int, row[5].split(',')); d = 18 if n == 'Humility' else 0; L = list(c)
for t in (24+d, 56+d, 58+d, 60+d, 64+d, 69+d):
    L += ['%d poke %X %d' % (t, 0x10000700+4*i, v) for i, v in enumerate(map(int, row[5].split(',')))]
    for ty in (3239, relic): L += ['%d 4C2DE0 ecx=*850228+CC edx=%d %d 0x10000700 1280' % (t, C.LINK[relic], ty), '%d poke 10000640 $' % t, '%d 4BE730 ecx=*10000640 0x10000610' % t, '%d show *10000618' % t]          # 3239: class of all runes
f0 = (50+d)*1000//33; fr = lambda f: f if f <= f0 else f0+(f-f0)*33//st; end = f0+20000//st
K = sorted([(fr(int(l.split()[0])), l.split(' ', 1)[1]) for l in K if ' key ' in l] + [(f0, 'step %d 0' % st)], key=lambda q: q[0])
open(k+'.calls', 'w').write('\n'.join(L)+'\n'); open(k+'.txt', 'w').write(''.join('%d %s\n' % q for q in K if q[0] < end)+'%d end\n' % end)
P
T=280 FIXES=$4 SAVE=${W:-~/.cache/u9run/world}/Britannian.sav EVENTS=1 "$H/../simtest.sh" "$k" "$k.txt" "$k.calls" "$x" > "$k.out" 2>&1; rm -rf "$k/game"
python3 - "$k" <<'P'
import re, sys; t = open(sys.argv[1]+'/log', errors='replace').read(); v = [int(x, 16) & 0xffff for x in re.findall(r'show \*10000618\ntest: = (\w+)', t)]; r, q = v[0::2], v[1::2]
print('%-32s rune %s, relic %s: %s' % (sys.argv[1], r, q, 'CRASH' if 'signal' in t or len(v) < 12 else 'not brought down in this time' if r[-1] == r[0] else 'fallen' if r[0]-r[-1] > 300 else 'HANGS IN THE SKY'))
P
