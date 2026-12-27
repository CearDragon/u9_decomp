"""make_patch.py U9.EXE U9_CLANG.EXE OUT.patch: what has to be changed in the GOG version of u9.exe to get the clang build (format: apply.h). Only bytes that differ are written, so nothing of the game is in the patch."""
import hashlib,os,struct,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import u9patch
a,b=(open(f,'rb').read() for f in sys.argv[1:3]); assert len(b)>=len(a); P=[]; i=0
while i<len(a):
    if a[i]==b[i]: i+=1; continue
    j=i
    while j<len(a) and a[j]!=b[j]: j+=1
    P.append((i,b[i:j])); i=j
if len(b)>len(a): P.append((len(a),b[len(a):]))
o=b'U9PATCH1'+struct.pack('<I32sI32sI',len(a),hashlib.sha256(a).digest(),len(b),hashlib.sha256(b).digest(),len(P))+b''.join(struct.pack('<II',x,len(y))+y for x,y in P)
assert u9patch.apply(a,o)==b; open(sys.argv[3],'wb').write(o); print('%s: %d pieces, %d KB; inside the old program %d bytes'%(sys.argv[3],len(P),len(o)>>10,sum(len(y) for x,y in P if x<len(a))))
