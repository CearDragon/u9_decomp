"""simcmp.py A/B ..: compares runs of simtest.sh (folders A and B in the present folder)"""
import sys
S='./'
for a,b in [x.split('/') for x in sys.argv[1:]]:
    A=[l.split() for l in open(S+a+'/sim')]; B=[l.split() for l in open(S+b+'/sim')]; o=[]
    for i,n in enumerate(['clock','random','frame time','picture','sound','variables'],1):
        k=[(x[0]) for x,y in zip(A,B) if (x[i] if i<len(x) else '')!=(y[i] if i<len(y) else '')]; o.append('%s %s'%(n,'same' if not k else 'differs from %s (%d)'%(k[0],len(k))))
    d=lambda n:open(S+n+'/game/savegame/u9game4.sav','rb').read(); x,y=d(a),d(b); o.append('save %s'%('same' if x==y else '%d of %d bytes differ, sizes %d %d'%(sum(p!=q for p,q in zip(x,y)),len(x),len(x),len(y))))
    print(a,b,len(A),len(B),'|','; '.join(o))
