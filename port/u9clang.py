"""u9clang.py [--out FILE] [--only SPEC] [--skip SPEC] [--none]: u9.exe (GOG version, the user's own copy) with clang's code beside the original
All new code is linked to two new sections behind the image; the first 5 bytes of a replaced function become a jump to its new version. Every call between functions, every
table and pointer keeps the original address, so single functions can be switched back.
SPEC: comma list of HEX, HEX-HEX (address ranges), @FILE (one address per line), N/M (every function whose number modulo M is N): for narrowing down a fault.
Stays original: functions under 5 bytes, assembly, what GOG changed, functions without a clang version, and the list in keep.txt.
Writes FILE (default port/out/u9_clang.exe) and FILE.map. The result contains the game's program: never publish it."""
import sys,os,struct,re,bisect
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import link as K, equiv as E
G=next((x for x in (os.environ.get('U9_GOG',''),os.path.dirname(H)+'/game/u9.exe') if os.path.isfile(x)),os.path.join(os.path.dirname(H),'..','..','gamedata','u9.exe')); INDEX=os.path.join(os.path.dirname(H),'config')
def spec(t,vas):
    S=set()
    for x in t.split(','):
        if x[:1]=='@': S|={int(l.split()[0],16) for l in open(x[1:]) if l.strip() and l[0]!='#'}
        elif '/' in x: n,m=map(int,x.split('/')); S|={v for i,v in enumerate(vas) if i%m==n}
        elif '-' in x: a,b=(int(q,16) for q in x.split('-')); S|={v for v in vas if a<=v<=b}
        elif x: S.add(int(x,16))
    return S
def changed(ctx,g):
    """functions that GOG changed, or that read a constant GOG changed"""
    A=[(s,s['va'],min(s['rsize'],s['vsize'])) for s in ctx.orig.secs if s['name'] in('.text','.rdata')]; D=[]
    for s,va,n in A:
        a,b=ctx.orig.read(va,n),g.read(va,n)
        if a!=b: D+=[va+i for i in range(n) if a[i]!=b[i]]
    C,W=set(),[d for d in D if not ctx.intext(d)]
    for d in D:
        if ctx.intext(d):
            i=bisect.bisect_right(ctx.fstarts,d)-1
            if i>=0 and d<ctx.fends[i]: C.add(ctx.fstarts[i])
    # code that names a changed constant (within the 8 bytes of a double)
    t=ctx.orig.secs[0]; b=ctx.orig.read(t['va'],t['vsize']); K8={w&~7 for w in W}; hits=[]
    for w in sorted({q for k in K8 for q in (k,k+4)}):
        p=b.find(struct.pack('<I',w))
        while p>=0:
            i=bisect.bisect_right(ctx.fstarts,t['va']+p)-1; C.add(ctx.fstarts[i]); hits.append('%X in %X'%(w,ctx.fstarts[i])); p=b.find(struct.pack('<I',w),p+1)
    return C,W,hits
def main():
    a=sys.argv[1:]; opt=lambda k,d=None:a[a.index(k)+1] if k in a else d; out=opt('--out',H+'/out/u9_clang.exe')
    ctx=K.context(); lib=K.Lib(); F=K.functions(ctx,lib); g=E.PE(G); C,W,hits=changed(ctx,g)
    asm={int(x,16) for l in open(INDEX+'/asm_functions.tsv') if l[0]!='#' for x in l.split()[:1] if re.fullmatch('[0-9A-Fa-f]{8}',x)}
    kf=H+'/keep.txt'; keep=spec('@'+kf,[]) if os.path.exists(kf) else set(); size={r['va']:r['size'] for r,_ in F}
    R=[(r,n) for r,n in F if r['size']>=5 and r['va'] not in asm|C|keep]; vas=[r['va'] for r,_ in R]
    if '--only' in a: S=spec(opt('--only'),vas); R=[x for x in R if x[0]['va'] in S]
    if '--skip' in a: S=spec(opt('--skip'),vas); R=[x for x in R if x[0]['va'] not in S]
    if '--none' in a: R=[]
    # constants that differ between the versions are not taken from the original
    lit=ctx.literal; bad=set(W)
    def literal(k):
        h=lit(k)
        return None if h is not None and any(h+i in bad for i in range(len(k))) else h
    ctx.literal=literal
    al=lambda x:(x+0xfff)&~0xfff; cb=al(g.base+g.image_size); db=cb+0x500000
    L=K.Link(ctx,lib,cb,db)
    J=[(r,n,L.func(n)) for r,n in R]; L.run(); assert len(L.code)<=0x500000
    if L.miss: sys.exit('names without an address: %s'%list(L.miss)[:5])
    d=bytearray(g.data); pe,=struct.unpack_from('<I',d,60); ns,=struct.unpack_from('<H',d,pe+6); oh,=struct.unpack_from('<H',d,pe+20); st=pe+24+oh; sa,fa=struct.unpack_from('<II',d,pe+24+32)
    foff=lambda va:next(s['rptr']+va-s['va'] for s in g.secs if s['va']<=va<s['va']+s['rsize'])
    for r,n,v in J:
        o=foff(r['va']); assert d[o:o+5]==ctx.orig.read(r['va'],5),hex(r['va']); d[o:o+5]=b'\xe9'+struct.pack('<I',(v-(r['va']+5))&0xffffffff)
    first=min(s['rptr'] for s in g.secs if s['rsize']); assert st+40*(ns+2)<=first and not any(d[st+40*ns:st+40*(ns+2)])
    for i,(nm,va,b,ch) in enumerate(((b'.u9new\0\0',cb,L.code,0x60000020),(b'.u9data\0',db,L.data or bytearray(16),0xc0000040))):
        d+=b'\0'*(-len(d)%fa); p=len(d); raw=bytes(b)+b'\0'*(-len(b)%fa); d+=raw
        struct.pack_into('<8sIIIIIIHHI',d,st+40*(ns+i),nm,al(len(raw)) if i else db-cb,va-g.base,len(raw),p,0,0,0,0,ch)
    struct.pack_into('<H',d,pe+6,ns+2); struct.pack_into('<I',d,pe+24+56,al(db+len(L.data)+16)-g.base); struct.pack_into('<I',d,pe+24+64,0)
    open(out,'wb').write(d); os.chmod(out,0o755)
    M=sorted([(v,'%08X'%r['va'],n) for r,n,v in J]+[(v,'helper',n) for v,n,z in L.names if v not in {x[2] for x in J}])
    open(out+'.map','w').write(''.join('%08X\t%s\t%s\n'%x for x in M))
    print('%s: %d of %d functions new (%d under 5 bytes, %d assembly, %d changed by GOG, %d on the keep list stay)'%(out,len(R),len(F),sum(z<5 for z in size.values()),len(asm&set(size)),len(C&set(size)),len(keep)))
    print('new code %d KB at %X, data %d KB at %X; changed by GOG: %s; constants: %s'%(len(L.code)//1024,cb,len(L.data)//1024,db,' '.join('%X'%x for x in sorted(C)),'; '.join(hits)))
if __name__=='__main__': main()
