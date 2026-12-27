"""virtcheck.py: the same as stackcheck.py for virtual calls: bytes that the caller pushes against `ret N` of the functions at that place in all tables of virtual functions of the original. Prints the calls that fit no table,
and (RARE) those that fit only one or two: mostly classes that exist once, to be read if something is wrong. PAIR: a virtual call inside another one, and no table has functions that take these bytes at both places (they are nearly always called on the same object): a fault until explained; 'look': a pair that fits, whose inner call has arguments. The lines for AI_ChestMimic are false: its table is read too short. Found: sitting, sleeping, the sinking skeleton, copying a file (2026-12-25)."""
import sys,re,os,glob,struct,collections,subprocess,tempfile,concurrent.futures as cf
os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); sys.path.insert(0,"port"); import build,stackcheck as S,capstone
b=open(S.EXE,'rb').read(); pe,=struct.unpack_from('<I',b,60); ns,=struct.unpack_from('<H',b,pe+6); st=pe+24+struct.unpack_from('<H',b,pe+20)[0]; SE=[struct.unpack_from('<IIII',b,st+40*i+8) for i in range(ns)]
def code(a,n):
    for vs,va,rs,rp in SE:
        if va<=a-0x400000<va+rs: return b[rp+a-0x400000-va:rp+a-0x400000-va+n]
    return b''
end={}
for l in open('config/functions.tsv'):
    r=l.split('\t')
    if re.fullmatch('[0-9A-F]{8}',r[0]): end[int(r[0],16)]=int(r[1],16)
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); memo={}
def ret(a,d=0):
    if a in memo: return memo[a]
    r=set(); last=None; k=code(a,end.get(a,a+300)-a+1)
    for i in md.disasm(k,a):
        if i.mnemonic=='ret': r.add(int(i.op_str,16) if i.op_str else 0)
        if i.mnemonic=='jmp' and i.op_str.startswith('0x'): last=int(i.op_str,16)
    v=next(iter(r)) if len(r)==1 else ret(last,d+1) if not r and last and d<4 else None
    memo[a]=v; return v
# vtables: runs of function starts in the read-only data
va,rs,rp=[(va,rs,rp) for vs,va,rs,rp in SE][1]; D=struct.unpack_from('<%dI'%(rs//4),b,rp); slot=collections.defaultdict(collections.Counter); TAB=[]; refs=set()
T0=set()
c=code(0x401000,0x33e000)
for m in re.finditer(rb'\xc7[\x00-\x07\x40-\x47\x80-\x87]',c):
    for o in (2,3,6):
        v,=struct.unpack_from('<I',c,m.start()+o) if m.start()+o+4<=len(c) else (0,)
        if 0x740000<=v<0x740000+rs+0x1000 and v%4==0: T0.add(v)
base=0x400000+va
for v in T0:
    i=(v-base)//4; n=0; TAB.append([])
    while 0<=i+n<len(D) and D[i+n] in end and (n==0 or D[i+n]) and not (n and v+4*n in T0): 
        x=ret(D[i+n]); slot[n][x]+=1; TAB[-1].append(x); n+=1
print(len(T0),'candidate tables; slots',len(slot))
T='port/out/tree'; F=sorted(glob.glob(T+'/src/**/*.cpp',recursive=True))
def one(f):
    with tempfile.TemporaryDirectory() as d:
        subprocess.run(build.FLAGS+['-Xclang','-emit-llvm','-S','-Xclang','-disable-llvm-passes','/Fo'+d+'/a.ll',os.path.abspath(f)],cwd=T,capture_output=True); t=open(d+'/a.ll',encoding='latin1').read()
    PR=[]; pend=[]; res={}; Ty=dict(re.findall(r'^(%(?:"[^"]*"|[\w.$?]+)) = type (.*)$',t,re.M)); R=[]; fn=''; g={}; l={}
    for L in t.split('\n'):
        if L.startswith('define'): fn=re.search(r'@("[^"]*"|[\w$.?]+)\(',L)[1]; g={}; l={}; res={}; continue
        m=re.match(r'\s+(%[\w.]+) = getelementptr inbounds ptr, ptr %[\w.]+, i(?:32|64) (\d+)',L)
        if m: g[m[1]]=int(m[2]); continue
        m=re.match(r'\s+(%[\w.]+) = load ptr, ptr (%[\w.]+)',L)
        if m and m[2] in g: l[m[1]]=g[m[2]]; continue
        m=re.search(r'(?:call|invoke) x86_thiscallcc .*?(%[\w.]+)\((.*)$',L)
        if m and m[1] in l:
            a=m[2]; d=1; i=0
            while d and i<len(a): d+=a[i]=='('; d-=a[i]==')'; i+=1
            k=S.stack(a[:i-1],Ty)-4; R.append((fn,l[m[1]],k))
            for w in set(re.findall(r'%[\w.]+',a[:i-1])):
                if w in res: PR.append((fn,)+res[w]+(l[m[1]],k))            # an inner virtual call whose result this one takes
            if 'inalloca' in a[:i-1]: PR+=[(fn,)+x+(l[m[1]],k) for x in pend]
            pend=[]; q=re.match(r'\s+(%[\w.]+) = ',L)
            if q: res[q[1]]=(l[m[1]],k)
        else:
            q=re.match(r'\s+store \S+ (%[\w.]+), ptr',L)
            if q and q[1] in res: pend.append(res[q[1]])                    # arguments of a call with objects by value are stored, not passed
            q=re.match(r'\s+(%[\w.]+) = (?:trunc|zext|sext|bitcast|fpext|fptrunc) \S+ (%[\w.]+)',L)
            if q and q[2] in res: res[q[1]]=res[q[2]]
    return f,R,PR
tot=0; bad=[]; pairs=[]
with cf.ThreadPoolExecutor(4) as ex:
    for f,R,PR in ex.map(one,F):
        for fn,s1,k1,s2,k2 in PR:
            if not any(len(t)>max(s1,s2) and t[s1]==k1 and t[s2]==k2 for t in TAB): pairs.append(('PAIR',os.path.basename(f),build.name(fn),'inner slot %d takes %d'%(s1,k1),'outer slot %d takes %d'%(s2,k2)))
            elif k1: pairs.append(('look',os.path.basename(f),build.name(fn),'inner slot %d takes %d'%(s1,k1),'outer slot %d takes %d'%(s2,k2)))
        for fn,s,k in R:
            tot+=1
            if None in slot[s] and False: continue
            if k not in slot[s]: bad.append((os.path.basename(f),build.name(fn),s,k,dict(slot[s])))
            elif slot[s][k]<=2 and sum(slot[s].values())>60: bad.append((os.path.basename(f),build.name(fn),s,k,'RARE',dict(slot[s])))
print(tot,'virtual calls,',len(bad),'suspicious'); 
for x in sorted(set(map(str,bad))): print(x[:330])
for x in sorted(set(pairs)): print(*x)
