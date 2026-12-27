#!/usr/bin/env python3
"""lxplay.py [-j N] [-x PROGRAM] STAGE..   (name, number or A-B): stages of play.py in the real Linux port: window (under Xvfb), OpenGL, movies, sound mixing (dummy device), clock of the computer.
Every stage starts from the save that the clang build left in the run without a window, gets the same calls (U9_TEST) and the same keys (xdotool), and is held against that run by the end state of all 1024 story flags.
HOLD=S: keys down S seconds longer (66 ms can fall between two slow pictures). SHIFT=S: keys S seconds later (the answers of a talk are given blindly by the clock; where one certain answer counts, a lost key gives another).
Results ~/.cache/u9run/play/w/NN_NAME: log, pictures. The log has a line every second (health): that is the clock for the keys, so a movie or a slow picture shifts nothing."""
import sys, os, re, time, subprocess, threading
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); import play
H = os.path.dirname(os.path.abspath(__file__))+'/..'; O = play.O; GAME = os.path.expanduser(os.environ.get('G', '~/.cache/u9run/game_lx')); KEY = {13: 'Return', 27: 'Escape', 32: 'space', 37: 'Left', 38: 'Up', 39: 'Right', 40: 'Down', 8: 'BackSpace', 9: 'Tab'}
KNOWN = {331: 'ship under way', 292: 'number of the destination'}
def flags(ev):
    f = [0]*1024
    for l in open(ev, errors='replace'):
        m = re.match(r'\d+ flag (\d+) (\d+)', l)
        if m: f[int(m[1])] = int(m[2])
    return f
def one(i, n, s, disp, prog):
    d = '%s/w/%02d_%s' % (O, i+1, n); subprocess.run(['rm', '-rf', d]); os.makedirs(d+'/game/savegame'); os.makedirs(d+'/game/Movies'); s.files(d+'/s')
    if os.environ.get('NOKILL'): q = open(d+'/s.calls').read().split('\n'); open(d+'/s.calls', 'w').write('\n'.join(x for x in q if ' 4F3660 ' not in x))       # without killing creatures by a call
    with open(d+'/s.calls', 'a') as f: f.write(''.join('%.2f show *1333E64+%X\n' % (s.t+2, a) for a in range(0, 1024, 4)))
    for b in os.listdir(GAME):
        if b not in ('savegame', 'Movies', 'mods', 'u9_clang.exe', 'Options.ini') and not b.startswith('fixes'): os.symlink(os.path.realpath(GAME+'/'+b), d+'/game/'+b)
    for b in os.listdir(GAME+'/Movies'):
        if b not in ('intro.dat', 'column.dat'):                       # opening movie and background of the menu: they would be running when the save is loaded
            os.symlink(os.path.realpath(GAME+'/Movies/'+b), d+'/game/Movies/'+b)
    subprocess.run('cp -p %s/Options.ini %s/game/; cp -p %s/savegame/u9game[78].sav %s/game/savegame/' % (GAME, d, GAME, d), shell=True, stderr=subprocess.DEVNULL)
    if i: subprocess.run(['cp', '%s/h/%02d.sav' % (O, i), d+'/game/savegame/u9game5.sav'])
    X = subprocess.Popen(['Xvfb', ':%d' % disp, '-screen', '0', '1024x768x24'], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL); time.sleep(1)
    e = dict(os.environ, DISPLAY=':%d' % disp, LIBGL_ALWAYS_SOFTWARE='1', LP_NUM_THREADS='2', U9_QUIET='1', U9_LOG='1', SDL_AUDIODRIVER=os.environ.get('AUD', 'dummy'), U9_TEST=d+'/s.calls'); log = d+'/log'
    W = subprocess.Popen([os.path.realpath(H+'/out/bin/linux/u9linux'), prog], cwd=d+'/game', env=e, stdin=subprocess.DEVNULL, stdout=open(log, 'w'), stderr=subprocess.STDOUT)
    xd = lambda *a: subprocess.run(['xdotool', *map(str, a)], env=e, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    shot = lambda q: subprocess.run(['ffmpeg', '-loglevel', 'error', '-y', '-f', 'x11grab', '-video_size', '1024x768', '-i', ':%d' % disp, '-frames:v', '1', '%s/%s.png' % (d, q)], stdin=subprocess.DEVNULL)
    sh = float(os.environ.get('SHIFT', 0)); keys = sorted([(f/play.F+(sh if f/play.F > 14 else 0)+(float(os.environ.get('HOLD', 0)) if k[:3] == 'key' and k[-1] == '0' else 0), k) for f, k in s.k], key=lambda q: q[0]); shots = [s.t*0.5, s.t*0.8, s.t+0.5]; t0 = time.time(); last, seen, pos, film, end = 0., t0, 0, 0, s.t+3.5
    while W.poll() is None and time.time()-t0 < s.t*4+420:
        with open(log, errors='replace') as f: f.seek(pos); q = f.read(); pos = f.tell()
        m = re.findall(r'^test: (\d+\.\d+) ', q, re.M)
        if m: last, seen = float(m[-1]), time.time()
        if 'movie ' in q: film = time.time()
        if film and time.time()-film > 6: shot('film'); film = 0
        now = last+min(1.05, time.time()-seen) if last else 0
        while keys and keys[0][0] <= now:
            w = keys.pop(0)[1].split(); k = int(w[1])
            if w[0] == 'button': xd('mousedown' if w[2] == '1' else 'mouseup', {0: 1, 1: 3}.get(k, k))
            else: xd('keydown' if w[2] == '1' else 'keyup', KEY.get(k) or chr(k).lower())
        if shots and shots[0] <= now: shot('%d' % (4-len(shots))); shots.pop(0)
        if last >= s.t+2 and time.time()-seen > 1.5: break
        time.sleep(0.02)
    alive = W.poll() is None; wall = time.time()-t0; size = os.path.getsize(log); W.terminate()                       # what comes after this is the closing: handles that the calls never released crash there (HANDOFF.md)
    try: W.wait(10)
    except subprocess.TimeoutExpired: W.kill()
    X.terminate(); X.wait(); L = open(log, errors='replace').read(); g = re.findall(r'show \*1333E64\+([0-9A-F]+)\ntest: = (\w+)', L); got = [0]*1024
    for a, v in g:
        for b in range(4): got[int(a, 16)+b] = int(v, 16) >> 8*b & 255
    ref = flags('%s/h/%02d_%s/events' % (O, i+1, n)); dif = [(a, ref[a], got[a]) for a in range(1024) if ref[a] != got[a]] if g else []
    sig = re.search(r'signal.*', L[:size] if alive else L); mov = re.findall(r'movie \./Movies/(\w+)', L[L.find('test: 9 '):]); subprocess.run(['rm', '-rf', d+'/game'])
    good = not sig and (not dif and len(g) == 256 or n == 'ending' and 'goodendgame' in mov)
    print('%-4s %02d %-16s %3.0f s%s%s%s' % ('ok' if good else 'LOOK', i+1, n, wall, '  movies '+' '.join(mov) if mov else '', '  '+sig[0] if sig else '' if len(g) == 256 or n == 'ending' else '  not to the end (clock %.1f of %.1f, %s)' % (last, s.t, 'running' if alive else 'ended'), '  flags (number, without a window, here) %s' % dif[:8] if dif else ''), flush=True)
if __name__ == '__main__':
    a = sys.argv[1:]; j = 2; prog = os.path.realpath(H+'/out/u9_clang.exe'); G = play.stages(); N = list(G); todo = []
    while a and a[0][0] == '-': j, prog = (int(a[1]), prog) if a[0] == '-j' else (j, a[1]); a = a[2:]
    for q in a:
        if re.match(r'\d+-\d+$', q): x, y = map(int, q.split('-')); todo += range(x-1, y)
        else: todo.append(int(q)-1 if q.isdigit() else N.index(q))
    if not todo: sys.exit(__doc__)
    lock = threading.Lock()
    def work(disp):
        while True:
            with lock:
                if not todo: return
                i = todo.pop(0)
            one(i, N[i], G[N[i]], disp, prog)
    T = [threading.Thread(target=work, args=(90+k,)) for k in range(j)]; [t.start() for t in T]; [t.join() for t in T]
