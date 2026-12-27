"""multi.py SEED SECONDS [mode]: random symbol-number layouts of SetupShadePacked, K copies per compile, scored against 1.05 and 1.18"""
# Example of a search with many copies in one compile (SetupShadePacked, 2026-12-26). Copy it and change make(), O and NM for another function.
import sys,os,random,re,struct,time,difflib,json,tempfile
sys.path.insert(0,'tools'); import mcheck,capstone,vc5
md=capstone.Cs(3,4); seed,secs=int(sys.argv[1]),float(sys.argv[2]); K=24; S_='build/vt'
SRC=open('src/render/software/SoftPolygon_SetupShadePacked.cpp',encoding='latin1').read()
body=SRC[SRC.index('void E_5A3980::SetupShadePacked'):]; blk=SRC[SRC.index('#define P1_(a)'):SRC.index('typedef int zq0')]
O={'105':(0x5945B0,570,{0xad36d8:'M0',0xad36dc:'M1',0xad36e0:'M2',0xad36e4:'M3',0x12d39d0:'T',0x12f39f0:'K0',0x12f39f8:'K1',0x12f39fc:'P'}),
   '118':(0x5A4C80,574,{0xafd6f8:'M0',0xafd6fc:'M1',0xafd700:'M2',0xafd704:'M3',0x12fd9f0:'T',0x131da14:'K0',0x131da10:'K1',0x131da1c:'P'}),
   '119':(0x5A3BC0,574,{0xafc398:'M0',0xafc39c:'M1',0xafc3a0:'M2',0xafc3a4:'M3',0x12fc690:'T',0x131c6b0:'K0',0x131c6b8:'K1',0x131c6bc:'P'})}
NM={'g_afc398':'M0','g_afc39c':'M1','g_afc3a0':'M2','g_afc3a4':'M3','g_12fc690':'T','g_131c6b0':'K0','g_131c6b8':'K1','g_131c6bc':'P'}
def orig(v):
    a,n,mp=O[v]; p='u9.exe' if v=='119' else f'../u9_versions/u9_v{v}_clean.exe'; out=[]
    for i in md.disasm(mcheck.read_bytes(p,mcheck.sections(p),a,n),a):
        t=re.sub(r'0x[0-9a-f]{6,7}',lambda m:mp.get(int(m[0],16),'C'),i.op_str); out.append(i.mnemonic+' '+t)
    return [re.sub(r'(\+ )0x[48].{4}\]|\+ C\]','+ OFF]',x) for x in out]
T={v:orig(v) for v in O}
def objfuncs(path):
    o=open(path,'rb').read(); _,ns,_,ps,n,oh,_=struct.unpack_from('<HHIIIHH',o); st=ps+18*n; sy=[]; i=0
    while i<n:
        nm,v,sc,ty,cl,ax=struct.unpack_from('<8sIhHBB',o,ps+18*i)
        if nm[:4]==b'\0'*4: q=st+struct.unpack('<I',nm[4:])[0]; nm=o[q:o.index(b'\0',q)]
        sy.append((nm.rstrip(b'\0').decode('latin1'),v,sc,ty)); sy+=[None]*ax; i+=1+ax
    for k in range(ns):
        s=struct.unpack_from('<8sIIIIIIHHI',o,20+oh+40*k); f=sorted((x[1],x[0]) for x in sy if x and x[2]==k+1 and x[3]==0x20)
        if not f: continue
        R={}
        for r in range(s[7]):
            va,si,_=struct.unpack_from('<IIH',o,s[5]+10*r); R[va]=sy[si][0]
        for j,(a,name) in enumerate(f):
            m=re.search(r'Cp(\d+)@',name)
            if not m: continue
            e=f[j+1][0] if j+1<len(f) else s[3]; b=o[s[4]+a:s[4]+e]; L=[]
            for i in md.disasm(b,a):
                t=i.op_str; r=[x for x in R if i.address<=x<i.address+i.size]
                if r:
                    nmr=next((v for kx,v in NM.items() if kx in R[r[0]]),'C'); t=re.sub(r'\[(0x[0-9a-f]+|0)\]|(?<![\w\[])(0x[0-9a-f]+|0)$',lambda m:'['+nmr+']' if m[1] is not None else nmr,t)
                L.append(re.sub(r'\+ 0x[48].{4}\]','+ OFF]',i.mnemonic+' '+t))
                if i.mnemonic=='ret': break
            yield int(m[1]),L
def score(a,b):
    return sum((i2-i1)+(j2-j1) for t,i1,i2,j1,j2 in difflib.SequenceMatcher(None,a,b,autojunk=False).get_opcodes() if t!='equal')
def make(rnd,mode):
    g=['extern float g_afc398_5A3980;','extern float g_afc39c_5A3980;','extern float g_afc3a0_5A3980;','extern float g_afc3a4_5A3980;']
    cfg={}; c=[0]
    def pad(n):
        s=''.join('typedef int q%d_;'%(c[0]+k) for k in range(n)); c[0]+=n; return s+'\n'
    if mode=='base': order=[0,1,3,2]; gaps=[3,3,3,3]
    else:
        order=rnd.sample(range(4),4); hi=rnd.choice([1,4,8,16,40]); gaps=[rnd.randrange(hi) for _ in range(4)]
    n0=rnd.randrange(0,400) if mode!='base' else 208-0
    un=rnd.choice([0,1,1,2,3]) if mode!='base' else 1; un2=rnd.choice([0,0,0,1,2]) if mode!='base' else 0
    t=''.join(g[o]+'\n'+pad(x) for o,x in zip(order,gaps))+'#include "render/software/SoftPolygon_5A3BC0.h"\n'+blk+pad(n0); step=[]; forms=[]
    for k in range(K):
        x=rnd.randrange(0,12) if k else 0; step.append(x); b=body.replace('E_5A3980::SetupShadePacked','Cp%d::F'%k,1)
        b=b.replace('    int unused;\n',''.join('    int un%d;\n'%j for j in range(un))).replace('    int a, b;\n',''.join('    int uo%d;\n'%j for j in range(un2))+'    int a, b;\n')
        c_=lambda *o: rnd.choice(o)
        q=dict(d1=c_('b - a','(b - a)','(float)(b - a)'),d2=c_('c - a','(c - a)','(float)(c - a)'),dord=c_(0,0,0,1),xy=c_(0,0,0,1),s1=c_(0,0,1,2),s2=c_(0,0,1,2),
            loc=c_(0,0,0,1,2),avg=c_(0,0,1,2,3),dec=c_(0,0,1),call=c_(0,0,1),two=c_(0,0,1),arg=c_('float','float','float','const float &'),fix=c_(0,0,1,2,3),mat=c_(0,0,1))
        forms.append(q); S1=['%s * %s + %s * %s','(%s * %s + %s * %s)','(float)(%s * %s + %s * %s)']
        M=('M98_5A3980','MA0_5A3980','M9C_5A3980','MA4_5A3980')
        D1,D2={0:('d1','d2'),1:('(b - a)','(c - a)'),2:('d1','(c - a)')}[q['loc']]
        f=lambda i,s:(S1[s]%((M[i],D1,M[i+1],D2) if not q['mat'] else (D1,M[i],D2,M[i+1])))
        dl=['float d1 = %s;'%q['d1'],'float d2 = %s;'%q['d2']]
        if q['loc']==1: dl=[]
        if q['loc']==2: dl=dl[:1]
        if q['dord']: dl=dl[::-1]
        as_=['dx = %s;'%f(0,q['s1']),'dy = %s;'%f(2,q['s2'])]
        if q['xy']: as_=as_[::-1]
        A=q['arg']; fn=lambda n:'    void %s(%s a, %s b, %s c) { %s %s }\n'%(n,A,A,A,' '.join(dl),' '.join(as_))
        av={0:'(v->a + v->b + v->c) * (1.0 / 3.0)',1:'(v->a + v->b + v->c) / 3.0',2:'(1.0 / 3.0) * (v->a + v->b + v->c)',3:'(float)((v->a + v->b + v->c) * (1.0 / 3.0))'}[q['avg']]
        fx={0:'double t = b + x; g_12fc690_5A3980 = t;',1:'g_12fc690_5A3980 = b + x;',2:'g_12fc690_5A3980 = x + b;',3:'double t = x + b; g_12fc690_5A3980 = t;'}[q['fix']]
        b=b.replace('Gs_5A3BC0','Gs%d'%k).replace('avg_5A3BC0','av%d'%k).replace('fix_5A3980(','fx%d('%k)
        U=b[b.index('    u.set('):b.index('    v.set(')]; W=b[b.index('    v.set('):b.index('    a = fx')]
        U2,W2=(U.replace('u.set','u.setu'),W.replace('v.set','v.setv')) if q['two'] else (U,W)
        b=b.replace(U+W,(W2+U2) if q['call'] else U2+W2)
        if q['dec']: b=b.replace('Gs%d v;'%k,'@@').replace('Gs%d u;'%k,'Gs%d v;'%k).replace('@@','Gs%d u;'%k)
        t+=pad(x)+'static inline float av%d(V6_5A3980 *v) { return %s; }\nstatic inline int fx%d(double x, double b) { %s return *(int *)&g_12fc690_5A3980; }\nstruct Gs%d { float dx, dy;\n%s};\n'%(k,av,k,fx,k,(fn('setu')+fn('setv')) if q['two'] else fn('set'))
        t+='struct Cp%d : E_5A3980 { void F(float *, V6_5A3980 *, V6_5A3980 *, V6_5A3980 *); };\n'%k+b
    return t,dict(order=order,gaps=gaps,n=n0,un=un,un2=un2,step=step,forms=forms)
if __name__=='__main__':
    rnd=random.Random(seed); mode=sys.argv[3] if len(sys.argv)>3 else 'r'; best={v:(999,) for v in T}; t0=time.time(); n=0; d=f'build/vt/m{seed}'; os.makedirs(d,exist_ok=True)
    hist={v:{} for v in T}
    while time.time()-t0<secs:
        t,cfg=make(rnd,mode); p=d+'/m.cpp'; open(p,'w',encoding='latin1').write(t)
        if os.path.exists(d+'/m.obj'): os.unlink(d+'/m.obj')
        r=vc5.compile_one(p,d+'/m.obj')
        if not os.path.exists(d+'/m.obj'): print('compile',str(getattr(r,'stdout',r))[-600:]); break
        for k,L in objfuncs(d+'/m.obj'):
            n+=1
            for v in T:
                s=score(T[v],L); hist[v][s]=hist[v].get(s,0)+1
                
                if s<=20: open(S_+'/hits.txt','a').write(json.dumps([v,s,k,cfg['forms'][k],{x:cfg[x] for x in ('order','gaps','n','un','un2')},seed])+'\n')
                if s<best[v][0]: best[v]=(s,k,cfg['forms'][k]); open(f'{d}/best_{v}.cpp','w',encoding='latin1').write(t)
        if mode=='base': break
    print(seed,n,'samples',round(time.time()-t0),'s'); 
    for v in T: print(v,best[v],sorted(hist[v].items())[:5])
