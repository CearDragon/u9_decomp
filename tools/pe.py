import struct,hashlib,math,collections,re,time,sys,glob,os
def ent(b):
    c=collections.Counter(b);n=len(b) or 1
    return -sum(k/n*math.log2(k/n) for k in c.values())
class PE:
    def __init__(s,p):
        s.path=p;d=s.d=open(p,'rb').read()
        o=struct.unpack_from('<I',d,0x3c)[0];s.peo=o
        n,ts=struct.unpack_from('<HI',d,o+6);opt=struct.unpack_from('<H',d,o+20)[0]
        s.ts=time.strftime('%Y-%m-%d %H:%M:%S',time.gmtime(ts))
        s.ep,=struct.unpack_from('<I',d,o+40);s.base,=struct.unpack_from('<I',d,o+52)
        s.sizeimg,=struct.unpack_from('<I',d,o+80)
        s.dirs=[struct.unpack_from('<II',d,o+24+96+8*i) for i in range(16)]
        q=o+24+opt;s.secs=[]
        for i in range(n):
            nm=d[q+40*i:q+40*i+8].rstrip(b'\0').decode('latin1')
            vs,va,rs,rp=struct.unpack_from('<IIII',d,q+40*i+8);fl,=struct.unpack_from('<I',d,q+40*i+36)
            s.secs.append(dict(name=nm,va=va+s.base,vs=vs,rs=rs,rp=rp,fl=fl))
    def off(s,va):
        for x in s.secs:
            if x['va']<=va<x['va']+x['rs']: return va-x['va']+x['rp']
        if 0<=va-s.base<0x400: return va-s.base
    def sec(s,va):
        for x in s.secs:
            if x['va']<=va<x['va']+max(x['vs'],x['rs']): return x['name']
    def cstr(s,va):
        o=s.off(va)
        if o is None: return '?'
        return s.d[o:s.d.find(b'\0',o)][:80].decode('latin1')
    def imports(s):
        out={};r=s.dirs[1][0]
        if not r: return out
        o=s.off(s.base+r)
        if o is None: return out
        while True:
            oft,_,_,nm,ft=struct.unpack_from('<5I',s.d,o)
            if not nm: break
            dll=s.cstr(s.base+nm);q=s.off(s.base+(oft or ft));slot=s.base+ft
            while q is not None:
                v,=struct.unpack_from('<I',s.d,q)
                if not v: break
                out[slot]=(dll,'#%d'%(v&0xffff) if v&0x80000000 else s.cstr(s.base+v+2));q+=4;slot+=4
            o+=20
        return out
