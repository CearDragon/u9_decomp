"""stackcheck.py [-j N]: calls whose caller pushes another number of bytes than the function takes off the stack. In VC5's code the pushes for an outer and an inner call lie next to each other, so a source
that gives an argument to the wrong one of the two still matches byte for byte; with clang the function reads rubbish. Found that way: PlayTerrainSound, no sea and river sounds in the clang build (2026-12-25).
Caller = declaration in clang's intermediate code of every file; function = the `ret N` in the original program. Only __thiscall, __stdcall and __fastcall (there the function cleans up). Writes port/out/stackcheck.tsv."""
import re,os,sys,glob,subprocess,struct,collections,concurrent.futures as cf,tempfile
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import build, capstone
EXE=os.environ.get('U9_EXE',H+'/../../../gamedata/u9.exe')
def parts(s):
    d=0; o=['']; q=0
    for c in s:
        if c=='"': q^=1
        if not q: d+=c in '([{<'; d-=c in ')]}>'
        if c==',' and not d and not q: o.append('')
        else: o[-1]+=c
    return [x.strip() for x in o if x.strip()]
def size(t,T):
    """(size, alignment) of an LLVM type"""
    t=t.strip()
    if t in T: 
        if isinstance(T[t],str): T[t]=size(T[t],T)
        return T[t]
    if t=='ptr' or t in('i32','float'): return 4,4
    if t in('i64','double'): return 8,8
    if t in('i8','i1'): return 1,1
    if t=='i16': return 2,2
    m=re.match(r'\[(\d+) x (.*)\]$',t)
    if m: s,a=size(m[2],T); return s*int(m[1]),a
    pk=t.startswith('<{'); t=t[2:-2] if pk else t[1:-1]; o=0; al=1
    for x in parts(t): s,a=size(x,T); a=1 if pk else a; o=(o+a-1)//a*a+s; al=max(al,a)
    return (o+al-1)//al*al,al
def stack(a,T):
    """bytes on the stack for the text of a parameter list"""
    n=0
    for x in parts(a):
        if x=='...': return None
        if ' inreg' in x: continue
        m=re.search(r'(byval|inalloca|sret)\(',x)
        if m and m[1]!='sret':
            i=m.end(); d=1; j=i
            while d: d+=x[j]=='('; d-=x[j]==')'; j+=1
            n+=(size(x[i:j-1],T)[0]+3)&~3; continue
        t=x.split(' ')[0] if x[0] not in '[{<%' else build.vtype(x+' ') ; n+=(size(t,T)[0]+3)&~3
    return n
def one(f):
    with tempfile.TemporaryDirectory() as d:
        subprocess.run(build.FLAGS+['-Xclang','-emit-llvm','-S','-Xclang','-disable-llvm-passes','/Fo'+d+'/a.ll',f],cwd=H+'/out/tree',capture_output=True); t=open(d+'/a.ll',encoding='latin1').read() if os.path.exists(d+'/a.ll') else ''
    T=dict(re.findall(r'^(%(?:"[^"]*"|[\w.$?]+)) = type (.*)$',t,re.M)); R=set()
    for m in re.finditer(r'^(?:declare|define) ([^@\n]*?)@("[^"]*"|[\w$.?]+)\((.*)$',t,re.M):
        c=re.search(r'x86_(this|std|fast)callcc',m[1])
        if not c: continue
        d=1; i=0; a=m[3]; q=0
        while d: q^=a[i]=='"'; d+=(a[i]=='(')*(not q); d-=(a[i]==')')*(not q); i+=1
        try: n=stack(a[:i-1],T)
        except Exception as e: n='?'+repr(e)
        if n is None: continue
        if c[1]=='this' and isinstance(n,int): n-=4                      # `this` travels in ecx
        R.add((build.name(m[2]),n,m[0].startswith('declare')))
    return os.path.basename(f)[:-4],R,bool(t)
def main():
    j=int(sys.argv[sys.argv.index('-j')+1]) if '-j' in sys.argv else 4; T=build.mirror(); b=open(EXE,'rb').read(); pe,=struct.unpack_from('<I',b,60); ns,=struct.unpack_from('<H',b,pe+6); st=pe+24+struct.unpack_from('<H',b,pe+20)[0]; S=[struct.unpack_from('<IIII',b,st+40*i+8) for i in range(ns)]
    def code(a,n):
        for vs,va,rs,rp in S:
            if va<=a-0x400000<va+rs: return b[rp+a-0x400000-va:rp+a-0x400000-va+n]
        return b''
    end={int(r[0],16):int(r[1],16) for r in (l.split('\t') for l in open(H+'/../config/functions.tsv').read().split('\n')[1:]) if re.fullmatch('[0-9A-F]{8}',r[0])}; md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
    def ret(a):
        """bytes that the function at a takes off, None if it does not show"""
        for _ in range(4):
            e=end.get(a,a+400); r=collections.Counter(); k=code(a,e-a+1); last=None
            for i in md.disasm(k,a):
                if i.mnemonic=='ret': r[int(i.op_str or '0',16) if i.op_str else 0]+=1
                last=i
            if len(r)==1: return next(iter(r))
            if r: return None
            i=next(md.disasm(k,a),None)
            if last is not None and last.mnemonic=='jmp' and last.op_str.startswith('0x'): a=int(last.op_str,16); continue        # goes on in another function
            return None
    va={}
    for l in open(H+'/../config/manifest.tsv',encoding='utf-8',errors='replace'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[0] in('func','stub'): va.setdefault(r[4],int(r[2],16))
    F=[T+'/'+f for f in sorted(glob.glob('src/**/*.cpp',root_dir=T,recursive=True))]; use=collections.defaultdict(set); bad=0; no=[]
    with cf.ThreadPoolExecutor(j) as ex:
        for f,R,ok in ex.map(one,F):
            if not ok: no.append(f)
            for n,k,decl in R: use[n,k].add(f)
    out=[]; seen=0; unk=0; memo={}
    for (n,k),fs in sorted(use.items(),key=lambda x:str(x)):
        a=va.get(n)
        if a is None: continue
        if a not in memo: memo[a]=ret(a)
        r=memo[a]
        if r is None: unk+=1; continue
        seen+=1
        if k!=r: out.append(('%08X'%a,k,r,n,' '.join(sorted(fs))))
    open(H+'/out/stackcheck.tsv','w').write(''.join('\t'.join(map(str,x))+'\n' for x in sorted(out))); print('%d files (%d without result %s), %d names compared, %d not readable; %d names of %d functions differ'%(len(F),len(no),no[:3],seen,unk,len(out),len({x[0] for x in out})))
if __name__=='__main__': main()
