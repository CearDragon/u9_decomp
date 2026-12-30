#!/usr/bin/env python3
"""settingstest.py: keys, cheats and settings of the menu (glide/settings.cpp) in the running clang build, without a window (linux/sim.c). About 20 seconds; results in ~/.cache/u9run/set
keys: change, take away from another command, remove, the keys pressed for real; again after a new start from the saved files; the original program with the same files; back to the original keys.
cheats: each once (settings.cpp calls them as the menu does). settings: each one to another value: the game's variable, what hangs on it, the line in Options.ini, all other lines as before."""
import os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
H = os.path.dirname(os.path.abspath(__file__)); O = os.path.abspath(os.environ.get('O') or os.path.expanduser('~/.cache/u9run/set')); L = H+'/out/bin/linux/u9linux'; os.makedirs(O, exist_ok=True)
SYM = {l.split()[2]: l.split()[0] for l in subprocess.run(['nm', L], capture_output=True, text=True).stdout.splitlines() if len(l.split()) == 3}
bad = []; good = 0
def check(ok, what):
    global good
    good += bool(ok)
    if not ok: bad.append(what); print('WRONG', what)
def run(name, calls, keys=(), end=20, g=None, prog=os.environ.get('X') or 'clang', save=7):
    """calls: (second, text); keys: (second, VK); every 'show' gets the value of its label"""
    d = O+'/'+name; labels = []; t = ['9 51DD30 ecx=*AD126C %d' % save] if save else []
    for s, c in calls:
        if isinstance(c, tuple): labels.append(c[0]); c = 'show '+c[1]
        t.append('%.2f %s' % (s, re.sub(r'@(\w+)', lambda m: SYM[m[1]], c)))
    open(O+'/'+name+'.calls', 'w').write('\n'.join(t)+'\n'); ev = sorted((int(q[0]*1000/33)+(5-j if k else j), v, 1-k) for q in keys for j, v in enumerate(q[1:]) for k in (0, 1))      # (second, VK, VK..): held together
    open(O+'/'+name+'.txt', 'w').write(''.join('%d key %d %d\n' % e for e in ev)+'%d end\n' % (end*1000/33)); env = dict(os.environ, EVENTS='1', FIXES='protect = on', T='100', **({'G': g} if g else {}))
    subprocess.run([H+'/simtest.sh', d, O+'/'+name+'.txt', O+'/'+name+'.calls', prog], env=env, stdout=subprocess.DEVNULL)
    log = open(d+'/log', errors='replace').read(); v = [int(x, 16) for x in re.findall(r'test: = ([0-9a-f]+) ', log)]; check('signal' not in log and len(v) == len(labels), '%s: ran to the end' % name)
    return dict(zip(labels, v)), log, d
INV = '*98F31C+48'; U, Y, J, SP = 0x55, 0x59, 0x4a, 0x20
def keys():
    T = 'toggle_avatar_invulnerable'
    c = [(12, '@set_key "%s" 0 0x55' % T), (12, ('start', INV)), (13, ('U', INV)), (14, '@set_key "%s" 0x55 0x59' % T), (14.8, ('U dead', INV)), (15.8, ('Y', INV)), (16, '@set_key "%s" 0 0x4a' % T), (16.8, ('J taken from the journal', INV)), (16.9, ('book', '*83D268')),
         (17, '@set_key "%s" 0x4a 0' % T), (17, '@set_key "%s" 0 0x1b' % T), (17, '@set_key "%s" 0 0xba' % T), (17, '@set_key "jump" 0x20 0'), (17, '@set_key "invert_mouse" 0x449 0x449')]
    v, log, d = run('keys', c, [(12.5, U), (14.3, U), (15.3, Y), (16.3, J)]); b = lambda k: v.get(k, 0) & 1
    check(b('U') != b('start'), 'new key U works'); check(b('U dead') == b('U'), 'old key U is dead'); check(b('Y') != b('U'), 'new key Y works'); check(b('J taken from the journal') != b('Y') and not v.get('book', 1), 'J belongs to the cheat, the journal stays shut')
    r = re.findall(r'test: result ([0-9a-f]+)', log)[-5:]; check(r == ['1', '0', '0', '1', '1'], 'Escape and ; are refused, the rest is saved: %s' % r)
    f = d+'/game/custom.kmp'; check(os.path.exists(f), 'custom.kmp is there'); k = open(f).read() if os.path.exists(f) else ''; check('Y='+T in k and 'undefined=jump' in k and 'undefined=open_journal' in k and 'Ctrl+M=open_world_map' in k, 'custom.kmp holds the keys')
    a = open(os.path.expanduser('~/.cache/u9run/game_lx/Options.ini'), newline='').read().split('\r\n'); z = open(d+'/game/Options.ini', newline='').read().split('\r\n'); check([(x, y) for x, y in zip(a, z) if x != y] == [('Current_Keymap=default.kmp', 'Current_Keymap=custom.kmp')] and len(a) == len(z), 'Options.ini: only one line changed')
    c = [(12, ('start', INV)), (13, ('Y', INV)), (14, ('U', INV)), (14.5, ('book', '*83D268'))]; K = [(12.5, Y), (13.5, U), (14.2, J)]
    for n, p in (('again', os.environ.get('X') or 'clang'), ('u9exe', 'u9.exe')):
        v, _, _ = run(n, c+([(15, '@set_key "invert_mouse" 0x449 0x49'), (15.1, ('m0', '*787318')), (15.5, ('ctrl+I dead', '*787318')), (16, ('I', '*787318')), (16, '@set_keys_original'), (17.2, ('Y gone', INV)), (17.2, ('I dead', '*787318')), (18, ('ctrl+I', '*787318')), (18, '@set_keyowner 0x4a 0x10000000'), (18, ('J', '*10000000'))] if n == 'again' else []), K+([(15.2, 0x11, 0x49), (15.7, 0x49), (16.4, Y), (16.7, 0x49), (17.4, 0x11, 0x49)] if n == 'again' else []), g=d+'/game', prog=p); b = lambda k: v.get(k, 0) & 1
        check(b('Y') != b('start') and b('U') == b('Y') and not v.get('book', 1), '%s: the keys count after a new start' % n)
        if n == 'again': check(v.get('m0') == v.get('ctrl+I dead') != v.get('I'), 'Ctrl+I moved to I'); check(b('Y gone') == b('U') and v.get('I dead') == v.get('I') != v.get('ctrl+I') and v.get('J') == 0x6e65706f, 'original keys: Y and I do nothing, Ctrl+I works, J is the journal')
CHEATS = {'toggle_avatar_invulnerable': INV, 'toggle_avatar_fly': '*850228+D0+E8+D8', 'toggle_avatar_fast': '*7944EC', 'fill_spellbook': '*98F31C+24', 'pass_one_hour': '*83D3B0+A8', 'unpass_one_hour': '*83D3B0+A8', 'pass_one_minute': '*83D3B0+A8', 'unpass_one_minute': '*83D3B0+A8', 'sunrise_sunset': '*83D3B0+A8', 'toggle_sun': '*83D3B0+A8'}
def signs():      # keys that mean something in the file: [ and Ctrl+; after a new start, and the keys behind them
    T = 'toggle_avatar_invulnerable'; _, _, d = run('signs', [(12, '@set_key "%s" 0 0x4ba' % T), (12, '@set_key "toggle_sun" 0 0xdb')]); own = lambda i, k: [(13+i/10, '@set_keyowner %#x %#x' % (k, 0x10000000+64*i)), (13+i/10, (hex(k), '*%x' % (0x10000000+64*i)))]
    v, _, _ = run('signs2', sum([own(i, k) for i, k in enumerate((0x4ba, 0xdb, 0x4a, 0x44d))], []), g=d+'/game'); check([v.get(k) for k in ('0x4ba', '0xdb', '0x4a', '0x44d')] == [int.from_bytes(x, 'little') for x in (b'togg', b'togg', b'open', b'open')], 'Ctrl+; and [ still work after a new start, and so do J and Ctrl+M: %s' % v)
def cheats():
    c = []; t = 12
    for n, a in CHEATS.items(): c += [(t, ('a '+n, a)), (t, '@set_do "%s"' % n), (t+.1, ('b '+n, a))]; t += .3
    v, log, d = run('cheats', c)
    for n in CHEATS: check(v.get('a '+n) != v.get('b '+n), n+' does something')
    h = lambda n: v['b '+n]-v['a '+n]; near = lambda x, y: abs(x-y) < 9000
    check(near(h('pass_one_hour'), 540000) and near(h('unpass_one_hour'), -540000) and near(h('pass_one_minute'), 9000) and near(h('unpass_one_minute'), -9000), 'the clock moves by an hour and by a minute')
    c = [(12, ('world', '*98F31C')), (12, '@set_world'), (12.5, '@set_do "spells_0-2"'), (13.5, '@set_do "recharge_mana"'), (13.8, ('mana', '*98F31C+38')), (13.8, ('mana2', '*98F31C+3C')), (14, '@set_do "toggle_storms"'), (14, '@set_do "toggle_wind"'), (15, '@set_do "spells_3-5"'), (16, '@set_do "spells_6-8"')]
    v, log, d = run('kits', c, end=22); e = open(d+'/events', errors='replace').read(); check(len(set(re.findall(r'^\d+ flag (\d+) 1', e, re.M)) & {str(x) for x in (0x31, 0x75, 0x7b, 0xa4, 0xde, 0xec, 0xf9)}) == 7, 'the kit of a mage sets the flags of the shrines')
    check(v['mana']>>16 == 200 and v['mana2'] == 200*65537, 'mana 200 of 200: %x %x' % (v['mana'], v['mana2']))
    v, log, d = run('early', [(3, '@set_world'), (3, '@set_do "recharge_mana"')], end=8, save=0); check(re.findall(r'test: result (\w+)', log)[0] == '0', 'no cheat before the world is there')
def settings():
    src = open(H+'/glide/settings.cpp').read(); D = {'P': 'Performance', 'G': 'Game', 'L': 'Lighting', 'C': 'Conversation', 'S': 'Sound'}
    R = re.findall(r'^    \{(\w|"\w+"),"(\w+)","\w+","(?:[^"\\]|\\.)*","(?:[^"\\]|\\.)*",(\d),(\d+),(\d+),(\d)\}', src, re.M); check(len(R) >= 26, 'list of the settings read'); c = []; want = {}
    HANG = {'FarClippingPlaneDistance': '*850228+BC+16C', 'MiddleClippingPlaneDistance': '*850228+BC+170', 'LightQuality': '*85161C', 'SkipFrames': '*851628', 'Flicker': '*851638', 'WaterShading': '*851640', 'DefaultToWalking': '*131F668+10'}
    for i, (s, k, kind, lo, hi, when) in enumerate(R):
        c.append((12+i*.1, '@set_get %d' % i)); x = int(lo) if kind != '0' else None; c += [(12+i*.1, '@set_put %d %s' % (i, 'INV' if x is None else x)), (12.05+i*.1, '@set_get %d' % i)]
        if k in HANG: c.append((12.05+i*.1, (k, HANG[k])))
    # ticks: the other value than in the file
    ini = open(os.path.expanduser('~/.cache/u9run/game_lx/Options.ini')).read(); n = 0
    def old(s, k): m = re.search(r'^\[%s\][^\[]*?^%s ?=(.*)$' % (s, k), ini, re.M | re.S | re.I); return m and m[1].split('\n')[0].strip()
    for j, (t, q) in enumerate(c):
        if not isinstance(q, tuple) and 'INV' in q: i = int(q.split()[1]); s, k = D.get(R[i][0], R[i][0].strip('"')), R[i][1]; want[i] = 0 if old(s, k) == '1' else 1; c[j] = (t, q.replace('INV', str(want[i])))
        elif not isinstance(q, tuple) and 'set_put' in q: want[int(q.split()[1])] = int(q.split()[2])
    v, log, d = run('settings', c, end=22); r = [int(x, 16) for x in re.findall(r'test: result ([0-9a-f]+)', log)][1:]; new = open(d+'/game/Options.ini').read(); ini_, ini = ini, new
    for i, (s, k, kind, lo, hi, when) in enumerate(R):
        s = D.get(s, s.strip('"')); check(r[i*3+1:i*3+3] == [1, want[i]], '%s/%s: put and read back %s' % (s, k, r[i*3:i*3+3])); x = old(s, k); check(x is not None and (float(x)*100 if kind == '2' else float(x)) == want[i], '%s/%s in Options.ini: %s' % (s, k, x))
    f = lambda x: __import__('struct').unpack('<f', x.to_bytes(4, 'little'))[0]
    for k in HANG: i = [q[1] for q in R].index(k); w = want[i]+(k == 'SkipFrames'); got = f(v[k]) if 'Clipping' in k else v[k]; check(got == w, '%s reaches the game: %s, wanted %s' % (k, got, w))
    com = lambda t: [l for l in t.split('\n') if l.startswith(';')]; check(com(ini_) == com(new), 'comments of Options.ini are all there')
    v, log, d = run('settings2', [(12, '@set_get %d' % i) for i in range(len(R))], end=14, g=d+'/game'); r = [int(x, 16) for x in re.findall(r'test: result ([0-9a-f]+)', log)][1:]; check(r == [want[i] for i in range(len(R))], 'all settings are the same after a new start')
def resolution():          # the sharpness at once, the size of the game from the next start on; both in Options.ini
    v, log, d = run('res', [(12, '@glide_scale 0'), (12, '@glide_scale 3'), (12, '@glide_scale 9'), (12, '@set_scale_save 3'), (12, '@set_scale_saved'), (12, '@set_screen_put 1280 1024'), (12, '@set_screen_put 1920 1080')], end=14)
    r = [int(x, 16) for x in re.findall(r'test: result ([0-9a-f]+)', log)][1:]; check(r == [1, 3, 3, 1, 3, 1, 0], 'resolution: %s' % r); t = open(d+'/game/Options.ini').read()
    check(all(re.search(r'^%s\r?$' % l, t, re.M) for l in ('PictureScale=3', 'GameScreenWidth=1280', 'GameScreenHeight=1024')), 'resolution in Options.ini')
    old = open(os.path.expanduser('~/.cache/u9run/game_lx/Options.ini')).read(); w = lambda t: [l for l in t.split('\n') if not re.match('PictureScale|GameScreen(Width|Height)', l)]; check(w(old) == w(t), 'all other lines as before')
    for n, p, want in (('resagain', os.environ.get('X') or 'clang', 3), ('resu9', 'u9.exe', 1)):          # the original program keeps its picture
        v, log, _ = run(n, [(12, '@glide_scale 0'), (12, '@glide_size 0x10000700 0x10000704'), (12, ('w', '*10000700')), (12, ('h', '*10000704'))], end=13, g=d+'/game', prog=p); r = re.findall(r'test: result ([0-9a-f]+)', log)[1:]; check(r and int(r[0], 16) == want, '%s: sharpness %s' % (n, r)); check((v.get('w'), v.get('h')) == (1280, 1024), '%s: the game runs in %s' % (n, v))
def spicy():
    mana = '*98F31C+38'; S = os.path.expanduser('~/.cache/u9run/spells/all.sav'); T = 'toggle_avatar_light'
    c = [(12, 'poke 10000700 0x00C800C8'), (12, '7118D0 &98F31C+38 0x10000700 4'), (12, 'poke 10000704 5'), (12, '7118D0 &98F31C+34 0x10000704 2'), (12.1, ('hp', '*98F31C+34')), (12.1, '@set_do "heal_avatar"'), (12.3, ('healed', '*98F31C+34')), (12.3, ('light0', '*84F8EC')), (12.3, '@set_do "%s"' % T), (12.5, ('light1', '*84F8EC')),
         (12.6, '@set_do "cast_light"'), (12.8, ('mana light', mana)), (14, '@set_do "terminate_all_spells"'), (16, ('aim0', '*850228+C0+78')), (16, '@set_do "cast_stone"'), (16.3, ('aim1', '*850228+C0+78')), (16.3, ('mana aim', mana))]
    v, log, d = run('spicy', c); check(v.get('hp', 0) & 0xffff == 5 and v.get('healed', 0) & 0xffff == v.get('hp', 0) >> 16, 'full health'); check(v.get('light0') == 0 and v.get('light1') == 1, 'light on the Avatar'); check(v.get('mana light', 200 << 16) >> 16 < 200, 'a spell without a target is cast at once and takes mana: %x' % v.get('mana light', 0)); check(v.get('aim0') == 0 and v.get('aim1') == 1 and v.get('mana aim') == v.get('mana light'), 'a spell with a target asks for it first')
    v, log, d = run('spicykit', [(12, '@set_do "give_test_equipment"'), (13, ('circle', '*98F31C+25')), (14, '@set_key "%s" 0 0x55' % T), (14, '@set_key "cast_light" 0 0x4a'), (15, ('l0', '*84F8EC')), (16, ('l1', '*84F8EC'))], [(15.5, U)]); check(v.get('circle', 0) & 255 == 8, 'equipment of a tester: circle 8'); check(v.get('l0') == 0 and v.get('l1') == 1, 'a spicy command by key')
    k = open(d+'/game/custom.kmp').read(); check('U='+T in k and 'J=cast_light' in k and 'undefined=cast_stone' not in k, 'custom.kmp holds the keys of spicy commands and no empty lines for the others')
    for n, p in (('spicyagain', os.environ.get('X') or 'clang'), ('spicyu9', 'u9.exe')):
        v, _, _ = run(n, [(12, ('l0', '*84F8EC')), (13, ('l1', '*84F8EC'))], [(12.5, U)], g=d+'/game', prog=p, end=16); check(v.get('l0') == 0 and v.get('l1') == (n == 'spicyagain'), n+': the key after a new start (nothing happens in the original program)')
with ThreadPoolExecutor(3) as ex:
    for f in [ex.submit(x) for x in (keys, signs, cheats, settings, spicy, resolution)]: f.result()
print('%d ok, %d wrong' % (good, len(bad))); sys.exit(bool(bad))
