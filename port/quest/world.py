#!/usr/bin/env python3
"""world.py: what the maps of the game say about the story, out of the player's own files (GAME, default gamedata/ of the project). Only for reading.
  world.py flag N..      scripts and conversations that set or ask story flag N, with map and place
  world.py script N..    a script in words, and the objects it hangs on
  world.py item T..      where objects of type T lie (also in chests and in the packs of people)
  world.py map N         what leads into and out of a map
  world.py who M L [T]   which scripts act on the objects with link L (-1: any) and type T of map M
  world.py link M L      objects with link L on map M        world.py maps      all ways between maps"""
import struct,sys,os,re,glob,pickle,collections
H=os.path.dirname(os.path.abspath(__file__)); P=os.path.normpath(H+'/../../../..'); G=os.environ.get('GAME',P+'/gamedata'); DLG=os.environ.get('DIALOGUE',os.path.expanduser('~/.cache/u9run/game_lx/mods/extracted/dialogue'))
def path(*a):
    p=G
    for x in a: p=next((p+'/'+f for f in os.listdir(p) if f.lower()==x.lower()),None) if p else None
    return p
def flx(p):
    d=open(p,'rb').read(); n=struct.unpack_from('<I',d,0x50)[0]; o={}
    for i in range(n):
        a,l=struct.unpack_from('<II',d,0x80+8*i)
        if a: o[i]=d[a:a+l]
    return o
td=open(path('static','types.dat'),'rb').read(); NT=struct.unpack_from('<I',td,0)[0]
def cls(t): return struct.unpack_from('<H',td,8+16*t+4)[0] if t<NT else t
NAME={i:r[6:].split(b'\0')[0].decode('latin1') for i,r in flx(path('static','typename.flx')).items()}
SCR={}
for i,r in flx(path('static','triggers.flx')).items():
    L=[]
    for k in range(0,min(len(r),510)-5,6):
        o=struct.unpack_from('<HHH',r,k)
        if o[0]&255==255: break
        L.append(o)
    SCR[i]=L
FL={int(m[2]):m[1] for m in re.finditer(r'name flag (\w+) = (\d+)',open(DLG+'/names.txt',encoding='utf-8').read())}
class O: pass
def objects(m):
    p=path('runtime','nonfixed.%d'%m); out=[]
    if not p: return out
    d=open(p,'rb').read(); w,h=struct.unpack_from('<II',d,0x14); ds=0x20+4*w*h+4; seen=set()
    def props(po):
        r={}; n=0
        while po and n<40 and ds+(po&~1)+16<=len(d):
            s=d[ds+(po&~1):][:16]; po=0; n+=1
            for k in range(min(s[0],3)):
                a,b=struct.unpack_from('<HH',s,4+4*k)
                if s[1+k]==255: po=a|b<<16
                else: r.setdefault(s[1+k],(a,b))
        return r
    def chain(r,bx,by,inside):
        while r and r&~1 not in seen:
            seen.add(r&~1); a=ds+(r&~1)
            if a+0x20>len(d): return
            nx,x,y,z,t=struct.unpack_from('<IHHHH',d,a); o=O(); o.map=m; o.type=t; o.inside=inside; o.off=a
            o.x,o.y,o.z=(bx+x,by+y,z) if not inside else (inside.x,inside.y,inside.z)
            o.flags,o.model,o.link,po=struct.unpack_from('<IHHI',d,a+0x14); o.props=props(po); out.append(o)
            if 5 in o.props: c=o.props[5]; chain(c[0]|c[1]<<16,0,0,o)
            r=nx
    for c in range(w*h):
        q=struct.unpack_from('<I',d,0x20+4*c)[0]; n=0
        while q and n<200:
            pg=ds+(q&~1); n+=1
            if pg+0x60>len(d): break
            bx,by=struct.unpack_from('<II',d,pg+0xC)
            for s in range(16): chain(struct.unpack_from('<I',d,pg+0x20+4*s)[0],bx,by,None)
            q=0
    return out
def load():
    c=os.path.expanduser('~/.cache/u9run/world.pickle')
    if os.path.exists(c) and os.path.getmtime(c)>os.path.getmtime(__file__): 
        A=pickle.load(open(c,'rb'))
        if A[0]==G: return A[1]
    M=sorted(int(f.split('.')[1]) for f in os.listdir(path('runtime')) if re.fullmatch(r'nonfixed\.\d+',f.lower())); W=[o for m in M for o in objects(m)]; pickle.dump((G,W),open(c,'wb')); return W
try:
    W=load()
except AttributeError: os.remove(os.path.expanduser('~/.cache/u9run/world.pickle')); W=load()
USE=collections.defaultdict(list); ON=('in','out'); 
for o in W:
    for p,n in ((0x3E,'OO'),(0x3B,'SF')):
        for k,s in enumerate(o.props.get(p,())):
            if s: USE[s].append((o,n+str(k+1)))
def reach():
    E=collections.defaultdict(set)
    for s,L in SCR.items():
        for o in L:
            if o[0]&255==0x1F: [E[u.map].add(o[2]&255 or u.map) for u,k in USE[s]]
    r={14,0,54}; q=[14,54]          # 54: Pyros' place, where only the ritual leads (SummonPyrosRitual::Run, 65F410)
    while q:
        for m in E[q.pop()]-r: r.add(m); q.append(m)
    return r
if not os.environ.get('ALLMAPS'):
    R=reach(); W=[o for o in W if o.map in R]; USE=collections.defaultdict(list,{s:[(o,k) for o,k in L if o.map in R] for s,L in USE.items()})      # only maps that can be reached from Earth (14) by scripts; ALLMAPS=1: also copies and test maps
def nm(t): return NAME.get(t) or 'type %d'%t
def fl(n): return 'flag %d%s'%(n,' '+FL[n] if n in FL else '')
def at(o): return 'map %d at %d %d %d link %d %s%s'%(o.map,o.x,o.y,o.z,o.link,nm(o.type),' in '+nm(o.inside.type) if o.inside else '')
MOV='Column Logo Intro Ambush Samhayne Raven armageddon goodEndgame maelstrom moongate prison pyros skaraBrae'.split()
def words(op):
    o,A,B=op; c=o&255; f=o>>8&31; A&=0x1FFF; L='link%+d'%(f-16) if f else 'any'; W_=lambda: '%s of %s'%('any' if A==0x1FFF else nm(A)+'(%d)'%A,L); lt=lambda: '<' if B&0x1000 else '>'; j=' -> %d'%(B>>13)
    return {0:lambda:'nop',0xD:lambda:'SET %s = %d'%(fl(B&511),B>>9&127),0xE:lambda:'if %s %s %d%s'%(fl(B&511),lt(),B>>9&7,j),0x5B:lambda:'if %s %s %d%s'%(fl(B&511),lt(),(B>>9&7)+8,j),0x11:lambda:'link = %d'%B,0x12:lambda:'link += %d'%(B if B<32768 else -(B&32767)),0x13:lambda:'once',0x14:lambda:'options %d'%B,0x16:lambda:'label %d'%B,0x17:lambda:'goto %d'%B,
     0x1F:lambda:'CHANGE MAP %d %s'%(B&255,L),0x37:lambda:'MOVIE %s'%(MOV[B] if B<13 else B),0x4B:lambda:'if Avatar has %s %s %d%s'%(nm(A)+'(%d)'%A,lt(),B&0xFFF,j),0x3D:lambda:'special %d'%B,0x30:lambda:('use trigger with %d'%B if A==0xD7 else 'TALK/USE %s with %d'%(W_(),B)),0x31:lambda:'schedule of NPC %d %s%d'%(A,'push ' if B&256 else '',B&255),
     1:lambda:'activate '+W_(),2:lambda:'set link %d: %s'%(B,W_()),3:lambda:'set property %d = %d: %s'%(B&3,B>>4,W_()),4:lambda:'set type %d: %s'%(B,W_()),6:lambda:'set bits %X: %s'%(B,W_()),7:lambda:'clear bits %X: %s'%(B,W_()),8:lambda:'toggle bits %X: %s'%(B,W_()),9:lambda:'conceal '+W_(),0xA:lambda:'reveal '+W_(),0xB:lambda:'destroy '+W_(),0xC:lambda:'create '+W_(),
     0x15:lambda:'if count of %s %s %d -> %d'%(W_(),('==','!=','>','<','>=','<=','?','?')[B&7],B>>8,B>>5&7),0x2D:lambda:'if flagged count of %s %s %d -> %d'%(W_(),('==','!=','>','<','>=','<=','?','?')[B&7],B>>8,B>>5&7),0x2F:lambda:'if link %s %d -> %d'%(('==','!=','>','<','>=','<=','?','?')[B&7],B>>8,B>>5&7),0x18:lambda:'var = %d: %s'%(B,W_()),0x19:lambda:'var += 1: '+W_(),0x1A:lambda:'if var %s %d of %s -> %d'%('<' if B&1 else '>',B>>4&255,W_(),B>>1&7),
     0x28:lambda:'run script %s of %s'%(('OO1','OO2','SF1','SF2')[B&3],W_()),0x29:lambda:'if any bits %X of %s%s'%(B&0x1FFF,W_(),j),0x3B:lambda:'if all bits %X of %s%s'%(B&0x1FFF,W_(),j),0x2C:lambda:'range %d'%((B&32767) if B&32768 else B<<7),0x50:lambda:'damage %d: %s'%(B&255,W_()),0x5A:lambda:'if hit points of %s %s %d%s'%(W_(),lt(),B&0xFFF,j),0x3A:lambda:'if clock %s %d min%s'%(lt(),B&0xFFF,j),0x3F:lambda:'clock %s%d min'%('+' if B&32768 else '= ',B&32767),
     0x40:lambda:'activity %d target %d: %s'%(B&127,B>>7&511,W_()),0x49:lambda:'%s casts spell %d'%(W_(),B&63),0x59:lambda:'casts spell %d at %s'%(B&63,W_()),0x52:lambda:'mana %X'%B,0x1B:lambda:'move to marker %d: %s'%(B>>8,W_())}.get(c,lambda:'op %02X B=%X: %s'%(c,B,W_()))()
CON=collections.defaultdict(list)
for f in glob.glob(DLG+'/*.txt'):
    st=''
    for i,l in enumerate(open(f,encoding='utf-8')):
        if l.startswith('step'): st=l.split('#')[0].strip()
        for m in re.finditer(r'journal once (\d+)\b',l): CON[int(m[1])].append((os.path.basename(f)[:-4],st,'set'))     # AddJournalEntryOnce sets the flag of its number
        for m in re.finditer(r'(set |clear |not )?flag (\d+)\b',l): CON[int(m[2])].append((os.path.basename(f)[:-4],st,(m[1] or 'ask ').strip()))
PLAIN={0,0xD,0xE,0x5B,0x11,0x12,0x13,0x14,0x16,0x17,0x1F,0x2C,0x2F,0x31,0x33,0x34,0x35,0x36,0x37,0x3A,0x3E,0x3F,0x4B,0x4C,0x4D,0x52,0x53,0x5C,0x5E,0x5F,0x60,0x61,0x62,0x63,0x64,0x58,0x2A}
def acts():
    'every (target object, what, script, on which event, trigger object) that the scripts reach: link, class and range counted as the interpreter does; branches are not followed, all lines count'
    B=collections.defaultdict(list); M=collections.defaultdict(list)
    for o in W: B[o.map,o.link].append(o); M[o.map,cls(o.type)].append(o)
    for s,L in SCR.items():
        for u,k in USE[s]:
            link=u.link; r=0x500; pick=0
            for op in L:
                c=op[0]&255; f=op[0]>>8&31; A=op[1]&0x1FFF; b=op[2]
                if c==0x11: link=b
                elif c==0x12: link+=b if b<32768 else -(b&32767)
                elif c==0x2C: r=((b&32767) if b&32768 else b<<7) or 0x500
                elif c not in PLAIN:
                    if A==0x1FFF and not f: continue
                    for o in (B[u.map,link+f-16] if f else M[u.map,A]):
                        if (A==0x1FFF or cls(o.type)==A) and abs(o.x-u.x)<=r and abs(o.y-u.y)<=r: yield o,words(op),s,k,u
def script(n,ind='    '):
    for u,k in USE[n][:12]: print('  %s %s'%(k,at(u)))
    if len(USE[n])>12: print('  .. %d more'%(len(USE[n])-12))
    if not USE[n]: print('  hangs on nothing')
    for o in SCR.get(n,()): print(ind+words(o))
def main(a):
    if not a: print(__doc__); return
    c,a=a[0],a[1:]
    if c=='flag':
        for n in map(int,a):
            print('== '+fl(n)); 
            for w,st,k in sorted(set(CON[n]),key=lambda x:x[2]!='set'): print('  talk %s %s: %s'%(k,w,st))
            for s,L in SCR.items():
                for o in L:
                    if o[0]&255 in(0xD,0xE,0x5B) and o[2]&511==n: print('  script %d %s%s'%(s,words(o),'' if USE[s] else '   (hangs on nothing)')); [print('        %s %s'%(k,at(u))) for u,k in USE[s][:4]]
    elif c=='script':
        for n in map(int,a): print('== script %d'%n); script(n)
    elif c=='item':
        for t in a:
            t=int(t,0); print('== %s (%d)'%(nm(t),t)); [print('  '+at(o)+' '+' '.join('%X:%d,%d'%(k,*v) for k,v in o.props.items())) for o in W if o.type==t]
            for s,L in SCR.items():
                for o in L:
                    if o[0]&255 in(0x4B,4,0xC,9,0xA,0xB) and (o[1]&0x1FFF in(t,cls(t)) or o[0]&255==4 and o[2]==t): print('  script %d %s  %s'%(s,words(o),'; '.join(k+' '+at(u) for u,k in USE[s][:2])))
    elif c in('map','maps'):
        E=set()
        for s,L in SCR.items():
            for o in L:
                if o[0]&255==0x1F:
                    for u,k in USE[s]: E.add((u.map,o[2]&255 or u.map,s,k,at(u)))
        for e in sorted(E):
            if c=='maps' or int(a[0]) in e[:2]: print('  %d -> %d script %d %s %s'%e)
    elif c=='who':      # who MAP LINK [TYPE]: what acts on these objects
        for o,wd,s,k,u in acts():
            if o.map==int(a[0]) and (o.link==int(a[1]) or a[1]=='-1') and (len(a)<3 or o.type==int(a[2],0)): print('  %s: %s  <- script %d %s %s'%(at(o),wd,s,k,at(u)))
    elif c=='link':
        for o in W:
            if o.map==int(a[0]) and o.link==int(a[1]): print('  '+at(o)+' type %d flags %X '%(o.type,o.flags)+' '.join('%X:%d,%d'%(k,*v) for k,v in o.props.items()))
if __name__=='__main__': main(sys.argv[1:])
