"""regcheck.py [-j N]: calls that give nothing in ecx or edx to a function that reads this register on entry. With VC5 the right value was still there from the code before (often `this`), so the source matched without naming it;
clang puts something else there. Found that way: hammering at an anvil crashed the clang build (RestoreIdleAnimation without the activity, 2026-12-25).
Caller = declaration in clang's intermediate code; function = the original program, followed through its branches, jumps and the calls that pass the register on. `push ecx` counts as making room, not as reading. Writes port/out/regcheck.tsv."""
import re,os,sys,glob,subprocess,struct,collections,tempfile,concurrent.futures as cf
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import build,stackcheck as S,capstone,capstone.x86 as X
sys.setrecursionlimit(10000)
def one(f):
    with tempfile.TemporaryDirectory() as d:
        subprocess.run(build.FLAGS+['-Xclang','-emit-llvm','-S','-Xclang','-disable-llvm-passes','/Fo'+d+'/a.ll',f],cwd=H+'/out/tree',capture_output=True); t=open(d+'/a.ll',encoding='latin1').read() if os.path.exists(d+'/a.ll') else ''
    R=set()
    for m in re.finditer(r'^(?:declare|define) ([^@\n]*?)@("[^"]*"|[\w$.?]+)\((.*)$',t,re.M):
        d=1; i=0; a=m[3]; q=0
        while d: q^=a[i]=='"'; d+=(a[i]=='(')*(not q); d-=(a[i]==')')*(not q); i+=1
        n=min(2,sum(' inreg' in x for x in S.parts(a[:i-1])))
        if 'x86_thiscallcc' in m[1]: n=1
        R.add((build.name(m[2]),n))
    return os.path.basename(f),R,bool(t)
def main():
    j=int(sys.argv[sys.argv.index('-j')+1]) if '-j' in sys.argv else 4; T=build.mirror(); b=open(S.EXE,'rb').read(); pe,=struct.unpack_from('<I',b,60); ns,=struct.unpack_from('<H',b,pe+6); st=pe+24+struct.unpack_from('<H',b,pe+20)[0]; Q=[struct.unpack_from('<IIII',b,st+40*i+8) for i in range(ns)]
    def code(a,n):
        for vs,va,rs,rp in Q:
            if va<=a-0x400000<va+rs: return b[rp+a-0x400000-va:rp+a-0x400000-va+n]
        return b''
    md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True; fam={'ecx':{'ecx','cx','cl','ch'},'edx':{'edx','dx','dl','dh'}}; memo={}
    def reads(a,reg):
        """does the function at a use reg before it sets it?"""
        if (a,reg) in memo: return memo[a,reg]
        memo[a,reg]=False; todo=[a]; seen=set(); r=False
        while todo and not r and len(seen)<3000:
            p=todo.pop()
            while p not in seen and len(seen)<3000:
                seen.add(p); i=next(md.disasm(code(p,16),p,1),None)
                if i is None: break
                m=i.mnemonic; o=i.op_str; rd,wr=i.regs_access(); rd={i.reg_name(x) for x in rd}&fam[reg]; wr={i.reg_name(x) for x in wr}&fam[reg]
                if m in('xor','sub') and len(set(o.split(', ')))==1 and o.split(', ')[0] in fam[reg] or m=='or' and o==f'{reg}, 0xffffffff': break        # sets it, whatever was there
                if m=='push' and o==reg: rd=set()
                if m=='call':
                    if o.startswith('0x') and reads(int(o,16),reg): r=True
                    break                                                # a call may change ecx and edx
                if rd: r=True; break
                if wr: break
                if m in('ret','int3','retf'): break
                if m=='jmp':
                    if o.startswith('0x'): p=int(o,16); continue
                    break
                if i.group(X.X86_GRP_JUMP) and o.startswith('0x'): todo.append(int(o,16))
                p+=i.size
        memo[a,reg]=r; return r
    va={}
    for l in open(H+'/../config/manifest.tsv',encoding='utf-8',errors='replace'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[0] in('func','stub'): va.setdefault(r[4],int(r[2],16))
    F=[T+'/'+f for f in sorted(glob.glob('src/**/*.cpp',root_dir=T,recursive=True))]; use=collections.defaultdict(set); no=[]
    with cf.ThreadPoolExecutor(j) as ex:
        for f,R,ok in ex.map(one,F):
            if not ok: no.append(f)
            for n,k in R: use[n,k].add(f)
    out=[]; seen=0
    for (n,k),fs in use.items():
        a=va.get(n)
        if not a or not code(a,1): continue
        seen+=1; miss=[g for g,need in(('ecx',1),('edx',2)) if k<need and reads(a,g)]
        if miss: out.append(('%08X'%a,'+'.join(miss),n,' '.join(sorted(fs))))
    open(H+'/out/regcheck.tsv','w').write(''.join('\t'.join(x)+'\n' for x in sorted(out))); print('%d files (%d without result %s), %d names compared; %d names of %d functions lack a register'%(len(F),len(no),no[:3],seen,len(out),len({x[0] for x in out})))
if __name__=='__main__': main()
