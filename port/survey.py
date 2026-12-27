"""survey.py [clang-cl|gcc|clang-gnu|all] [--raw] [--full] [--only GLOB] [-j N] [--show KIND]
Compile-only survey of src and stubs with modern compilers. Nothing is linked. 32-bit Windows targets only.
  clang-cl   clang, Microsoft ABI and syntax (the nearest to VC5)
  clang-gnu  clang, MinGW ABI
  gcc        i686-w64-mingw32-g++
--raw: without port/compat.h and without the relaxing options, to see what the plain source does
--full: really generate code (else only syntax and types)
Writes port/out/<compiler>.tsv (file, errors) and .err (all messages); prints the kinds of errors, files first."""
import sys,os,re,glob,subprocess,collections,fnmatch,concurrent.futures as cf
H=os.path.dirname(os.path.abspath(__file__)); M=os.path.dirname(H); O=H+'/out'
CC={'clang-cl':['clang-cl','--target=i686-pc-windows-msvc','/c','/nologo','/X','/Iinclude','/GX','/w','-ferror-limit=0','-fno-caret-diagnostics'],
 'clang-gnu':['clang++','--target=i686-w64-mingw32','-c','-nostdinc','-Iinclude','-w','-ferror-limit=0','-fno-caret-diagnostics'],
 'gcc':['i686-w64-mingw32-g++','-c','-nostdinc','-Iinclude','-w','-fmax-errors=0','-fno-diagnostics-show-caret']}
RELAX={'clang-cl':['-fms-compatibility-version=13','/Zc:wchar_t-','-Wno-address-of-temporary','-Wno-c++11-narrowing'],
 'clang-gnu':['-std=gnu++98','-fms-extensions','-fms-compatibility','-fasm-blocks','-Wno-address-of-temporary','-Wno-c++11-narrowing'],
 'gcc':['-std=gnu++98','-fms-extensions','-fpermissive']}
def kind(m):
    m=re.sub(r"[‘'\"“][^’'\"”]*[’'\"”]",'X',m); return re.sub(r'\b\d+\b','N',m)[:150]
def one(cc,f,raw,full):
    c=list(CC[cc])
    if not raw: c+=RELAX[cc]+(['/FI'+H+'/compat.h'] if cc=='clang-cl' else ['-include',H+'/compat.h'])
    if full: o=O+'/obj/'+cc+'/'+os.path.basename(f)[:-4]+'.obj'; c+=['/Fo'+o] if cc=='clang-cl' else ['-o',o]
    else: c+=['/Zs'] if cc=='clang-cl' else ['-fsyntax-only']
    p=subprocess.run(c+[f],cwd=M,capture_output=True,text=True,errors='replace',timeout=300); t=p.stdout+p.stderr
    E=re.findall(r'^(.+?)[:(](\d+)[^ ]*\s*:?\s+(?:fatal )?error: (.*)$',t,re.M)
    if p.returncode and not E: E=[(f,'0','no message: '+(t.strip().split('\n')[-1])[:140])]
    return f,p.returncode,E
def main():
    a=sys.argv[1:]; val=lambda k,d:a[a.index(k)+1] if k in a else d
    raw='--raw' in a; full='--full' in a; j=int(val('-j','3')); pat=val('--only','*'); show=val('--show',None)
    F=[f for f in sorted(glob.glob('src/**/*.cpp',root_dir=M,recursive=True)+glob.glob('stubs/*.cpp',root_dir=M)) if fnmatch.fnmatch(os.path.basename(f),pat)]
    which=[x for x in CC if x in a] or list(CC)
    for cc in which:
        os.makedirs(O+'/obj/'+cc,exist_ok=True)
        with cf.ThreadPoolExecutor(j) as ex: R=list(ex.map(lambda f:one(cc,f,raw,full),F))
        K=collections.defaultdict(set); n=collections.Counter(); ex_={}
        for f,rc,E in R:
            for p,l,m in E: k=kind(m); K[k].add(f); n[k]+=1; ex_.setdefault(k,'%s:%s %s'%(p,l,m[:140]))
        tag=cc+('_raw' if raw else '')
        open(O+'/%s.tsv'%tag,'w').write(''.join('%s\t%d\n'%(f,len(E)) for f,rc,E in R)); open(O+'/%s.err'%tag,'w').write(''.join('%s\t%s:%s\t%s\n'%(f,p,l,m) for f,rc,E in R for p,l,m in E))
        ok=sum(rc==0 for _,rc,_ in R); print('== %s: %d of %d files compile (%.1f %%)'%(tag,ok,len(R),100*ok/max(1,len(R))))
        for k in sorted(K,key=lambda k:-len(K[k]))[:int(val('--top','25'))]: print('%5d files %6d  %s\n        e.g. %s'%(len(K[k]),n[k],k,ex_[k]))
if __name__=='__main__': main()
