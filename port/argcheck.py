"""argcheck.py: __fastcall arguments in ecx/edx that a caller declares narrower than the definition. VC5 often filled the whole register all the same; clang leaves rubbish in the upper part.
Definition = func row of config/manifest.tsv, callers = undefined symbols of the clang objects (port/out/hy) that have the same address. Writes port/out/argcheck.tsv."""
import re,os,sys,glob,collections,subprocess
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import linkmap
U=next(p for p in('/usr/lib/llvm-21/bin/llvm-undname','/usr/bin/llvm-undname') if os.path.exists(p))
def und(names):
    o=subprocess.run([U],input='\n'.join(names)+'\n',capture_output=True,text=True).stdout.split('\n'); r={}
    for i in range(len(o)-1):
        if o[i].startswith('?') and o[i+1] and not o[i+1].startswith('?'): r[o[i]]=o[i+1]
    return r
def split(s):
    d=0; o=['']
    for c in s:
        if c in '(<': d+=1
        if c in ')>': d-=1
        if c==',' and not d: o.append('')
        else: o[-1]+=c
    return [x.strip() for x in o]
SZ={'char':1,'signed char':1,'unsigned char':1,'bool':1,'short':2,'unsigned short':2,'int':4,'unsigned int':4,'long':4,'unsigned long':4}
def regs(d):
    """the (up to two) arguments that travel in ecx and edx: type of each"""
    i=d.find('__fastcall'); 
    if i<0: return None
    p=d.index('(',i); a=split(d[p+1:d.rindex(')')]); r=[]
    for x in a:
        y=x.replace('const','').strip(); n=4 if y.endswith(('*','&')) or y.startswith('enum ') else SZ.get(y,0)
        if n and len(r)<2: r.append((n,x))
    return r
def main():
    va,df={},{}
    for l in open(H+'/../config/manifest.tsv',encoding='utf-8',errors='replace'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[0] in('func','stub'):
            va.setdefault(r[4],r[2])
            if r[0]=='func': df[r[2]]=r[4]
    use=collections.defaultdict(lambda:collections.defaultdict(set))
    for o in glob.glob(H+'/out/hy/*.obj'):
        for n in {x for x,s,v in linkmap.syms(o) if s==0 and not v}:
            a=va.get(n)
            if a and '@@YI' in n: use[a][n].add(os.path.basename(o)[:-4])
    names={n for a in use for n in use[a]}|{df[a] for a in use if a in df}; D=und(sorted(names)); out=[]; nod=collections.Counter()
    for a in sorted(use):
        wide=[regs(D[df[a]])] if a in df and df[a] in D and '@@YI' in df[a] else None
        for n in sorted(use[a]):
            if n not in D: nod['?']+=1; continue
            r=regs(D[n])
            if wide is None:
                if any(x[0]<4 for x in r): out.append((a,'no definition','',D[n],len(use[a][n]),' '.join(sorted(use[a][n])[:4])))
                continue
            for i,(s,t) in enumerate(r):
                if s<4 and i<len(wide[0]) and wide[0][i][0]>s: out.append((a,wide[0][i][1],t,D[n],len(use[a][n]),' '.join(sorted(use[a][n])[:4])))
    open(H+'/out/argcheck.tsv','w').write(''.join('\t'.join(map(str,x))+'\n' for x in out)); print(len(out),'pairs,',len({x[0] for x in out}),'functions,',sum(x[4] for x in out),'uses; not readable:',dict(nod))
if __name__=='__main__': main()
