"""emu.py: clang's code against the original, function by function, in the emulator of tools/behave.py. Each function is linked by port/link.py exactly as for the clang build.
  emu.py HEX [HEX..] [-v]              single functions, with the report
  emu.py --sample N [--seed K]         N random functions
  emu.py --all [--redo VERDICT,..]     all, continuing where port/out/emu.tsv stops
  options: -j N (3)  --secs S (4, per mode)  --seeds N (24)  --min-size N  --out FILE"""
import sys,os,json,time,random,multiprocessing as mp
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import link as K, behave as B, equiv as E
# ---- what does not count as a difference between two compilers
import struct
def flt(v): return struct.unpack('<f',struct.pack('<I',v&0xffffffff))[0]
def close(x,y):
    if x!=x or y!=y: return x!=x and y!=y
    return x==y or abs(x-y)<=2e-5*max(abs(x),abs(y)) or abs(x)<1e-6 and abs(y)<1e-6
_same=B.same
def same(a,b):
    if _same(a,b): return True
    if isinstance(a,int) and isinstance(b,int): x,y=flt(a),flt(b); return 1e-6<abs(x)<1e7 and 1e-6<abs(y)<1e7 and close(x,y)      # last bits of a float
    if isinstance(a,tuple) and isinstance(b,tuple) and len(a)==len(b)==2 and all(isinstance(q,int) for q in a+b):                 # st0: mantissa, exponent
        f=lambda q:(-1 if q[1]&0x8000 else 1)*q[0]/2.0**63*2.0**max(min((q[1]&0x7fff)-16383,900),-900); return a[1]&0x7fff==b[1]&0x7fff==0x7fff or close(f(a),f(b))
    return False
B.same=same
_w=B.BRun.on_write
def on_write(self,uc,access,addr,size,value,u):
    """a byte that already has this value is not a store (|= 2 on a byte or on the whole word); whole words are kept under the negative address for float comparison"""
    try: old=uc.mem_read(addr,size)
    except B.UcError:
        old=None
        try:
            if self.on_unmapped(uc,E.UC_MEM_WRITE_UNMAPPED,addr,size,value,u) and self.end is None: old=uc.mem_read(addr,size)
        except B.UcError: pass
    _w(self,uc,access,addr,size,value,u); g=self.segs[-1]; new=(value&((1<<8*size)-1)).to_bytes(size,'little')
    if old is not None:
        for i in range(size):
            if old[i]==new[i] and addr+i in g: del g[addr+i]
    if size==4: g[-addr]=(value&0xffffffff,self.oblk)
B.BRun.on_write=on_write
def seg_diff(so,sc,i,last):
    a,b=so[i],sc[i]
    for k in sorted(k for k in set(a)|set(b) if k>=0):
        x,y=a.get(k),b.get(k)
        if x and y and _same(x[0],y[0]): continue
        w=[next((-q for q in range(-k,-k+4) if q in s),None) for s in (a,b)]
        if w[0] is not None and w[0]==w[1] and same(a[-w[0]][0],b[-w[0]][0]): continue
        if x and not y or y and not x:
            v,other=(x,sc) if x else (y,so)
            if any(0<=j<len(other) and k in other[j] and _same(other[j][k][0],v[0]) for j in range(i-3,i+4)): continue
        return k,x[1] if x else None
    return None
B.seg_diff=seg_diff
_ev=B.ev_diff
def ev_diff(ctx,a,b,bind):
    if a['tgt']==b['tgt'] and isinstance(a['tgt'],str) and a['tgt'].split('!')[-1] in('GetTickCount','timeGetTime','GetLastError'): return None      # no arguments
    r=_ev(ctx,a,b,bind)
    k={'this (ecx)':0,'edx argument':1}.get(r)
    if k is not None and isinstance(a['tgt'],int) and not (a['raw'][k]^b['raw'][k])&0xffff: return None                                             # a short in a register
    return r
B.ev_diff=ev_diff
def nonull(o):
    """without `delete 0`: one compiler tests the pointer first, the other lets the library do it"""
    A,S=[],[dict(o['segs'][0])]
    for e,g in zip(o['evs'],o['segs'][1:]):
        if e['tgt']==0x7108E0 and e['args'][:1]==(0,): S[-1].update(g)
        else: A.append(e); S.append(dict(g))
    return dict(o,evs=A,segs=S)
_cmp=B.compare; DTOR=[False]
def final(ctx,o,c):
    """the same memory at the end? In a destructor clang leaves out the class table of a part that is destroyed anyway: that store is dead, if it is one (a pointer into .rdata)"""
    m=[{},{}]; w=[{},{}]
    for d,W,r in zip(m,w,(o,c)):
        for g in r['segs']:
            for k,v in g.items():
                if k>=0: d[k]=v[0]
                else: W[-k]=v[0]
    for k in set(m[0])|set(m[1]):
        x,y=m[0].get(k),m[1].get(k)
        if x is not None and y is not None and _same(x,y): continue
        q=[next((W[j] for j in range(k-3,k+1) if j in W),None) for W in w]
        if None not in q and same(*q): continue
        if DTOR[0] and q[0] is not None and 0x740000<=q[0]<0x760000 and (y is None or q[1] is not None and 0x740000<=q[1]<0x760000): continue
        return False
    return True
def compare(ctx,o,c,bind):
    o,c=nonull(o),nonull(c); r=_cmp(ctx,o,c,bind)
    if r[0]!='store' or o['end']!=c['end'] or o['end'][0] not in('ret','exit') or not final(ctx,o,c): return r
    keep=B.seg_diff; B.seg_diff=lambda *a:None                      # only the moment of a store differs: every call and the result must still agree
    try: return _cmp(ctx,o,c,bind)
    finally: B.seg_diff=keep
B.compare=compare
class Cand:
    def __init__(s,ctx,lib,row,name):
        L=K.Link(ctx,lib,E.SCRATCH_CODE,E.SCRATCH_DATA); a=L.func(name); L.run(); assert a==E.SCRATCH_CODE,'not first'
        s.L=L; s.code=bytes(L.code); s.data=L.data; s.length=len(s.code); s.dname=name; s.ret='void' if name[:3]=='??1' else E.ret_kind(name); s.pcode=[]; s.priv={}; s.unres={}; s.uname={}; s.assumed=[]; s.loose=False; s.refs=[]; s.guess={}
        s.unknown_data=[x[0] for x in L.priv]; s.warn=['no address: '+n for n in L.miss]+['placeholder: '+n for n in L.placeholders]
CTX=LIB=FN=None
def init():
    global CTX,LIB,FN
    CTX=K.context(); LIB=K.Lib(); FN={r['va']:(r,n) for r,n in K.functions(CTX,LIB)}
def one(a):
    va,seeds,secs=a; r,n=FN[va]; t=time.time()
    try:
        DTOR[0]=n[:4] in('??1','??_D','??_G','??_E') or n[:3]=='??1'; c=Cand(CTX,LIB,r,n); q=B.check(CTX,r,c,seeds,secs); txt=[]; real=q['modes']['real']['diff']; v=q['verdict']; v='REAL' if real else 'STUB' if v[:4]=='DIFF' else v
        for b,L in q['bad'].items():
            for z in L: txt.append('%06X %s %s %dx %s'%(b,z['mode'],z['kind'],z['n'],' / '.join(z['text'] or [])))
        return va,v,q['reach'],q['edges_hit'],q['edges'],round(time.time()-t,1),n,' || '.join(txt)[:900].replace('\t',' ').replace('\n',' '),'; '.join(q['warn'])[:300],sum(m['diff'] for m in q['modes'].values()),sum(m['n'] for m in q['modes'].values())
    except Exception as e: return va,'ERROR',0,0,0,round(time.time()-t,1),n,repr(e)[:300],'',0,0
def main():
    a=sys.argv[1:]; g=lambda k,d,t=int:t(a[a.index(k)+1]) if k in a else d
    seeds,secs=g('--seeds',24),g('--secs',4.0,float); out=g('--out',H+'/out/emu.tsv',str); init(); P=[x for i,x in enumerate(a) if not x.startswith('-') and not (i and a[i-1].startswith('-') and a[i-1]!='-v')]
    if P:
        for h in P:
            r,n=FN[int(h,16)]; DTOR[0]=n[:3] in('??1','??_'); c=Cand(CTX,LIB,r,n)
            print(B.report(CTX,r,B.check(CTX,r,c,seeds,secs))); 
            if '-v' in a:
                for i in CTX.md.disasm(c.code,E.SCRATCH_CODE): print('  %x %s %s'%(i.address,i.mnemonic,i.op_str))
        return
    V=[v for v,(r,_) in FN.items() if r['size']>=g('--min-size',0)]; done={}
    if '--sample' in a: random.Random(g('--seed',1)).shuffle(V); V=V[:g('--sample',100)]; out=g('--out',H+'/out/emu_sample.tsv',str)
    elif os.path.exists(out):
        redo=set(g('--redo','',str).split(',')); done={int(l.split('\t')[0],16):l for l in open(out)}; done={v:l for v,l in done.items() if l.split('\t')[1] not in redo}; V=[v for v in V if v not in done]
    random.Random(2).shuffle(V); C={}; t=time.time(); f=open(out,'w'); f.write(''.join(done.values()))
    with mp.Pool(g('-j',3),init) as p:
        for q in p.imap_unordered(one,[(v,seeds,secs) for v in V],2):
            C[q[1]]=C.get(q[1],0)+1; f.write('%06X\t'%q[0]+'\t'.join(map(str,q[1:]))+'\n'); f.flush()
    print(C,'%.0f s'%(time.time()-t))
if __name__=='__main__': main()
