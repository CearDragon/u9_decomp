"""linkmap.py: do the symbols of the clang-cl objects fit the list of names (config/manifest.tsv), so that every use can be tied to one address of the original?
Objects from: survey.py clang-cl --full. Writes port/out/unmapped.tsv."""
import os,glob,collections,struct
H=os.path.dirname(os.path.abspath(__file__)); M=H+'/..'
def syms(p):
    b=open(p,'rb').read(); big=b[:4]==b'\0\0\xff\xff'
    if big: n=struct.unpack_from('<I',b,48)[0]; off=struct.unpack_from('<I',b,48-4)[0]; sz=20; n=struct.unpack_from('<I',b,52-4+0)[0]
    else: off,n=struct.unpack_from('<II',b,8); sz=18
    st=off+n*sz; i=0
    while i<n:
        q=off+i*sz; nm=b[q:q+8]; nm=nm.rstrip(b'\0') if nm[:4]!=b'\0'*4 else b[(x:=st+struct.unpack_from('<I',nm,4)[0]):b.index(b'\0',x)]
        v,s=struct.unpack_from('<Ih',b,q+8); c,a=b[q+16],b[q+17]
        if c==2: yield nm.decode('latin1'),s,v
        i+=1+a
F={};S={};D={}
for l in open(M+'/config/manifest.tsv',encoding='utf-8',errors='replace'):
    r=l.rstrip('\n').split('\t')
    if len(r)>4 and not l.startswith('#'): {'func':F,'stub':S,'bss':D,'data':D}.get(r[0],{}).setdefault(r[4],int(r[2],16))
def main():
    de=collections.defaultdict(set); un=collections.defaultdict(set); common=set()
    for o in glob.glob(H+'/out/obj/clang-cl/*.obj'):
        b=os.path.basename(o)[:-4]
        for n,s,v in syms(o): (de if s>0 or v else un)[n].add(b)
    fn=set(F); got=fn&set(de); print('matched functions in the list %d, defined under the same symbol by clang %d'%(len(fn),len(got)))
    miss=sorted(fn-set(de)); print('  missing:',len(miss),miss[:12])
    alls=set(un)|set(de); K=collections.Counter(); out=[]; va=collections.defaultdict(set)
    for n in un:
        k='function we have' if n in F else 'placeholder with a known address' if n in S else 'variable with a known address' if n in D else 'no address, but defined in some object' if n in de else 'nowhere'
        K[k]+=1
        if k[:2]=='no': out.append((n,k,sorted(un[n])[0]))
    for k,v in K.most_common(): print('%7d  %s'%(v,k))
    fv=set(F.values()); st=[n for n in un if n in S and n not in F]; print('placeholders used: %d; of them the address is one of our functions: %d'%(len(st),sum(S[n] in fv for n in st)))
    print('variables: %d names for %d addresses'%(len(D),len(set(D.values()))))
    open(H+'/out/unmapped.tsv','w').write(''.join('\t'.join(x)+'\n' for x in sorted(out,key=lambda x:x[1])))
if __name__=='__main__': main()
