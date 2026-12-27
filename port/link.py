"""link.py: small linker for the clang build. Takes the clang objects (port/out/hy), places functions and what only they need, and ties every other name to its address
in the original: functions (their entry later jumps to the new code), variables, tables, imports, library. The same class serves the emulator test and the program.
  link.py [--all]    links every function and reports what has no address"""
import sys,os,glob,struct,re,pickle,collections
H=os.path.dirname(os.path.abspath(__file__)); M=os.path.dirname(H); O=os.environ.get('U9OBJ',H+'/out/hy'); sys.path.insert(0,M+'/tools')
import behave as B, equiv as E
if os.environ.get('U9OBJ'): O=os.environ['U9OBJ']
EH_NEW,EH_OLD=0x19930522,0x19930520
class Lib:
    """all objects; who defines what. Real code wins over the empty placeholder files (cls_stubs_*, *_stubs)"""
    def __init__(s):
        s.obj={}; s.defs={}; fs=sorted(glob.glob(O+'/*.obj')); st=max(map(os.path.getmtime,fs)); c=O+'/lib.pickle'
        if os.path.exists(c) and os.path.getmtime(c)>st: s.defs=pickle.load(open(c,'rb'))
        else:
            for f in fs:
                b=os.path.basename(f)[:-4]; stub='stubs' in b
                for n,q in E.COFF(f).syms.items():
                    if q['cls']!=2 or not (q['sec']>0 or q['sec']==0 and q['val']): continue
                    p=s.defs.get(q['name'])
                    if p is None or p[1] and not stub: s.defs[q['name']]=(b,stub)
            pickle.dump(s.defs,open(c,'wb'))
    def get(s,b):
        if b not in s.obj: s.obj[b]=E.COFF(O+'/'+b+'.obj'); s.obj[b].by={q['name']:q for q in s.obj[b].syms.values() if q['cls']==2}; s.obj[b].stem=b
        return s.obj[b]
def datakey(n):
    m=re.match(r'_?(\?[\w$?]+@@)3',n) or re.match(r'_?(\?[\w$]+@\?.*@)[45]',n)
    return m[1] if m else None
def funckey(n): return re.sub(r'(?<=[ABQ@I0-9])[UV](?=[A-Za-z_])','T',n) if n[:1]=='?' and '@@' in n else None      # struct or class: VC5 and clang do not always agree
EXTRA=dict(l.rstrip('\n').split('\t') for l in open(H+'/extra.tsv') if l.strip() and l[0]!='#')
def retkeys(n):
    """n returns int only for a modern compiler (#ifdef U9_MODERN: the callers use a value that VC5 left in eax by chance): its names in the VC5 list"""
    m=re.match(r'(\?.+?@@(?:Y[AGI]|[ABIJQREFMNUV][A-D][AEGI]|[CDKLST][AEGI]))H(.+)$',n)
    return [m[1]+t+m[2] for t in ('X','E','D','G','F')] if m else []
class Link:
    def __init__(s,ctx,lib,code,data):
        s.ctx,s.lib,s.cb,s.db=ctx,lib,code,data; s.code,s.data=bytearray(),bytearray(); s.at={}; s.sym={}; s.todo=[]; s.priv=[]; s.miss={}; s.placeholders={}; s.names=[]; s.fix=[]
    def data_names(s):
        if not hasattr(s.ctx,'dkeys'):
            D=collections.defaultdict(set)
            for r in s.ctx.rows:
                if r['kind'] in('bss','data','stub'):
                    n=r['cand']; k=datakey(n[7:] if n.startswith('static:') else n)
                    if k: D[k].add(r['va'])
            s.ctx.dkeys={k:min(v) for k,v in D.items() if len(v)==1}; s.ctx.dkeys.pop(None,None)
        return s.ctx.dkeys
    def func_names(s):
        if not hasattr(s.ctx,'fkeys'):
            D=collections.defaultdict(set)
            for r in s.ctx.rows:
                if r['kind'] in('func','stub'): D[funckey(r['cand'])].add(r['va'])
            s.ctx.fkeys={k:min(v) for k,v in D.items() if k and len(v)==1}
        return s.ctx.fkeys
    def thunk(s,n,how):
        k=('thunk',n)
        if k not in s.at:
            c=b'\x6a\x00\x8b\x01\xff\x10\xc3' if how=='dtor' else b'\x8b\x01\xff\xa0'+struct.pack('<I',int(how[5:],16)); s.at[k]=s.put(c,16,True); s.names.append((s.at[k],'thunk '+n,len(c)))
        return s.at[k]
    # ---- an address of the original for a name, or None
    def orig(s,c,q):
        n=q['name']; r=s.ctx.find(n)
        if n.startswith('??_C@') and q['sec']>0:
            raw=c.secs[q['sec']-1]['raw'][q['val']:]; k=raw[:raw.find(b'\0')+1]; h=r['va'] if r else None
            if '_1' in n[5:7]: return None
            if h is not None and s.ctx.orig.read(h,len(k))!=k: h=None
            return h if h is not None else s.ctx.literal(k)
        if n.startswith('__real@') and q['sec']>0: return s.ctx.literal(c.secs[q['sec']-1]['raw'])
        if n=='___CxxFrameHandler3': n='___CxxFrameHandler'; r=s.ctx.find(n)
        if r: return r['va']
        if n in EXTRA: return s.thunk(n,EXTRA[n]) if EXTRA[n][:4] in('slot','dtor') else int(EXTRA[n],16)
        v=s.func_names().get(funckey(n))
        if v is not None: return v
        for k in retkeys(n):
            r=s.ctx.find(k)
            if r: return r['va']
        m=re.match(r'__imp__(.+?)(?:@\d+)?$',n)
        if m and m[1] in s.ctx.orig_iat_by_name: return s.ctx.orig_iat_by_name[m[1]]
        v=s.data_names().get(datakey(n))                                             # the same variable with another spelling of its type
        if v is not None: return v
        m=re.match(r'\?(\w+)@\?\w+\?\?(.*)@@(?:4|$)',n) or re.match(r'\?(\w+)@\?[0-9A-P@]+(\?.*)@4',n)
        if m and m[1] in s.ctx.statics:                                            # a static of a function: rows static:NAME@FUNC
            for v,f in s.ctx.statics[m[1]]:
                if f.strip('?').split('@')[0] in m[2]: return v
        m=re.match(r'_?\??(\w+?)(?:@@.*)?$',n)
        if m and q['cls']==3 and m[1] in s.ctx.statics:                            # a static of a file: FUNC is a function of this file
            for v,f in s.ctx.statics[m[1]]:
                if f in c.by or '_'+f in c.by or not f: return v
        return None
    def target(s,c,q,own):
        """address for a use of symbol q in object c"""
        n=q['name']
        if q['sec']==-1: return q['val']
        if n in ('__except_list','___except_list','__fltused'): return 0
        if q['cls']==2:
            if n in s.sym: return s.sym[n]
            v=s.orig(c,q)
            if v is not None: s.sym[n]=v; return v
            d=s.lib.defs.get(n)
            if d is None:
                s.miss.setdefault(n,own); return 0
            if d[1]: s.placeholders.setdefault(n,own)
            o=s.lib.get(d[0]); w=o.by[n]; s.sym[n]=s.place(o,w['sec'],w,n)+(w['val'] if w['sec'] else 0); return s.sym[n]
        v=s.orig(c,q) if not n.startswith('.') else None
        if v is not None: return v
        return s.place(c,q['sec'],q,own)+q['val']
    def place(s,c,sec,q,why):
        if sec==0:                                                                  # a common variable without an address
            k=('',q['name'])
            if k not in s.at: s.at[k]=s.put(b'\0'*max(q['val'],4),16,False); s.priv.append((q['name'],q['val'],why))
            return s.at[k]
        k=(c.stem,sec)
        if k in s.at: return s.at[k]
        S=c.secs[sec-1]; ch=S['ch']; ex=bool(ch&0x20); al=1<<max(((ch>>20)&15)-1,0)
        s.at[k]=a=s.put(S['raw'],max(al,16 if ex else 4),ex)
        if ch&0x80000000 and not S['name'].startswith('.CRT'): s.priv.append((q['name'],S['size'],why))
        if ex: s.names.append((a,q['name'],S['size']))
        s.todo.append((c,S,a,ex,q['name'])); return a
    def put(s,raw,al,ex):
        b=s.code if ex else s.data; b+=(b'\xcc' if ex else b'\0')*(-len(b)%al); a=(s.cb if ex else s.db)+len(b); b+=raw; return a
    def run(s):
        while s.todo:
            c,S,a,ex,own=s.todo.pop(); buf,base=(s.code,s.cb) if ex else (s.data,s.db); o=a-base
            if S['name'].startswith('.xdata') and S['size']>=4 and struct.unpack_from('<I',buf,o)[0]==EH_NEW: struct.pack_into('<I',buf,o,EH_OLD)   # VC5's handler knows the older number; it reads only the common part
            for off,i,t in S['rel']:
                q=c.syms[i]
                if t not in (6,7,0x14): s.miss['relocation type %x'%t]=own; continue
                add,=struct.unpack_from('<i',buf,o+off); v=s.target(c,q,own)+add
                buf=s.code if ex else s.data
                if t==0x14: struct.pack_into('<I',buf,o+off,(v-(a+off+4))&0xffffffff); 
                else: struct.pack_into('<I',buf,o+off,v&0xffffffff)
                s.fix.append((a+off,t))
    def func(s,n):
        """places the function with this symbol, returns its address"""
        k='new:'+n
        if k not in s.sym:
            b,stub=s.lib.defs[n]
            if stub: raise KeyError('only a placeholder: '+n)
            o=s.lib.get(b); w=o.by[n]; s.sym[k]=s.place(o,w['sec'],w,n)+w['val']
        return s.sym[k]
def name_of(lib,row):
    return next((q for q in (row['cand'],'_'+row['cand']) if q in lib.defs and not lib.defs[q][1]),None)
def modern_names(lib):
    D={}
    for n,(b,stub) in lib.defs.items():
        if not stub:
            for k in retkeys(n): D.setdefault(k,n)
    return D
def functions(ctx,lib):
    """[(row, symbol)] of every C++ function that can be replaced, one per address"""
    D={}; new=modern_names(lib)
    for r in ctx.rows:
        if r['kind']=='func' and r['va']<B.CRT_LO:
            n=name_of(lib,r) or new.get(r['cand'])
            if n: D.setdefault(r['va'],(r,n))
    return [D[k] for k in sorted(D)]
def context(): return B.OCtx([M+'/config/manifest.tsv'])
def main():
    ctx=context(); lib=Lib(); F=functions(ctx,lib); nf=len({r['va'] for r in ctx.rows if r['kind']=='func'})
    L=Link(ctx,lib,0x1400000,0x1c00000)
    for r,n in F: L.func(n)
    L.run(); print('%d functions of %d placed: code %d KB, data %d KB'%(len(F),nf,len(L.code)//1024,len(L.data)//1024))
    have={n for _,n in F}; no=[r['name'] for r in ctx.rows if r['kind']=='func' and r['va'] not in {x[0]['va'] for x in F}]; print('not placed:',len(no),no[:15])
    print('names nobody knows: %d'%len(L.miss)); [print('   ',a,'<-',b) for a,b in list(L.miss.items())[:40]]
    print('only a placeholder exists: %d'%len(L.placeholders)); [print('   ',a[:90],'<-',b[:70]) for a,b in list(L.placeholders.items())[:40]]
    print('private writable data: %d'%len(L.priv)); [print('   ',a[:90],z,'<-',b[:70]) for a,z,b in L.priv[:60]]
    open(H+'/out/link_open.tsv','w').write(''.join('miss\t%s\t%s\n'%x for x in L.miss.items())+''.join('placeholder\t%s\t%s\n'%x for x in L.placeholders.items())+''.join('private\t%s\t%s\n'%(a,b) for a,z,b in L.priv))
if __name__=='__main__': main()
