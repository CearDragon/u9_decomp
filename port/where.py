"""where.py ADDR [ADDR..] | --log FILE   names addresses of the clang build (port/out/u9_clang.exe.map); with --log: the faults and the backtrace in a Wine log"""
import sys,os,bisect,re
H=os.path.dirname(os.path.abspath(__file__)); M=[l.rstrip('\n').split('\t') for l in open(H+'/out/u9_clang.exe.map')]; V=[int(m[0],16) for m in M]; NM={}
for l in open(os.path.join(H,'../config/names.tsv'),encoding='utf-8'):
    r=l.split('\t')
    if re.fullmatch('[0-9A-F]{6}',r[0]): NM[int(r[0],16)]=(r[1]+'::' if r[1]!='-' else '')+r[2]
O=sorted(NM)
def w(a):
    if a>=0x1838000: return '%X data'%a
    if a>=0x1338000: m=M[bisect.bisect_right(V,a)-1]; return '%X new %s+%X %s'%(a,m[1],a-int(m[0],16),NM.get(int(m[1],16),m[2]) if m[1]!='helper' else m[2])
    if 0x401000<=a<0x73F000: k=O[bisect.bisect_right(O,a)-1]; return '%X old %X+%X %s'%(a,k,a-k,NM[k])
    return '%X ?'%a
if __name__=='__main__':
    if sys.argv[1]=='--log':
        n=0; B=False
        for l in open(sys.argv[2],errors='replace'):
            if 'Unhandled' in l: print(l.strip()); [print('  ',w(int(x,16))) for x in re.findall(r'address ([0-9A-F]{8})',l)]
            if l.startswith('Backtrace'): B=True
            m=re.match(r'\s*(=>)?\s*(\d+) 0x([0-9a-f]+)',l)
            if B and m and n<25: n+=1; print('  #'+m[2],w(int(m[3],16)))
            if l.startswith('Modules'): B=False
            if re.match(r'\s*E[ABCDS][XIP]:| E[SD]I:|Register|EIP',l) and n<1: print(l.rstrip())
    else: [print(w(int(x,16))) for x in sys.argv[1:]]
