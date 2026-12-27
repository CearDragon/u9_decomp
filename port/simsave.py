"""simsave.py DIR_O DIR_H DIR_O1 DIR_O2 DIR_O3 [..]: the files of a saved game from the original and from the clang build (savetest.sh), compared value by value; each difference is named by the function that wrote it (U9_SIM_WRITES: DIR/writes).
Accepted, because the original itself does not fix these bytes: ROUND last digits of a number, HALF the unused upper half of a short number, ADDR an address in memory, UNSET a member that the game writes but never sets (list KNOWN).
OTHER and BYTES are real differences: exit code 1.
DIR_O1.. are runs of the original with other rounding (sim.c): where they differ from DIR_O the value is chance (kind FREE).
"""
import struct,bisect,sys,os,collections
R=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))+'/config/'; KNOWN=('Light::Save','NewPathfinder::Save'); bad=0; tot=collections.Counter()
def adr(b): v=struct.unpack('<I',b)[0]; return v>=0xe0000000 and v<0xf8000000 or 0x401000<=v<0x1a00000
F=sorted((int(l.split('\t')[0],16),l.split('\t')[2]) for l in open(R+'functions.tsv') if l[:2]=='00'); K=[f[0] for f in F]
N={int(l.split('\t')[0],16):'::'.join(l.split('\t')[1:3]) for l in open(R+'names.tsv') if l[:1] in '456789' }
def nm(a): f=K[bisect.bisect_right(K,a)-1]; return N.get(f,'%X'%f)
def load(d):
    st=collections.defaultdict(list)
    for l in open(d+'/writes'):
        p=l.split(); st[p[0]].append((int(p[1]),[int(x,16) for x in p[2:]]))
    return st
A=sys.argv[1:]
for w,v,*X in zip(*[A[i::5] for i in range(5)]):
    so=load(w); D,E=w+'/game/savegame/',v+'/game/savegame/'; n_=os.path.basename(w); fo,fh=set(os.listdir(D)),set(os.listdir(E))
    if fo!=fh: print(n_,'other files:',fo^fh); bad=1
    for fn in sorted(fo&fh):
        a,b=open(D+fn,'rb').read(),open(E+fn,'rb').read()
        if fn.endswith('.sav') or a==b: continue
        V=[]
        for x in X:
            f=x+'/game/savegame/'+fn; c=open(f,'rb').read() if os.path.exists(f) else b''
            if len(c)==len(a): V.append(c)
        free={i for c in V for i in range(len(a)) if a[i]!=c[i]} if len(a)==len(b) else set()      # bytes that vary in the original
        m=[]
        for L in so.values():
            for i in range(len(L)-3):
                if [x[0] for x in L[i:i+4]]==[4,4,1024,161792]:
                    t=0
                    for j in range(i,len(L)):
                        t+=L[j][0]
                        if t>=len(a): break
                    if t==len(a): m.append(L[i:j+1])
        if not m and len(a)==len(b):
            k=[i for i in range(len(a)) if a[i]!=b[i] and not free&set(range(i-3,i+4))]
            if not k: tot['FREE']+=1; continue
            print(n_,fn,'differs at',k[:8]); bad=1; continue
        if not m or len(a)!=len(b): print(n_,fn,'differs,',len(a),'and',len(b),'bytes',sum(x!=y for x,y in zip(a,b)),'other bytes'); bad=1; continue
        off=[0]
        for n,_ in m[0]: off.append(off[-1]+n)
        seen=collections.OrderedDict()
        for i in range(len(a)):
            if a[i]!=b[i]:
                j=bisect.bisect_right(off,i)-1; q=(i-off[j])//4; seen[(j,q)]=1
        G=collections.OrderedDict()
        for j,q in seen:
            n,c=m[0][j]; o=off[j]+q*4
            if free&set(range(o,o+4)): tot['FREE']+=1; continue
            x,y=a[o:o+4],b[o:o+4]
            if len(x)<4 or (n-q*4)<4: t='small %s/%s'%(a[off[j]:off[j]+n].hex(),b[off[j]:off[j]+n].hex()); kind='BYTES'
            else:
                fx,fy=struct.unpack('<f',x)[0],struct.unpack('<f',y)[0]; d=abs(fx-fy); r=d/max(abs(fx),abs(fy),1e-30)
                if adr(x) and adr(y): kind='ADDR'
                elif x[:2]==y[:2] and b'\0\0' in (x[2:],y[2:]) : kind='HALF'
                elif max(abs(fx),abs(fy))<1e9 and all(v==0 or abs(v)>1e-12 for v in(fx,fy)) and (r<1e-3 or d<1e-4): kind='ROUND'
                else: kind='OTHER'
                t='%s/%s %.7g/%.7g'%(x[::-1].hex(),y[::-1].hex(),fx,fy)
            nn=[nm(z) for z in c if z<0x740000]; nn=[z for z in nn if z not in('SaveGame::Write','7141E0')]
            if kind in('OTHER','HALF') and any(z in KNOWN for z in nn): kind='UNSET'
            tot[kind]+=1; bad|=kind in('OTHER','BYTES')
            G.setdefault((kind,' < '.join(nn[:2]),n),[]).append((q*4,t))
        for (kind,c,n),l in sorted(G.items()):
            if kind in('OTHER','BYTES') or os.environ.get('ALL'): print(f'{n_} {fn} {kind:5} {len(l):3} x {c} (block {n})','; '.join('+%d %s'%x for x in l[:6]))
print(len(A)//5,'saved games:',dict(tot) or 'the same in every byte'); sys.exit(bad)
