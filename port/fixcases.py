"""fixcases.py CASE: the test calls of the faults UR-171 to UR-181 for fixtest.sh, which knows what the shown values must be. The save in slot 7 has the Avatar in bed on Earth, so most cases go to Britannia first."""
import sys
SAVE = '51D250 ecx=*AD126C 4 "a" "x"'; LOAD = '51DD30 ecx=*AD126C 4'; AV = '4F1D90 ecx=*98F31C'; STATE = 'show *98F31C+48'
def at(t, *c): return ['%.2f %s' % (t, x) for x in c]
def go(t, m, p): return at(t, '4DF250 ecx=%d' % m, '49ED20 ecx=*850228 $ 0 0 (%s) (0.0,0.0,0.0,1.0) 0' % p)
BRIT2 = lambda t: go(t, 9, '56190.0,23360.0,2375.0'); BRIT = BRIT2(12); EARTH = lambda t: go(t, 14, '6190.0,9997.0,2100.0'); STONEGATE = lambda t: go(t, 41, '8139.0,8560.0,1500.0')
def make(t, ty, p, how='2'): return at(t, 'poke 10000654 0', f'413810 ecx=0x10000654 edx={ty} {p} {how}', f'4C3C10 ecx=0x10000654 {p} 0', '408BA0 ecx=0x10000654', 'poke 10000658 $', AV, 'poke 10000650 $')
def use(t, ty): return at(t, '624370 ecx=&AE7C7C+%X 3 *10000658 *10000650 1 1' % (ty*16))
def cast(t, n, item=0): return at(t, 'poke 10000700 0x00C800C8', '7118D0 &98F31C+38 0x10000700 4', AV, '4C3910 ecx=0x10000650 $', 'poke 10000650 $', 'poke 10000654 0', f'5ED950 ecx=*84F810 *10000650 {n} *10000654 {item} -1 0')
STEP = ['4F7260 ecx=*98F324 0', 'poke 10000408 $', '7118D0 0x10000410 &10000408+14 4', 'show *10000410+1F8']
CHEST = lambda v: ['poke %X %d' % (0x10000300+4*i, v if i == 4 else 0) for i in range(6)] + ['413A50 ecx=0x10000300']
BEAST = [x for i in range(501, 505) for x in ('4F7260 ecx=*98F324 %d' % i,)]
C = {
 'doors': make(13, 0x89A, '[6190,9997,2080]') + use(13.5, 0x89A) + at(13.6, SAVE) + at(17, LOAD) + at(22, 'show *98F31C+34'),
 'stop': BRIT + cast(18, 29) + at(22, 'show *AD126C+14', '436A40 ecx=*850228+C0', 'show *AD126C+14', '4369D0 ecx=*850228+C0 0 0 0', '436A40 ecx=*850228+C0', 'show *AD126C+14', SAVE) + at(25, 'show *AD126C+14'),
 'chair': at(13, '5248B0 ecx=*131F668 1') + make(18, 0x227, '[6190,9997,2080]') + at(18, *STEP) + use(18.5, 0x227) + at(18.6, *STEP) + at(18.62, SAVE) + at(22, LOAD) + at(26, *STEP) + BRIT2(27) + at(31, *STEP),
 'purple': at(13, AV, '4C3910 ecx=0x10000200 $', 'poke 10000200 $', '7108F0 0xF0', '63AD90 ecx=$ *10000200') + at(14, STATE, SAVE) + at(17, LOAD) + at(28, STATE),
 'unseen': BRIT + cast(18, 26) + EARTH(22) + at(26, STATE, '5ED5F0 ecx=*84F810') + at(28, STATE),
 'lockmap': BRIT + at(18, *['4F9020 ecx=*98F324 505', 'show *98F324+1008']) + STONEGATE(19) + at(23, 'show *98F324+1008'),
 'lights': BRIT + cast(18, 7) + cast(22, 7, 1) + EARTH(27) + at(31, 'show *98F31C+34'),
 'armors': make(13, 0x347, '[6200,9997,2100]', '0x400') + at(13, '4BEE70 ecx=*10000658 *10000650') + cast(20, 11) + at(75, '5ED5F0 ecx=*84F810') + at(80, 'show *98F31C+34'),
 'chest': at(13, *CHEST(7)) + at(15, '51DD30 ecx=*AD126C 7') + at(19, *CHEST(0)) + at(20, 'show *837F08'),
 'bed': BRIT + at(17, 'poke 10000704 200', '7118D0 0x7876F8 0x10000704 4') + at(17.1, SAVE) + at(17.3, LOAD) + at(19, 'show *7876F8'),
 'tmp': at(13, SAVE.replace('"a"', '"good"')) + at(14, '7269D0 "savegame\\\\u9game4.tmp"') + at(15, SAVE.replace('"a"', '"new"'))}
if __name__ == '__main__': print('\\n'.join(C[sys.argv[1]]), end='')
