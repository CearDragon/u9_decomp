"""play.py: the story from a new game on Earth to the ending, as a chain of stages (ENDGAME.md, check 13). Every stage loads the save of the one before, does its step with the real things (the item that is carried, the flag that a talk or a zone has set) and saves again.
   play.py list                          the stages, and what is set by hand in them
   play.py run o|h [FROM [TO]]           original or the clang build (X), stage names or numbers; stops at the first that fails
   play.py compare                       both chains side by side
Results: O (~/.cache/u9run/play)/o|h/NN_NAME. Not played: fights (the Avatar's health is set to 1000 every second), puzzles and the ways between the places (the Avatar is put there)."""
import sys, os, re, subprocess
sys.stdout.reconfigure(line_buffering=True)
H = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, H); O = os.environ.get('O', os.path.expanduser('~/.cache/u9run/play'))
import cases, talks
RUNE = dict(zip('Compassion Honesty Honor Humility Justice Sacrifice Spirituality Valor'.split(), range(2940, 2948)))
talks.WHO.update(Raxos=('6CBDA0', 26*0x13C, 9, 88266, 70819, 2259), Meranthon=('6A9560', 54*0x13C, 9, 37145, 23290, 3300), SirEris=('6A4D20', 63*0x13C, 9, 37407, 22327, 3185), SgtLambert=('6A7410', 67*0x13C, 9, 37068, 21751, 3193), SirArtos=('6A5960', 180*0x13C, 9, 36286, 22439, 3223), Keagan=('6DC240', 343*0x13C, 9, 64336, 34307, 2538), Samhayne=('6D7D40', 36*0x13C, 9, 69376, 29498, 3721), Hennington=('6FE630', 133*0x13C, 9, 64444, 69266, 2563))
AV = '*98F31C'; F = 1000/33
class Stage:
    def __init__(s, slot=5): s.c = ['9 51DD30 ecx=*AD126C %d' % slot]; s.k = []; s.t = 12.0; s.hand = []; s.want = []; s.has = []
    def wait(s, d): s.t += d; return s
    def call(s, *q): s.c += ['%.2f %s' % (s.t, x) for x in q]; return s
    def key(s, vk, at=None): f = int((s.t if at is None else at)*F); s.k += [(f, 'key %d 1' % vk), (f+2, 'key %d 0' % vk)]; return s
    def esc(s, d): [s.key(27, s.t+i) for i in range(int(d))]; return s.wait(d)                         # closes the journal, which stops the game
    def text(s, w): [s.key(ord(c), s.t+0.2*i) for i, c in enumerate(w.upper()+'\r')]; return s.wait(0.2*len(w)+1)
    def answer(s, d, pol='1'):                                                                         # d seconds of answers: number, Enter; now and then Escape for the journal
        for j in range(int(d/0.7)):
            if j % 8 == 7: s.key(27, s.t+0.7*j)
            else: s.key(ord(pol[min(j//2, len(pol)-1)] if len(pol) > 4 else pol[(j//2) % len(pol)]), s.t+0.7*j).key(13, s.t+0.7*j+0.27)
        return s.wait(d)
    def bye(s, d=20): return s.answer(d, '5432')                                                        # the reply added first, mostly the farewell, has the highest number
    def go(s, m, x, y, z, turn=0): s.call('4DF250 ecx=%d' % m, '49ED20 ecx=*850228 $ 0 0 (%d.0,%d.0,%d.0) (0.0,0.0,%s) 0' % (x, y, z, '1.0,0.0' if turn else '0.0,1.0')); return s.wait(3)
    def walk(s, d): f = int(s.t*F); s.k += [(f, 'button 1 1'), (int((s.t+d)*F), 'button 1 0')]; return s.wait(d+0.5)
    def find(s, ty, x, y, z, r=60): return s.call(*['poke %X %d' % (0x10000600+4*i, v) for i, v in enumerate((x, y, z))], '4C2090 ecx=0x10000500 0x10000600 %d %d 7' % (r, ty), 'poke 10000640 $')
    def use(s): return s.call('4F1D90 ecx='+AV, 'poke 10000648 $', '4BEE70 ecx=*10000640 *10000648')
    def take(s): s.call('show *10000640+14', '4C3910 ecx=0x10000200 *10000640', 'poke 10000654 $', '44CEB0 ecx=0x10000654'); return s.wait(1).esc(4)
    def give(s, ty): s.hand.append('item %d' % ty); return s.call('4F37C0 ecx=%s %d' % (AV, ty))
    def gold(s, n): s.hand.append('%d gold' % n); return s.call('61A920 ecx=0 %s 908 %d' % (AV, n))
    def flag(s, n): s.hand.append('flag %d' % n); return s.call('6159F0 ecx=*1333E64 %d 1' % n)
    def kill(s, *n): return s.call(*['4F3660 ecx=&98F31C+%X 9999 (0.0,0.0,0.0) 1 0 -1' % (i*0x13C) for i in n])                                                        # the game's own damage, as by a fall
    def slay(s, ty): return s.call('4F1D90 ecx='+AV, '40FE60 ecx=$ edx=%d 3000 1000 0 0' % ty, 'poke 10000640 $', '4BF6A0 ecx=*10000640', '4F3660 ecx=$ 9999 (0.0,0.0,0.0) 1 0 -1')      # the nearest creature of this type, that has no number of its own
    def clear(s, d):                                                                                    # all creatures without a number of their own (records 480-511), again every second: a demon is invulnerable as long as its helpers live
        for i in range(d): s.kill(*range(480, 512)).wait(1)
        return s
    def carried(s, ty): return s.call('4F1D90 ecx='+AV, '4BFAB0 ecx=$ %d' % ty, 'poke 10000640 $')
    def lay(s, ty, x, y, z): s.carried(ty).call('4C0680 ecx=*10000640 1 %d %d %d 1' % (x, y, z), 'poke 10000640 $', '4C3910 ecx=0x10000200 *10000640', 'poke 10000620 $'); s.wait(0.5).call('44CD40 ecx=1 edx=1 *10000620 0 0 0'); return s.wait(0.5)     # out of the pack onto this place, dropped as by the mouse
    def script(s, x, y, z, ty, mode=0, r=60): return s.call(*[c.split(' ', 1)[1] for c in cases.run(0, x, y, z, ty, mode, r)])                                                           # the script of the thing there
    def ignite(s): return s.call('4F1D90 ecx='+AV, '4C3910 ecx=0x10000650 $', 'poke 10000650 $', '4C3910 ecx=0x10000658 *10000640', 'poke 10000658 $', '5ED950 ecx=*84F810 *10000650 3 *10000658 0 -1 0')
    def talk(s, who, d, pol='1'): fn, off = talks.WHO[who][:2]; s.call(*[c.split(' ', 1)[1] for c in talks.talk(0, off, fn)]); return s.wait(1).answer(d, pol).wait(1)
    def home(s, who): m, x, y, z = talks.WHO[who][2:]; return s.go(m, x+90, y, z+30).wait(2)
    def expect(s, w, *has): s.want += [q for q in w.split(';') if q]; s.has += has; return s
    def files(s, b):
        c = s.c + ['%.2f %s' % (s.t, q) for i in s.has for q in ('4F1D90 ecx='+AV, '4BFAB0 ecx=$ %d' % i, 'poke 10000680 $', 'show *10000680')]
        c += ['%.2f 4F1D90 ecx=%s' % (s.t+1, AV), '%.2f 51D250 ecx=*AD126C 4 "play" "x"' % (s.t+1)]
        c[1:1] = ['%.2f %s' % (11+i, '4F3580 ecx=*98F31C 1000' if i else '4F3E60 ecx=*98F31C 1000') for i in range(int(s.t)-9)]               # health 1000 of 1000 every second: fights are not played
        c = c[:1]+sorted(c[1:], key=lambda q: float(q.split(' ', 1)[0])); c += ['%.2f show *98F31C+%s' % (s.t+1, q) for q in ('34', '4C')]
        open(b+'.calls', 'w').write('\n'.join(c)+'\n'); open(b+'.txt', 'w').write('\n'.join('%d %s' % q for q in sorted(s.k, key=lambda q: q[0]))+'\n%d end\n' % ((s.t+4)*F))
DECK = [(68930, 55200, 2520), (68860, 55140, 2420), (68930, 55200, 2260), (68896, 55120, 2420)]            # put on a rocking ship, the Avatar is sometimes not taken for a rider: then another place
def stages(spot=0):
    G = {}
    def new(n, slot=5): G[n] = s = Stage(slot); return s
    # Earth: bedroom, Hawkwind, the Seer. From this side of the chair the Avatar sits down; from others he ends standing on it
    s = new('earth', 3); s.t = 13.2; s.esc(10); s.t = 25; s.go(14, 8480, 5210, 1765).answer(12).find(5110, 8538, 5180, 1748).use().wait(12).answer(96).wait(3)
    s.go(14, 8113, 7400, 1720, 1).wait(5).walk(2).wait(8).expect('flag 480;flag 69 1;map 41')
    s = new('stonegate'); s.go(41, 8139, 8560, 1500).script(8139, 8442, 1472, 1111).wait(8).give(5259).expect('map (9|25)').wait(1)
    s = new('british'); s.home('LordBritish').talk('LordBritish', 40).expect('LordBritishConv')
    s = new('despise'); s.go(25, 22933, 8448, 767).find(4883, 22783, 8448, 567, 600).take().go(25, 22742, 9981, 560).wait(9).expect('flag 3 1', 4883)
    # the real way out of Despise: a map change that lands inside a zone which moves an NPC leaves two objects of that NPC (the save then crashes when loaded)
    s = new('daughter'); s.go(25, 7901, 2469, 1103).script(7801, 2469, 1043, 1111).wait(6).go(9, 49311, 45400, 2360).wait(6).go(9, 49765, 45430, 2290).wait(1).script(49765, 45356, 2249, 1111).wait(2).answer(35).kill(272).wait(14).answer(25).expect('map 9;GoblinBoss.*Conv;flag 5 1;flag 114 1')
    s = new('aidon'); s.go(9, 48135, 49571, 2130).answer(35).talk('Aidon', 30).expect('AidonConv', 4956)
    def glyph(n):                                                                                      # the glyph out of its column in the dungeon
        q = [q for q in cases.GLYPH if q[0] == n][0]; x, y, z = q[3]; return new('glyph_'+n).go(q[2], x+150, y, z+200).find(q[1], x, y, z, 600).take().wait(5).expect('', q[1])
    def shrine(n, before=lambda s: s):                                                                                     # lay down glyph and relic, say the mantra; then pick up relic and rune
        l = [q.split() for q in cases.SHRINE.split('\n') if q.startswith(n+' ')][0]; f, g, r, m, a, b, w = l[1:]; x, y, z = map(int, a.split(',')); at = tuple(map(int, b.split(','))); g = int(g); r = int(r)
        s = before(new(n.lower())); s.go(int(m), *at).lay(g, x-10, y, z+149).wait(3).lay(r, x+15, y+9, z+149).wait(14).text(w).wait(3).answer(40).expect('flag %s 1' % f)
        for q in (r, RUNE[n]): s.find(q, x, y, z, 1200).take()
        return s.expect('', r, RUNE[n])
    s = shrine('Compassion')
    s = new('raven1'); s.go(9, 73300, 71166, 2640).script(72935, 71166, 2590, 1111, 2).wait(4).go(51, 2000, 2000, 1500).go(9, 72480, 71033, 2600).wait(2).script(72392, 71033, 2559, 1134, 2).answer(60).expect('RavenConv;flag 90 1;flag 89 1')
    s = new('raven2'); s.go(9, 68900, 55507, 2250).script(68380, 55507, 2204, 1094).wait(2).go(51, 2000, 2000, 1500).go(9, 69095, 55044, 2343).wait(2).talk('Raven', 50).expect('flag 303 1')
    dock = lambda s, x, y, z, rx, ry, rz: s.go(9, x+500, y+100, z+60).script(x, y, z, 1094).wait(2).go(51, 2000, 2000, 1500).go(9, rx+90, ry, rz+30).wait(2)          # the timer at a harbor calls Raven's ship there
    s = new('den'); s.home('Samhayne').talk('Samhayne', 50, '13').expect('flag 197 1;flag 13 1')
    s = new('raven3'); dock(s, 67137, 33646, 2214, 67739, 33642, 2318).talk('Raven', 30, '21').expect('flag 81 1;flag 642 1')
    s = new('katrina1'); s.home('Katrina').talk('Katrina', 35, '21').talk('Katrina', 12).bye(25).expect('flag 165 1')
    s = new('wolves'); s.go(9, 77126, 32400, 3580).wait(2).script(77126, 32241, 3528, 1094).wait(2).go(9, 77214, 30600, 2700).wait(2).slay(152).wait(12).expect('flag 167 1;flag 212 1')
    s = new('katrina2'); s.home('Katrina').script(80248, 34750, 3127, 1111).answer(20).bye(20).expect('flag 412 1', 5496)
    glyph('Humility')
    shrine('Humility', lambda s: s.go(9, 81289, 36300, 2440).script(81289, 36127, 2422, 1111).wait(18))
    s = new('raven4'); dock(s, 88199, 49703, 2205, 87478, 49267, 2318).talk('Raven', 30).bye().expect('flag 304 1;flag 305 1;flag 315 1')
    s = new('batista1'); s.home('Batista').talk('Batista', 40, '21').bye().expect('flag 46 1;flag 47 1')
    s = new('shield'); s.go(90, 8260, 7575, 1600).bye(30).find(4936, 8190, 7575, 1555, 300).take().bye().expect('map 90', 4936)
    s = new('batista2'); s.home('Batista').talk('Batista', 40).bye().expect('flag 381 1', 4938)
    glyph('Honesty'); shrine('Honesty')
    s = new('tear'); s.go(9, 86830, 75947, 2350).find(5468, 86737, 75947, 2308, 300).take().expect('', 5468)
    glyph('Sacrifice'); shrine('Sacrifice')
    s = new('raven5'); dock(s, 67984, 55416, 2204, 69005, 55044, 2313).talk('Raven', 30).bye().expect('flag 16 1')
    s = new('quill'); s.go(9, 50800, 77562, 2860).script(50711, 77562, 2815, 826).wait(1).esc(6).home('Eustus').talk('Eustus', 60, '1111'+'2'*32).bye().expect('flag 334 1;flag 720 1', 5508)
    s = new('trial'); s.go(9, 54829, 85560, 2330).script(54829, 85470, 2420, 2218, 0, 200).wait(360).expect('GreyConv;flag 195 1')
    s = new('rescue'); s.go(45, 3102, 13020, 1260).script(3102, 12901, 1208, 1111).answer(15).go(45, 3700, 14100, 1300).wait(2).talk('Raven', 25).bye().expect('flag 15 1')
    glyph('Justice'); shrine('Justice')
    s = new('verdict'); s.go(9, 54824, 85270, 2320).script(54824, 85138, 2267, 1111).answer(45).expect('flag 289 1')
    s = new('raven6'); dock(s, 67984, 55416, 2204, 69005, 55044, 2313).talk('Raven', 30).bye().expect('flag 12 1')
    s = new('north'); dock(s, 83492, 13330, 2235, 84014, 12972, 2318).talk('Raven', 30).bye().expect('flag 320 1')
    s = new('terfin1'); s.go(9, 83266, 22860, 2400).script(83266, 22711, 2345, 1111).wait(8).go(46, 7093, 7300, 1860).wait(2).script(7093, 7157, 1820, 1094, 1).wait(25).expect('map 46;flag 280 1;flag 319 1;map 9')
    s = new('raven_chart'); dock(s, 83492, 13330, 2235, 84014, 12972, 2318).talk('Raven', 30).bye().expect('flag 199 1')
    s = new('chart'); s.gold(300).home('Keagan').talk('Keagan', 30).bye().expect('flag 312 1', 5507)
    s = new('guild'); s.go(9, 62692, 31500, 2500).script(62692, 31333, 2475, 1094).wait(2).go(51, 2000, 2000, 1500).go(9, 62686, 31500, 2500).script(62686, 31411, 2450, 1111).wait(1).answer(30, '2').bye().expect('flag 339 1')
    s = new('raven7'); dock(s, 67137, 33646, 2214, 67739, 33642, 2318).talk('Raven', 30).bye().expect('flag 308 1')
    def pick(s, ty, m, x, y, z, r=200): return s.go(m, x+90, y+20, z+50).wait(1).find(ty, x, y, z, r).take().wait(2)
    s = new('chalice'); pick(s, 5474, 57, 7126, 10122, 1721).go(9, 54900, 30600, 2110).script(55011, 30583, 2061, 3773, 0, 100).wait(2).lay(5474, 54790, 30503, 2110).wait(8)
    s.script(54790, 30491, 2412, 2218, 0, 100).wait(12).find(5472, 54813, 30500, 2354, 250).take().expect('flag 290 1;flag 128 1;flag 127 1', 5472)
    glyph('Honor'); shrine('Honor')
    s = new('lambert1'); s.home('SgtLambert').talk('SgtLambert', 40).bye().expect('flag 106 1')
    s = new('dragon'); s.go(47, 6234, 10600, 1640).wait(3).kill(247).wait(8).go(47, 6103, 10600, 1560).wait(8).find(5514, 6417, 10819, 1374, 700).take().expect('flag 227 1', 5514)
    s = new('lambert2'); s.give(5315).home('SgtLambert').talk('SgtLambert', 60).bye().expect('flag 101 1;flag 105 1')
    s = new('knights'); s.home('Meranthon').talk('Meranthon', 30).bye().home('SirEris').talk('SirEris', 20).bye().home('SirArtos').talk('SirArtos', 20).bye().expect('flag 96 1;flag 108 1;flag 109 1')
    s = new('betrayer'); s.go(9, 37023, 22050, 3220).script(37023, 21897, 3178, 1111).wait(70).bye().expect('DemonTriumvirateConv;flag 104 1')
    s = new('oath'); s.go(9, 38953, 21070, 1880).script(38953, 20978, 1835, 5210).wait(1).esc(6).home('SgtLambert').talk('SgtLambert', 50).bye(30).home('SirArtos').talk('SirArtos', 20).bye().expect('flag 103 1;flag 98 1;flag 107 1')
    s = new('demon'); s.go(9, 34400, 27300, 2260).wait(2).script(34093, 27111, 2164, 1111).wait(12).slay(107).wait(16).find(5288, 34183, 27363, 2230, 400).take().expect('flag 178 1;flag 93 1', 5288)
    glyph('Valor'); shrine('Valor')
    s = new('signal'); dock(s, 41876, 19276, 2199, 42342, 19416, 2318).talk('Raven', 30).bye().expect('flag 102 1;flag 145 1')
    # check 11: a real voyage. The Avatar must stand on the deck (Avatar_IsOnMovingObject); the sixth reply is Britain
    s = new('voyage'); s.go(9, 42315, 19600, 2230).wait(6).talk('Raven', 25, '11116').wait(25).expect('flag 331 0;jump (69|70)...;flag 331 1')
    s = new('raven_skara'); s.talk('Raven', 40).bye().expect('flag 309 1')
    s = new('hennington'); s.home('Hennington').talk('Hennington', 25).bye().expect('flag 314 1', 5469)
    s = new('bell_book_candle'); pick(s, 1678, 9, 69479, 15063, 1054).wait(4)                          # book and candle are hidden until their puzzle is solved: its last script is started
    s.go(9, 92080, 54500, 3850).wait(1).script(92027, 54446, 3743, 1094).wait(8).find(1646, 92134, 54489, 3794, 200).take().wait(4)
    s.go(9, 73300, 79840, 2940).wait(1).script(73220, 79827, 3030, 1134, 2, 4).wait(4).script(73220, 79819, 2876, 1111).wait(4).find(3128, 73220, 79819, 2876, 200).take().wait(5)
    s.expect('flag 322 1;flag 323 1;flag 324 1', 1678, 1646, 3128)
    s = new('ankh'); s.go(9, 63860, 68230, 3290).wait(1)
    for q in (5507, 5469, 5596): s.lay(q, 63900, 68200, 3290)                                          # the backpack is full by now: chart, note and book are dropped
    s.script(63843, 68112, 3242, 1111).wait(1).find(813, 63823, 68135, 3205).use().wait(25).find(5291, 63758, 68696, 3267, 400).take().expect('', 5291)          # Stones on the harpsichord opens the sandalwood box
    s = new('skara_brae'); s.go(9, 28006, 46600, 2110).wait(1).script(28006, 46378, 2012, 1111, 0, 20).wait(4).script(27988, 46435, 2058, 1111, 0, 20).wait(8).expect('map 51')
    s = new('braziers')
    for x, y in ((2181, 2721), (1203, 2702), (1858, 2371), (1589, 2348)): s.go(51, x+70 if x < 1800 else x-70, y+70, 1690).find(3143, x, y, 1643).ignite().wait(6)          # no change of map while something fades: that crashes the game
    s.expect('flag 328 1')
    s = new('ritual'); s.go(51, 1640, 2610, 1690).wait(2)                                              # each thing on its pedestal: the area takes it and shows the copy that belongs there
    s.lay(1678, 1929, 2645, 1760).wait(3).find(1678, 1941, 2644, 1716).use().wait(1).lay(1646, 1434, 2583, 1760).wait(3).find(1646, 1425, 2589, 1720).use().wait(1).lay(3128, 1724, 2381, 1800).wait(3).find(3128, 1724, 2366, 1769, 40).ignite().wait(3).text('om').wait(18).bye(30).expect('SpiritReturn;flag 256 1')
    s = new('malchir'); s.home('Shamino').talk('Shamino', 10, '2').wait(9).answer(25, '2').wait(4).expect('flag 342 1;MalchirConv;flag 489 1')          # no key between the two talks: it would open a menu, which stops the spirit
    s = new('pyros_things')
    for q in ((5478, 95726, 23431, 2012), (5477, 92058, 22531, 2186), (2199, 36191, 19125, 2574), (2198, 90676, 20310, 3189)): pick(s, q[0], 9, *q[1:])
    s.expect('', 5478, 5477, 2199, 2198)
    s = new('pyros'); x, y, z = 92058, 22295, 2086; s.go(9, x+130, y+130, z+60).wait(1)
    for ty, a, b in ((5477, -50, 0), (2199, 0, 60), (2198, -10, -60), (5478, 55, 0)): s.lay(ty, x+a, y+b, z+40)
    s.find(5478, x+55, y, z).ignite().wait(25).expect('map 54')
    s = new('to_abyss'); s.go(54, 6030, 7700, 1400).script(5993, 7579, 1365, 5658).wait(8).expect('map 44')
    # check 9: the four elements; the way back opens when the guard is dead. Each fight: the guard and its helpers are killed by calls
    for n, m, (x, y, z), at, tp in (('fire', 64, (8914, 8282, 3297), (7303, 7300, 1539), (7781, 8355, 1533)), ('water', 61, (7214, 8270, 1596), (8082, 7553, 1936), (8702, 3981, 1653)), ('air', 62, (8785, 6855, 4402), (7558, 7377, 3290), (4952, 6090, 2405)), ('earth', 63, (7590, 8151, 2743), (6901, 5444, 1407), (6686, 5285, 1437))):
        s = new('abyss_'+n); s.go(44, x+120, y, z+60).wait(1).script(x, y, z, 1111).wait(8).go(m, at[0]+120, at[1], at[2]+80).wait(2)
        if m == 64: s.script(7670, 7138, 1324, 1111, 0, 20)                                              # this zone starts the timer that watches the demon
        s.clear(25).go(m, tp[0]+90, tp[1], tp[2]+60).wait(1).find(2121, *tp, 40).call('show *10000640+14').script(*tp, 2121, 0, 40).wait(8).expect('map %d;map 44' % m)
    s = new('abyss_castle'); s.go(44, 8140, 7868, 1420).wait(1).script(8140, 7748, 1361, 1111).wait(8).expect('map 52')
    # Lord British and Blackthorn fight until the Avatar pulls the lever. Each Ring of Fire that Blackthorn casts may crash the game (ENDGAME.md), so not too late
    s = new('duel'); s.go(52, 4000, 4880, 1500).wait(1).script(4106, 4626, 1358, 1111).wait(2).answer(86).wait(1).script(3848, 4818, 1427, 1022, 0, 8).wait(20).answer(45).bye(25).expect('flag 341 1')
    s = new('abyss_glyph'); s.go(52, 1850, 4600, 1700).wait(1).find(4888, 1676, 4548, 1842, 600).take().wait(8).expect('', 4888)
    s = new('abyss_out'); s.go(52, 3500, 4600, 1440).wait(2).talk('LordBritish', 25).wait(8).expect('flag 341 0;map 9')
    s = new('orb'); s.home('Raxos').talk('Raxos', 35).bye()                          # the key of the cell
    s.go(9, 88951, 70640, 2320).wait(1).script(89064, 70728, 2203, 1111, 0, 20).answer(30).bye().script(88951, 70465, 2249, 1111, 0, 20).answer(40).bye().lay(5492, 88943, 70640, 2400).wait(1).find(5525, 88971, 70505, 2267, 600).take().expect('flag 83 1;flag 326 1', 5525)          # no room in the pack: the orb lies at the Avatar's feet
    s = new('void_in'); s.go(9, 64236, 67800, 2640).wait(4).go(51, 2000, 2000, 1500).home('LordBritish').talk('LordBritish', 40).wait(6).expect('map 22')          # the castle sends Lord British home (script 4027)
    shrine('Spirituality')
    # the zone at the circle of stones starts the question itself when the orb lies there; the gate is flat and takes only who comes from the north; it opens only while it is on the screen
    s = new('void_out'); s.go(22, 5695, 4120, 2480, 1).wait(1).lay(5525, 5640, 4380, 2470).wait(8).text('mu').wait(5).key(13).wait(2).walk(3).wait(8).expect('CircleStonesConv;map 9')
    s = new('isle'); s.go(9, 84830, 15160, 2230).wait(2).script(84742, 15047, 2156, 1094).wait(4).expect('flag 310 1')
    s = new('codex'); s.go(9, 90690, 19790, 2530).wait(1).script(90612, 19721, 2463, 5466).wait(1).answer(20, '1').esc(6).expect('flag 221 1')
    s = new('farewell'); s.go(9, 64236, 67800, 2640).wait(4).go(51, 2000, 2000, 1500).home('LordBritish').talk('LordBritish', 60).bye().expect('flag 255 1')                    # takes the eight runes
    s = new('raven8'); dock(s, 67984, 55416, 2204, 69005, 55044, 2313).talk('Raven', 30).bye().expect('flag 306 1')
    s = new('voyage2'); s.go(51, 2000, 2000, 1500).go(9, *DECK[spot]).wait(6).talk('Raven', 25, '11116').wait(25).expect('flag 292 4;flag 331 0;flag 331 1')          # from Britain to the north
    s = new('raven9'); s.talk('Raven', 40).bye().expect('flag 311 1')
    # check 12: on foot through the barrier, which wants the eight relics with their own numbers
    s = new('barrier'); s.go(9, 80712, 22330, 2230).wait(1).script(80712, 22189, 2155, 1111).wait(8).go(9, 83266, 22860, 2400).wait(1).script(83266, 22711, 2345, 1111).wait(8).expect('map 46')
    s = new('pillars')
    for q, r in zip(cases.PILLAR, cases.RELIC): x, y = map(int, q.split(',')); s.go(46, x+int((7121-x)/12), y+int((7746-y)/12), 1830).lay(r, x, y, 1990).wait(2)
    s.wait(45).expect('flag 302 1')                                                                    # then a camera scene opens the zone of the first question
    # the zone in the middle of the pillars opens after the scene of the eighth pillar; it wants the word of life. Then the moons fall and leave eight pieces of the black gate
    s = new('word_of_life'); s.go(46, 7117, 7560, 1870, 1).wait(3).walk(2).wait(5).text('sanct vas grav in mani an corp').wait(66).expect('flag 224 1')
    def piece(n, ty, x, y): return new(n).go(46, x, y+88, 1870).wait(1).find(ty, x, y, 1814).take().wait(1).go(46, 7117, 7560, 1870).wait(2).lay(ty, 7117, 7714, 1830)   # the zone counts them
    piece('piece1', 5483, 6568, 7932).wait(45).expect('map 56;map 46')
    piece('piece2', 5484, 6835, 8200).wait(45).expect('map 39;map 46')
    s = piece('ending', 5485, 7946, 7236); s.wait(14).text('vas kal an mani in corp hur tym').wait(40).expect('SpellArmageddon;movie goodendgame'); s.end = 1
    return G
def run(k, a, b, spot=0):
    G = stages(spot); N = list(G); ix = lambda q, d: d if q is None else int(q)-1 if q.isdigit() else N.index(q); a, b = ix(a, 0), ix(b, len(N)-1)
    for i in range(a, b+1):
        n = N[i]; s = G[n]; d = '%s/%s/%02d_%s' % (O, k, i+1, n); os.makedirs(d, exist_ok=True); s.files(d+'/s'); e = dict(os.environ, EVENTS='1', U9_LOG='1', T=os.environ.get('T', '100'), MOVIES='intro.dat moongate.dat'+' goodendgame.dat'*(n == 'ending'))
        if i: e['SAVE'] = '%s/%s/%02d.sav' % (O, k, i)
        r = subprocess.run([H+'/../simtest.sh', d, d+'/s.txt', d+'/s.calls', 'u9.exe' if k == 'o' else os.environ.get('X', 'clang')], env=e, stdin=subprocess.DEVNULL, capture_output=True, text=True)
        sv = d+'/game/savegame/u9game4.sav'; ok = os.path.exists(sv); ev = result(d, s)
        if ok: os.replace(sv, '%s/%s/%02d.sav' % (O, k, i+1))
        subprocess.run(['rm', '-rf', d+'/game']); miss = [w for w in s.want if not any(re.search(w, x) for x in ev)] + ['carries %d' % t for t in s.has if 'carries %d' % t not in ev]; crash = 'signal' in open(d+'/log', errors='replace').read()
        dead = any(re.search(r'^\d+ dead 0$', x) for x in open(d+'/events', errors='replace').read().split('\n')) or not re.search(r'\+34\ntest: = [0-9a-f]+[0-9a-f]{0}(?<!0000) \(', open(d+'/log', errors='replace').read()); m = re.search(r'\+4C\ntest: = (\w+)', open(d+'/log', errors='replace').read()); busy = not m or m.group(1)[-4:] == 'fffe'; hid = [f for f in re.findall(r'\*10000640\+14\ntest: = (\w+)', open(d+'/log', errors='replace').read()) if int(f, 16) & 0x40100]; miss = miss+['took a hidden thing']*bool(hid); good = not miss and not crash and (getattr(s, 'end', 0) or ok and not dead and not busy); print('%-4s %02d %-12s %s' % ('ok' if good else 'LOOK', i+1, n, '; '.join((['CRASH'] if crash else []) + (['the Avatar is dead'] if dead else []) + (['still talking'] if busy else []) + ([] if ok else ['no save']) + (['missing: %s' % miss] if miss else []) + [re.sub(r'^\d+ ', '', x) for x in ev if ' flag ' in x or ' map ' in x or x[:3] == 'car'])[:300]), flush=True)
        if not good and n == 'voyage2' and spot+1 < len(DECK): print('     another place on the deck'); return run(k, str(i+1), str(b+1), spot+1)
        if not good: return 1
def result(d, s):
    try: E = [l.rstrip('\n') for l in open(d+'/events', errors='replace')]; L = open(d+'/log', errors='replace').read()
    except OSError: return []
    v = re.findall(r'show \*10000680\ntest: = (\w+)', L)
    return [e for e in E if int(e.split(' ', 1)[0]) > 300 and re.search(r' (flag|map|jump|proc [+].*(Shrine|Ritual|Spirit|Armageddon|Conv(?!ersationAni)))', e)] + ['movie '+m for m in re.findall(r'movie \./Movies/(\w+)', L)] + ['carries %d' % t for t, x in zip(s.has, v) if x != '0']
if __name__ == '__main__':
    a = sys.argv[1:] or ['list']
    if a[0] == 'list': [print('%02d %-12s by hand: %s' % (i+1, n, ', '.join(s.hand) or '-')) for i, (n, s) in enumerate(stages().items())]
    elif a[0] == 'run': sys.exit(run(a[1], *(a[2:4]+[None, None])[:2]) or 0)
    elif a[0] == 'compare':
        for i, (n, s) in enumerate(stages().items()):
            o, h = (result('%s/%s/%02d_%s' % (O, k, i+1, n), s) for k in 'oh'); st = lambda r: [re.sub(r'jump .*', 'jump', re.sub(r'^\d+ ', '', x)) for x in r]
            print('%-4s %02d %s%s' % ('ok' if o and o == h else 'time' if o and st(o) == st(h) else 'LOOK', i+1, n, '' if st(o) == st(h) else ' '+str([x for x in st(o)+st(h) if x not in st(o) or x not in st(h)][:6])))
