"""spells.py calls N|all: the calls for one spell (or all in a row) from the save all.sav, for spelltest.sh.   spells.py show DIR KIND..: what each spell did, one line a spell.
The target is what the table of spells wants (SpellManager_5ECA90.cpp): creature 503, 460 units from the Avatar, a place (a marker object, type 0x6F6, as the game itself makes), a candle, or none. 25 s later the same spell is cast again: spells that last end by that.
Before the number: save (saved while the Avatar casts and again while the spell works, both loaded, cast once more in between), hop (to another map and back while it works), spam (12 times, every 0.6 s)."""
import sys, os, re, collections
NAME = 'Stone,Gust,Ignite,Douse,Create Reagents,Telekinesis,Light,Light Heal,Crystal Barrier,Lightning Bolt,Infernal Armor,Cure,Meteorite,Wizard Eye,Fireball,Fog,Charm,Ethereal Sight,Day,Freeze,Summon Undead,Levitate,Flame Thrower,Full Heal,Death,Invisibility,Ring of Fire,Mana Breath,Time Stop,Teleport,Summon Daemon,Frost Storm,Earthquake,Lightning Storm,Inferno,Acid Rain,Sanctify,Bind,Mana Recover,Moongate,Spirit Talk,Berserker,Summon Pyros,Resurrect,Armageddon,46,Big Stone'.split(',')
BEAST = {10, 15, 17, 20, 25, 47}; PLACE = {1, 2, 9, 13, 21, 23, 30, 31, 34}; THING = {3, 4, 6}
ALL = [n for n in range(1, 48) if n not in range(37, 45) and n != 46]          # 37 to 44 and 46 are rituals: CastSpell knows no process for them. Mana Recover has its own command (39)
ROW = [n for n in ALL if n not in (29, 45)] + [39, 29, 29, 45]          # while time stands still nothing else can be cast; Armageddon ends the game
NPC = 503 * 316; PL = '56650,23360,2375'; TH = '56610,23440,2385'
def look(t): return [f'{t:.2f} show *98F31C+38', f'{t:.2f} show *98F31C+34', f'{t:.2f} show *98F31C+{NPC+0x34:X}', f'{t:.2f} 4F1D90 ecx=*98F31C', f'{t:.2f} 4BE730 ecx=$ 0x10000610', f'{t:.2f} show *10000610', f'{t:.2f} show *10000614', f'{t:.2f} show *10000618']
def fill(t): return [f'{t:.2f} 7118D0 &98F31C+38 0x10000700 4']
def cast(n, t):
    if n == 39: return [f'{t:.2f} 5F34F0 ecx="cast_mana_recover" edx=0 0 0 0 0 0 0x20 0 0']
    L = [f'{t:.2f} 4F1D90 ecx=*98F31C', f'{t:.2f} 4C3910 ecx=0x10000650 $', f'{t:.2f} poke 10000650 $', f'{t:.2f} poke 10000654 0']
    if n in BEAST: L += [f'{t:.2f} 4F1D90 ecx=&98F31C+{NPC:X}', f'{t:.2f} 4C3910 ecx=0x10000654 $', f'{t:.2f} poke 10000654 $']
    if n in PLACE or n in THING:
        ty = '0x6f6' if n in PLACE else '0xb60'; at = PL if n in PLACE else TH
        L += [f'{t:.2f} 413810 ecx=0x10000654 edx={ty} [{at}] 0x400']                               # with one reference, which CastSpell gives back
        if n == 4: L += ['%.2f poke %x %s' % (t, 0x10000600 + 4*i, v) for i, v in enumerate(at.split(','))] + [f'{t:.2f} 4C2090 ecx=0x10000500 0x10000600 30 0xb60 7', f'{t:.2f} 4C3910 ecx=0x10000658 $', f'{t:.2f} poke 10000658 $', f'{t:.2f} 6254E0 *10000658']     # to put out: a burning candle
        if n == 23: L += [f'{t:.2f} 7118D0 0x10000418 &850228+C0 4', f'{t:.2f} 7118D0 &10000418+8 0x10000654 4', f'{t:.2f} 413810 ecx=0x10000654 edx={ty} [{at}] 0x400']     # the first target is the one just chosen with the crosshair
    return L + [f'{t:.2f} 5ED950 ecx=*84F810 *10000650 {n} *10000654 0 -1 0']
def slot(t, n): return [f'{t:.2f} 51D250 ecx=*AD126C {n} "s{n}" "x"']
def load(t, n): return [f'{t:.2f} 51DD30 ecx=*AD126C {n}']
def hop(t, m, at): return [f'{t:.2f} 4DF250 ecx={m}', f'{t:.2f} 49ED20 ecx=*850228 $ 0 0 ({at}) (0.0,0.0,0.0,1.0) 0']
WAYS = ('save', 'hop', 'spam')
def way(k, n):
    L = fill(14) + cast(n, 14)
    # Telekinesis and Ring of Fire are over within a few pictures
    if k == 'save': return L + slot(14.04 if n in (6, 27) else 14.5, 4) + slot(16.5, 6) + load(19, 4) + look(23) + fill(24) + cast(n, 24) + look(26) + load(29, 6) + look(33) + fill(34) + cast(n, 34) + look(42)
    if k == 'hop': return L + look(17) + hop(18, 14, '6190.0,9997.0,2100.0') + look(23) + hop(26, 9, '56190.0,23360.0,2375.0') + look(32) + fill(34) + cast(n, 34) + look(42)
    return L + sum((fill(14 + .6*i) + cast(n, 14 + .6*i) for i in range(1, 12)), []) + look(24) + look(42)
def calls(w):
    L = ['9 51DD30 ecx=*AD126C 5', '12 poke 10000700 0x00C800C8']
    if w == 'row':
        t = 14.
        for n in ROW: L += fill(t) + cast(n, t) + look(t + 5.9); t += 6
        return L
    m = re.fullmatch('([a-z]+)([0-9]+)', w)
    if m: return L + way(m[1], int(m[2]))
    n = int(w); return L + fill(14) + cast(n, 14) + look(16) + look(38) + cast(n, 39) + look(45)
def run(d):
    log = open(d + '/log', errors='replace').read(); R = re.findall(r'5ED950 .*\ntest: result (\w+)', log); S = re.findall(r'show .*\ntest: = (\w+)', log); E = [l.rstrip('\n').split(' ', 1) for l in open(d + '/events', errors='replace')]
    return ('CRASH' if 'signal' in log else 'NOT FINISHED' if 'sim: ' not in log else 'ok'), R, S, [(int(e[0]), e[1]) for e in E if len(e) == 2]          # the last line may be cut off when the program was stopped
if __name__ == '__main__':
    if sys.argv[1] == 'calls': print('\n'.join(calls(sys.argv[2])))
    elif sys.argv[1] == 'list': print(' '.join(k + str(n) for k in (sys.argv[2:] or ['']) for n in ALL + [39] if not (n == 45 and k == 'spam')))
    elif sys.argv[1] == 'row': print(int((14 + 6*len(ROW)) / 0.033))
    else:
        D = sys.argv[2]; K = sys.argv[3].split(); bad = 0; i = lambda x: int(x, 16)
        for n in sys.argv[4:]:
            r = [run(f'{D}/{n}_{k}') for k in K]; st, R, S, E = r[0]; o = [x for k, x in zip(K, r) if k[0] == 'o']
            dif = [k for k, x in zip(K, r) if k == 'h' and not any(x[2] == y[2] and x[3] == y[3] for y in o)]; crash = [k for k, x in zip(K, r) if x[0] != 'ok']; bad += bool(dif or crash)
            say = ('the same' if not dif else 'other events (chance? simspread.py)') + (' | ' + ', '.join(f'{k} {x[0]}' for k, x in zip(K, r) if x[0] != 'ok') if crash else '')
            if not n.isdigit():
                print(f'{n:22} {say}; ' + (f'spells known {S[3] if len(S) > 3 else "?"}, mana {i(S[5])>>16 if len(S) > 5 else "?"} -> {i(S[-1])>>16 if S else "?"}' if n[0] == 'b' else f'{sum(x != "0" for x in R)} of {len(R)} cast')); print(' ' * 12 + 'all values: ' + ' '.join(S)) if n[0] == 'b' else 0; continue
            n = int(n); pr = collections.Counter(re.sub(r'\(.*', '', t.split(' ', 2)[2]) for p, t in E if t.startswith('proc +') and 424 < p < 1150 and not re.search('Idle|Pathfinder|Proximity|MovementCon|Loiter|Gestures|HeadTurn|AnimCon', t))
            mana = [i(S[k]) >> 16 for k in range(0, len(S), 6)]; hp = [i(S[k]) & 0xffff for k in range(1, len(S), 6)]; beast = [i(S[k]) & 0xffff for k in range(2, len(S), 6)]; ef = sum(t.startswith('effect +') and 423 < p < 1180 for p, t in E)
            print(f'{n:2} {NAME[n-1]:16} {say:36} cast {"yes" if n == 39 or R and R[0] != "0" else "NO "} mana {"/".join(map(str, mana))} hp {"/".join(map(str, hp))} beast {"/".join(map(str, beast))} effects {ef}; ' + ', '.join(f'{a} {b}' if b > 1 else a for a, b in pr.most_common(5)))
        sys.exit(bad > 0)
