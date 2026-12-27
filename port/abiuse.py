"""abiuse.py: of the pairs in port/out/abicheck.tsv, those whose caller really reads the result register (eax, or its upper part) after the call, in the clang objects.
Linear walk after the call, following direct jumps, at most 40 instructions; a read before a write counts."""
import os,sys,glob,re,struct,collections
import capstone as C, capstone.x86 as X
H=os.path.dirname(os.path.abspath(__file__))
md=C.Cs(C.CS_ARCH_X86,C.CS_MODE_32); md.detail=True
def load(p):
    b=open(p,'rb').read(); big=b[:4]==b'\0\0\xff\xff'
    if big: ns,=struct.unpack_from('<I',b,44); sp,n=struct.unpack_from('<II',b,48); h=56; sz=20
    else: ns,=struct.unpack_from('<H',b,2); sp,n=struct.unpack_from('<II',b,8); h=20; sz=18
    st=sp+n*sz; nm=[None]*n; i=0
    while i<n:
        q=sp+i*sz; x=b[q:q+8]
        nm[i]=(x.rstrip(b'\0') if x[:4]!=b'\0'*4 else b[(o:=st+struct.unpack_from('<I',x,4)[0]):b.index(b'\0',o)]).decode('latin1'); i+=1+b[q+sz-1]
    for k in range(ns):
        q=h+40*k; size,raw,rel,_,nr,_,ch=struct.unpack_from('<IIIIHHI',b,q+16)
        if not ch&0x20: continue
        first=0
        if ch&0x01000000: nr=struct.unpack_from('<I',b,rel)[0]; first=1
        R={}
        for j in range(first,nr):
            a,s,t=struct.unpack_from('<IIH',b,rel+10*j); R[a]=(nm[s],t)
        yield b[raw:raw+size],R
A={X.X86_REG_EAX,X.X86_REG_AX,X.X86_REG_AL,X.X86_REG_AH}
def used(code,at,narrow):
    todo=[(at,40)]; seen=set()
    while todo:
        p,left=todo.pop()
        while left and p not in seen and p<len(code):
            seen.add(p); left-=1
            i=next(md.disasm(code[p:p+16],p),None)
            if i is None: break
            r,w=i.regs_access(); m=i.mnemonic
            if m=='xor' and i.op_str=='eax, eax': break
            if m.startswith('call'):
                break
            if m.startswith('ret'): return 'tail'          # passed on by the caller itself
            hit=(X.X86_REG_EAX in r) if narrow else bool(A&set(r))
            if hit and not(m=='push' and 0): return '%s %s'%(m,i.op_str)
            if X.X86_REG_EAX in w: break
            if m=='jmp':
                if i.operands[0].type!=X.X86_OP_IMM: break
                p=i.operands[0].imm; continue
            if m[0]=='j' and i.operands and i.operands[0].type==X.X86_OP_IMM: todo.append((i.operands[0].imm,left))
            p+=i.size
    return ''
def main():
    P={}
    for l in open(H+'/out/abicheck.tsv'):
        a,d,c,x,n,k=l.rstrip('\n').split('\t')
        if c!='void': P[n]=(a,d,c,x)
    out=collections.defaultdict(list)
    for o in glob.glob(H+'/out/hy/*.obj'):
        raw=open(o,'rb').read()
        for code,R in load(o):
            for a,(n,t) in R.items():
                if n in P and t==20 and code[a-1]in(0xe8,0xe9):
                    u='tail' if code[a-1]==0xe9 else used(code,a+4,P[n][1] in('char','bool','short'))
                    if u: out[P[n][0]].append((P[n],os.path.basename(o)[:-4],u,n))
    f=open(H+'/out/abiuse.tsv','w')
    for a in sorted(out):
        for p,o,u,n in out[a]: print(a,p[1],p[2],o,u,p[3],n,sep='\t',file=f)
        real=[x for x in out[a] if x[2]!='tail']; print(a,out[a][0][0][1],'read',len(real),'passed on',len(out[a])-len(real),out[a][0][0][3][:44],'|',(real or out[a])[0][1],(real or out[a])[0][2])
if __name__=='__main__': main()
