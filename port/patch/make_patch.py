"""make_patch.py U9.EXE U9_CLANG.EXE OUT.patch [U9_119F.EXE]: what has to be changed in the GOG version of u9.exe to get the clang build (format: apply.h). Only bytes that differ are written, so nothing of the game is in the patch.
With the program of the unofficial version 1.19f the patch takes that one too. Its result has GOG's edits to the program, but not GOG's icon, and it uses ole32.dll as 1.19f does: dshow.dll is a file of GOG's that owners of the CD do not have."""
import hashlib,os,struct,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import u9patch
def diff(a,b):
    P=[]; i=0
    while i<len(a):
        if a[i]==b[i]: i+=1; continue
        j=i
        while j<len(a) and a[j]!=b[j]: j+=1
        P.append((i,b[i:j])); i=j
    return P+([(len(a),b[len(a):])] if len(b)>len(a) else [])
def raw(P): return b''.join(struct.pack('<II',x,len(y))+y for x,y in P)
def section(d,name):
    p=struct.unpack_from('<I',d,60)[0]; o=p+24+struct.unpack_from('<H',d,p+20)[0]
    for i in range(struct.unpack_from('<H',d,p+6)[0]):
        if d[o+40*i:o+40*i+8].rstrip(b'\0')==name: return (o+40*i,)+struct.unpack_from('<IIII',d,o+40*i+8)          # place of the header; size in memory, address, size in the file, place in the file
a,b=(open(f,'rb').read() for f in sys.argv[1:3]); assert len(b)>=len(a); P=diff(a,b); sha=lambda x: hashlib.sha256(x).digest()
o=b'U9PATCH1'+struct.pack('<I32sI32sI',len(a),sha(a),len(b),sha(b),len(P))+raw(P)
if len(sys.argv)>4:
    c=open(sys.argv[4],'rb').read(); r=bytearray(b); h,_,_,n,at=section(b,b'.rsrc'); hc,vs,_,nc,ac=section(c,b'.rsrc'); assert (h,at)==(hc,ac)
    r[at:at+n]=c[at:at+nc]+bytes(n-nc); struct.pack_into('<I',r,h+8,vs); pe=struct.unpack_from('<I',r,60)[0]; r[pe+24+112+4:pe+24+112+8]=c[pe+24+112+4:pe+24+112+8]          # resources, with their size in the header
    assert r.count(b'dshow.dll\0')==1 and c.count(b'ole32.dll\0')==1 and r.index(b'dshow.dll\0')==c.index(b'ole32.dll\0'); r=r.replace(b'dshow.dll\0',b'ole32.dll\0')
    m=bytearray(c)+bytes(len(b)-len(c)); u9patch.pieces(m,o,84,len(P)); r[at+n:len(a)]=m[at+n:len(a)]          # behind the resources lies debugging data that nothing reads; it stays where 1.19f has it
    for x in (0x33F449,0x33F465,0x33F481): assert (b[x]-c[x])==2; r[x]=c[x]                                  # and so do the three places that point to it
    assert not any(at+n<=x<len(a) for x,_ in P)
    Q=diff(bytes(m),bytes(r)); o+=b'U9ALSO01'+struct.pack('<I32s32sI',len(c),sha(c),sha(r),len(Q))+raw(Q)
    assert u9patch.apply(c,o)==r; print('also for %s: %d pieces, %d bytes; result %s'%(os.path.basename(sys.argv[4]),len(Q),sum(len(y) for _,y in Q),hashlib.sha256(r).hexdigest()[:16]))
assert u9patch.apply(a,o)==b; open(sys.argv[3],'wb').write(o); print('%s: %d pieces, %d KB; inside the old program %d bytes'%(sys.argv[3],len(P),len(o)>>10,sum(len(y) for x,y in P if x<len(a))))
