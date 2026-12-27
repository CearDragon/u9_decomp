"""abicheck.py: definitions whose return type is narrower than what a caller declares. VC5 often left the value in the register by chance; a modern compiler does not.
Reads the mangled names: definition = func row of config/manifest.tsv, callers = undefined symbols of the clang objects (port/out/hy) that have the same address."""
import re,os,sys,glob,collections
H=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,H)
import linkmap
def ret(s):
    m=re.search(r'@@(Y[AGIE]|[ABIJQR][A-D][AEGI]|[EFMNUV][A-D][AEGI]|[CDKLST][AEGI])(.*)$',s)
    if not m or s.startswith(('??0','??1','??_')): return None
    t=m[2]; t=t[2:] if t[:2] in('?A','?B') else t
    return {'X':'void','D':'char','C':'char','E':'char','F':'short','G':'short','M':'float','N':'double'}.get(t[0],'bool' if t[:2]=='_N' else 'struct' if t[0] in 'UVT' or s.count('?A')and t[0] in 'UV' else 'word')
W={'void':0,'char':1,'bool':1,'short':2,'word':4}
def main():
    va,df={},{}
    for l in open(H+'/../config/manifest.tsv',encoding='utf-8',errors='replace'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[0] in('func','stub'):
            va.setdefault(r[4],r[2])
            if r[0]=='func': df[r[2]]=r[4]
    import link; lib=link.Lib(); new=link.modern_names(lib); df={a:n for a,n in df.items() if n not in new or n in lib.defs}
    use=collections.defaultdict(lambda:collections.defaultdict(set))
    for o in glob.glob(H+'/out/hy/*.obj'):
        for n in {x for x,s,v in linkmap.syms(o) if s==0 and not v}:
            a=va.get(n)
            if a and a in df and n!=df[a]: use[a][n].add(os.path.basename(o)[:-4])
    k=collections.Counter(); out=[]
    for a in sorted(use):
        d=ret(df[a])
        if d not in W: 
            for n in use[a]:
                c=ret(n)
                if d and c and c!=d and not(d=='struct' and c=='word'): k[d+' -> '+c]+=1; out.append((a,d,c,df[a],n,len(use[a][n])))
            continue
        for n in use[a]:
            c=ret(n)
            if c in W and W[c]>W[d] or c in('float','double'): k[d+' -> '+c]+=1; out.append((a,d,c,df[a],n,len(use[a][n])))
    open(H+'/out/abicheck.tsv','w').write(''.join('\t'.join(map(str,x))+'\n' for x in out)); print(len(out),'pairs,',len({x[0] for x in out}),'functions',dict(k))
if __name__=='__main__': main()
