"""build.py [-j N] [files]: clang-cl objects for the clang build, incremental, into port/out/hy/*.obj
Options and why: x87 like the original (/arch:IA32); old-compiler habits the game may rely on (wrapping integers, `this == 0` tests, falling off the end of a
function, no aliasing rules); every function and variable in its own section, so that the linker can take single ones.
In between the intermediate code is edited: our files hold empty bodies for functions that live elsewhere (VC5 was told not to look into them). Clang does look, and drops the
calls. So a body whose name the manifest places elsewhere (a stub row, no func row) becomes a declaration, if it is an ordinary function or VC5's object really calls it."""
import re,struct,sys,os,glob,hashlib,json,subprocess,concurrent.futures as cf
H=os.path.dirname(os.path.abspath(__file__)); M=os.path.dirname(H); O=H+'/out/hy'
FLAGS=['clang-cl','/DU9_VER=119','--target=i686-pc-windows-msvc','/c','/nologo','/X','/Iinclude','/GX','/w','/O2','/Ob1','-fno-optimize-sibling-calls','/arch:IA32','/GS-','/Gy','/Gw','/Zc:threadSafeInit-','/Zc:sizedDealloc-','/Zl','/GR-',
 '-fms-compatibility-version=13','/Zc:wchar_t-','-Wno-address-of-temporary','-Wno-c++11-narrowing','-fno-strict-aliasing','-fwrapv','-Xclang','-ftrivial-auto-var-init=zero','-fno-delete-null-pointer-checks','-Xclang','-fno-strict-return','-Xclang','-fno-finite-loops','-fno-addrsig','-Xclang','-mno-constructor-aliases','/FI'+H+'/compat.h']
def rows():
    F,S,D=set(),set(),set()
    for l in open(M+'/config/manifest.tsv',encoding='utf-8',errors='replace'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[0]!='#': {'func':F,'stub':S,'bss':D,'data':D}.get(r[0],set()).add(r[4])
    return F,S-F,D
def called(b):
    """names that VC5's object of the same file uses in code"""
    sys.path.insert(0,H); import linkmap
    p=M+'/build/obj/'+b+'.obj'
    if not os.path.exists(p): return set()
    d=open(p,'rb').read(); off,n=struct.unpack_from('<II',d,8); ns,=struct.unpack_from('<H',d,2); opt,=struct.unpack_from('<H',d,16); st=off+18*n; R=set()
    for i in range(ns):
        o=20+opt+40*i; _,_,rel,_,nr,_,ch=struct.unpack_from('<IIIIHHI',d,o+16)
        if ch&0x20: R|={struct.unpack_from('<I',d,rel+10*k+4)[0] for k in range(nr)}
    def nm(i): r=d[off+18*i:off+18*i+8]; return r.rstrip(b'\0') if r[:4]!=b'\0'*4 else d[(x:=st+struct.unpack_from('<I',r,4)[0]):d.index(b'\0',x)]
    return {nm(i).decode('latin1') for i in R}
DEF=re.compile(r'^define ([^@]*?)(@(?:"[^"]*"|[\w$.?]+)\(.*)\{\n',re.M); GL=re.compile(r'^(@(?:"[^"]*"|[\w$.?]+)) = dso_local (?:local_unnamed_addr |unnamed_addr )?constant (.*)$',re.M)
def name(q): q=q.strip('"'); return q[3:] if q[:3]=='\\01' else q
def edit(t,b):
    F,S,D=ROWS; used=None; out=[]; pos=0; n=0
    for m in DEF.finditer(t):
        if m.start()<pos: continue
        q=re.match(r'@("[^"]*"|[\w$.?]+)',m[2]); nm=name(q[1]); nm1=nm if nm in S else '_'+nm if '_'+nm in S else nm[1:] if nm[:1]=='_' and nm[1:] in S else None
        if nm1 is None or 'internal' in m[1]: continue
        if nm1 not in F and 'linkonce' not in m[1] and len(t[m.end():t.index('\n}\n',m.end()-2)])>40:       # int under U9_MODERN, void in the VC5 list: the real body
            import link
            if any(k in F for k in link.retkeys(nm1)): continue
        if 'linkonce' in m[1] or 'weak' in m[1]:
            if used is None: used=called(b)
            if nm not in used and '_'+nm not in used: continue
            body=t[m.end():t.index('\n}\n',m.end()-2)]
            if re.search(r'\b(call|invoke)\b',body) or re.search(r'store [^\n]*, ptr %(?![\w.]*\.addr\b|retval\b)',body): continue          # a real small function, not an empty body
        e=t.index('\n}\n',m.end()-2)+3; h=re.sub(r'\b(linkonce_odr|weak_odr|weak) ','',m[1]); a=re.sub(r' (comdat(\(\S+\))?|align \d+|personality .*)(?=\s|$)','',m[2].rstrip()); a=re.sub(r' comdat(\([^)]*\))?','',a); a=re.sub(r' personality .*','',a)
        out+=[t[pos:m.start()],'declare ',h,a,'\n']; pos=e; n+=1
    t=''.join(out)+t[pos:]
    def g(m):
        k=name(m[1][1:]); 
        if k not in D and '_'+k not in D and k.replace('@@3Q','@@3P') not in D: return m[0]
        ty=vtype(m[2]); return '%s = external dso_local constant %s'%(m[1],ty) if ty else m[0]
    t=GL.sub(g,t)
    # VC5 tests the x87 flags so that <, <=, == are true for an invalid number (NaN) and >, >= false; float to integer goes through a 64-bit integer (__ftol)
    t=re.sub(r'(= fcmp )(olt|ole|oeq|une)( )',lambda m:m[1]+{'olt':'ult','ole':'ule','oeq':'ueq','une':'one'}[m[2]]+m[3],t)
    t=re.sub(r'^(  (%[\w.]+) = )fpto[su]i (\w+ [^\s,]+) to (i32|i16|i8)$',lambda m:'  %s.l64 = fptosi %s to i64\n%strunc i64 %s.l64 to %s'%(q64(m[2]),m[3],m[1],q64(m[2]),m[4]),t,flags=re.M)
    # A result of 1 or 2 bytes fills the whole register. The language does not ask for it, but callers of virtual functions often declare `int` where the function says `bool` (Process_StopByMap: slot 48), and VC5 had
    # cleared the register by chance. With rubbish in the upper part "belongs to no map" (-1) became true: every change of map ended the particle effects (found 2026-12-26)
    out=[]; pos=0
    for m in DEF.finditer(t):
        r=re.search(r'\b(zeroext|signext) (i1|i8|i16) ?$',m[1])
        if not r or 'internal' in m[1]: continue
        e=t.index('\n}\n',m.end()-2); k=[0]
        def full(q): k[0]+=1; return '  %%full.%d = %s %s %s to i32\n  ret i32 %%full.%d'%(k[0],r[1][0]+'ext',r[2],q[1],k[0])
        out+=[t[pos:m.start()],'define ',m[1][:r.start()],'i32 ',m[2],'{\n',re.sub(r'^  ret %s (\S+)'%r[2],full,t[m.end():e],flags=re.M)]; pos=e
    t=''.join(out)+t[pos:]
    return t,n
def q64(v): return '%f2i.'+v[1:] if v[1:].isdigit() else v
def vtype(s):
    """the type at the start of 'TYPE value, align N'"""
    d=0
    for i,c in enumerate(s):
        if c in '[{<(': d+=1
        elif c in ']}>)': d-=1
        elif c==' ' and d==0: return s[:i]
PURE=re.compile(r'(\bvirtual\b[^;{}]*?\))(\s*const)?\s*=\s*0\s*(?=;)')
def mirror():
    """copy of src, stubs and include for clang (port/out/tree). Without '= 0': for a class with a pure function clang leaves out the set-up of virtual bases, because no
    object of exactly that class could exist; here the mark often only means 'not written in this file' (5E52E0)"""
    T=H+'/out/tree'; seen=set()
    dirs=lambda R:[os.path.relpath(p,R) for x in ('src','stubs','include') for p,_,_ in os.walk(R+'/'+x)]
    for d in dirs(M):
        os.makedirs(T+'/'+d,exist_ok=True)
        for f in os.listdir(M+'/'+d):
            if not f.endswith(('.cpp','.h','.inc')): continue
            s=open(M+'/'+d+'/'+f,encoding='latin1',newline='').read(); t=PURE.sub(lambda m:m[1]+(m[2] or ''),s); q=T+'/'+d+'/'+f; seen.add(q)
            if not os.path.exists(q) or open(q,encoding='latin1',newline='').read()!=t: open(q,'w',encoding='latin1',newline='').write(t)
    for d in dirs(T):
        for f in os.listdir(T+'/'+d):
            if os.path.isfile(T+'/'+d+'/'+f) and T+'/'+d+'/'+f not in seen: os.remove(T+'/'+d+'/'+f)
    return T
def main():
    global ROWS
    T=mirror()
    ROWS=rows()
    a=sys.argv[1:]; j=int(a[a.index('-j')+1]) if '-j' in a else 3; pick=[x for x in a if x.endswith('.cpp')]
    F=[(os.path.join(T,f),os.path.basename(f)[:-4]) for f in sorted(glob.glob('src/**/*.cpp',root_dir=T,recursive=True)+glob.glob('stubs/*.cpp',root_dir=T))]+[(H+'/rt.cpp','_rt'),(H+'/fixes.cpp','_fixes')]
    if pick: F=[x for x in F if os.path.basename(x[0]) in pick]
    os.makedirs(O,exist_ok=True); me=open(H+'/build.py').read(); me=me[me.index('def rows'):me.index('def mirror')]        # what changes the objects, not the rest of this script
    base=hashlib.sha1(' '.join(FLAGS).encode()+open(H+'/compat.h','rb').read()+me.encode()+open(M+'/config/manifest.tsv','rb').read()).hexdigest(); cp=O+'/cache.json'; C=json.load(open(cp)) if os.path.exists(cp) else {}
    memo={}
    def deps(f,seen):
        """the file and everything it includes"""
        if f in seen or not os.path.exists(f): return
        seen.add(f)
        if f not in memo: b=open(f,'rb').read(); memo[f]=(hashlib.sha1(b).hexdigest(),re.findall(r'#\s*include\s*"([^"]+)"',b.decode('latin1')))
        for i in memo[f][1]:
            for d in (os.path.dirname(f),T+'/include'): deps(os.path.normpath(d+'/'+i),seen)
    def one(x):
        s,b=x; D=set(); deps(s,D)
        if any(b'FIXED(' in open(q,'rb').read() for q in D): deps(H+'/fixes.h',D)          # compat.h includes it for all; only these use the numbers
        k=hashlib.sha1((base+''.join(sorted(memo[q][0] for q in D))).encode()).hexdigest(); o=O+'/'+b+'.obj'
        if C.get(b)==k and os.path.exists(o): return 0
        ll=O+'/'+b+'.ll'; p=subprocess.run(FLAGS+['-Xclang','-emit-llvm','-S','-Xclang','-disable-llvm-passes','/Fo'+ll,s],cwd=T,capture_output=True,text=True)
        if not p.returncode:
            d=open(ll,'rb').read()
            if d[:2]==b'BC': return print('bitcode, not text') or 2
            t,n=edit(d.decode('latin1'),b); open(ll,'w',encoding='latin1').write(t)
            p=subprocess.run(['clang','--target=i686-pc-windows-msvc','-O2','-c','-ffunction-sections','-fdata-sections','-fno-addrsig','-w','-x','ir',ll,'-o',o],capture_output=True,text=True)
            if not p.returncode: os.remove(ll)
        if p.returncode:
            C.pop(b,None)
            if os.path.exists(o): os.remove(o)
            print('FAIL',b,(p.stderr+p.stdout).strip().split('\n')[:3]); return 2
        C[b]=k; return 1
    with cf.ThreadPoolExecutor(j) as ex: R=list(ex.map(one,F))
    json.dump(C,open(cp,'w')); print('%d compiled, %d unchanged, %d failed'%(R.count(1),R.count(0),R.count(2)))
if __name__=='__main__': main()
