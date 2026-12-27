"""repocheck.py: is a repository, or a release, free of the compiler, of the game's files and of private data?

  repocheck.py REPO                 the files git would publish (tracked, plus untracked ones that are not ignored)
  repocheck.py REPO --history       every version of every file in every commit, authors and messages too. Run this before a push
  repocheck.py --release FILE..     programs and archives (.zip, .tar.*) meant for a release: they may be binary, but may not contain parts of the game or of the compiler
  repocheck.py --selftest           plants known leaks in a temporary repository; every one must be found
  repocheck.py REPO --hook          installs itself as git's pre-push hook

Exit code: 0 clean, 1 findings, 2 the check could not be done. Nothing is changed (but --hook) and nothing is sent anywhere.

What it needs: repocheck.local.json beside this file or named by REPOCHECK_CONFIG (keep it out of the public repository):
  {"game": [folders or files], "compiler": [folders], "private": [regular expressions], "authors": [allowed e-mail addresses]}
Without the reference files there is nothing to compare with, so a missing one is an error and never "clean".

Exceptions, looked at by a person: repocheck.allow in the repository, one per line:  RULE <tab> PATH <tab> FINGERPRINT <tab> reason. The fingerprint is printed with the finding and
belongs to this content of the file: after a change the exception has to be looked at again.

Rules:  type      not a text file of a known kind, or too large
        name      named like a file of the game or of the compiler
        copy      the whole file is one of theirs
        bytes     binary content, or numbers / hex / base64 in a text, that occur in the game or the compiler
        header    three or more lines in a row out of the compiler's headers or library source
        text      eight or more words in a row out of the game's texts
        private   names, folders, keys
        link      a link that leads out of the repository, or a submodule"""
import base64,bz2,gzip,hashlib,io,json,lzma,os,pickle,re,subprocess,sys,tarfile,tempfile,zipfile,zlib
from multiprocessing import Pool
from types import SimpleNamespace
import numpy as np
H=os.path.dirname(os.path.abspath(__file__)); W,RUN,BLOCK=8,3,32; LIMIT=4<<20
KINDS=set('.c .cc .cpp .h .hpp .inc .inl .s .S .def .py .sh .bat .mk .md .txt .tsv .json .toml .lock .yml .yaml .calls .edits .svg .java .gitignore .gitattributes .allow'.split()); BARE={'Makefile','LICENSE','CMakeLists.txt'}
TEXTY=re.compile(rb'[\x20-\x7e\xa0-\xff\r\n\t]{12,}'); WORD=re.compile(r"[a-z]+(?:'[a-z]+)?"); SOURCE=('.h','.c','.cpp','.inl','.inc','.idl','.asm','.hxx','.hpp','.cxx')
def die(m): print('repocheck: '+m,file=sys.stderr); sys.exit(2)
def h8(s): return int.from_bytes(hashlib.blake2b(s,digest_size=8).digest(),'little')
def sha(b): return hashlib.sha256(b.replace(b'\r\n',b'\n')).hexdigest()      # git may change the ends of the lines
def norm(l): return re.sub(r'\s+','',re.sub(r'//.*|/\*.*?\*/','',l))
def words(t): return WORD.findall(t.lower())
def grams(w): return [h8(' '.join(w[i:i+W]).encode()) for i in range(len(w)-W+1)]
def telling(w): return len(set(w))>=6 and sum(len(x) for x in w)>=28
def walk(ps):
    for p in ps:
        p=os.path.expanduser(p)
        if os.path.isfile(p): yield p
        elif os.path.isdir(p):
            for d,_,fs in os.walk(p,followlinks=True): yield from (os.path.join(d,f) for f in fs)
        else: die('reference is missing: '+p)
def key(b,step):
    """32 bytes at every (step)th place as one number, places with few different bytes left out"""
    n=len(b)-BLOCK+1
    if n<=0: return np.empty(0,'u8'),np.empty(0,'i8')
    a=np.frombuffer(b,'u1'); at=np.arange(0,n,step); q=lambda o:sum(a[at+o+i].astype('u8')<<np.uint64(8*i) for i in range(8)); v=[q(o) for o in (0,8,16,24)]
    ok=(v[0]!=v[1])&(v[1]!=v[2])&(v[2]!=v[3])&(v[0]!=v[2]); k=np.zeros(len(at),'u8')
    s=np.sort(np.stack([a[at+i] for i in range(BLOCK)]),axis=0); ok&=(np.diff(s,axis=0)!=0).sum(axis=0)>=10; del s      # at least 11 different values: no tables of zeros, no counting up
    for x in v: k=(k^x)*np.uint64(0x9E3779B97F4A7C15); k^=k>>np.uint64(29)
    return k[ok],at[ok]
def reference(cfg):
    """fingerprints of the files that must not get out; kept in ~/.cache, made again when a file changes"""
    fs={k:sorted(set(walk(cfg[k]))) for k in ('game','compiler')}
    for k in fs:
        if len(fs[k])<3: die('only %d reference files for "%s"'%(len(fs[k]),k))
    st=[(k,f,os.path.getsize(f),int(os.path.getmtime(f))) for k in fs for f in fs[k]]; tag=hashlib.sha256(repr((3,st)).encode()+open(__file__,'rb').read()).hexdigest()[:16]
    c=os.path.expanduser('~/.cache/repocheck/%s.pickle'%tag)
    if os.path.exists(c): return pickle.load(open(c,'rb'))
    R=SimpleNamespace(); R.sha,R.names,lines,gr,K={},{},set(),set(),[]
    for k,f,size,_ in st:
        n=os.path.basename(f).lower(); R.names.setdefault(n,k)
        if size<64: continue
        b=open(f,'rb').read(LIMIT*8); R.sha[sha(b)]=k+' '+os.path.basename(f)
        if n.endswith(SOURCE) and k=='compiler':
            L=[x for x in (norm(l) for l in b.decode('latin-1').split('\n')) if len(x)>=12]; lines.update(h8('\n'.join(L[i:i+RUN]).encode()) for i in range(len(L)-RUN+1) if sum(map(len,L[i:i+RUN]))>=70)
        if not n.endswith(SOURCE) and n.endswith(('.exe','.dll','.icd','.obj','.lib','.flx')): K.append(key(b,BLOCK)[0])
        if k=='game' and n.endswith(('.exe','.icd','.flx')):
            for m in TEXTY.finditer(b.replace(b'\0\0',b'\x01').replace(b'\0',b'\x01')):
                w=words(m[0].decode('latin-1'))
                if len(w)>=W: gr.update(h8(' '.join(w[i:i+W]).encode()) for i in range(len(w)-W+1) if telling(w[i:i+W]))
            for m in TEXTY.finditer(b[::2]+b'\0'+b[1::2]) if n.endswith('.flx') else ():      # texts with two bytes a letter
                w=words(m[0].decode('latin-1')); gr.update(h8(' '.join(w[i:i+W]).encode()) for i in range(len(w)-W+1) if telling(w[i:i+W]))
    R.keys=np.unique(np.concatenate(K)); R.lines,R.grams=lines,gr; R.count={k:len(v) for k,v in fs.items()}
    if len(gr)<10000 or len(lines)<10000 or len(R.keys)<10000: die('too little found in the reference files (%d texts, %d header lines, %d blocks)'%(len(gr),len(lines),len(R.keys)))
    os.makedirs(os.path.dirname(c),exist_ok=True); pickle.dump(R,open(c+'.new','wb')); os.replace(c+'.new',c); return R
def shared(b):
    """how many places of b stand in the reference at a 32 byte border, and the first of them"""
    k,at=key(b,1)
    if not len(k): return 0,0
    i=np.minimum(np.searchsorted(REF.keys,k),len(REF.keys)-1); hit=REF.keys[i]==k; return int(hit.sum()),int(at[hit][0]) if hit.any() else 0
NUM=re.compile(r'(?:-?(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*(?:\s*,\s*|\s+)){15,}-?(?:0[xX][0-9a-fA-F]+|\d+)'); HEXES=re.compile(r'(?:[0-9a-fA-F]{2}[ :,]?){32,}'); ESC=re.compile(r'(?:\\x[0-9a-fA-F]{2}){32,}'); B64=re.compile(r'[A-Za-z0-9+/]{44,}(?:\s+[A-Za-z0-9+/]{44,})*={0,2}')
def hidden(t):
    """bytes written as numbers, hex or base64 in a text"""
    t=re.sub(r'(?m)[ \t]*\n[ \t]*(?:\.(?:byte|long|word|int|quad)|d[bwd])[ \t]+',', ',t)
    for m in NUM.finditer(t):
        v=[int(re.sub('[uUlL]','',x),0) if re.match(r'-?0[xX]|-?[1-9]|-?0[uUlL]*$',x) else 0 for x in re.split(r'[\s,]+',m[0]) if x]
        for n in (1,2,4):
            if max(v)<1<<(8*n) and min(v)>=-(1<<(8*n-1)): yield b''.join((x&((1<<8*n)-1)).to_bytes(n,'little') for x in v)
    for m in HEXES.finditer(t):
        s=re.sub('[ :,]','',m[0]); yield bytes.fromhex(s[:len(s)&~1])
    for m in ESC.finditer(t): yield bytes.fromhex(m[0].replace('\\x',''))
    for m in B64.finditer(t):
        s=re.sub(r'[\s=]','',m[0])
        try: b=base64.b64decode(s[:len(s)-(len(s)%4==1)]+'='*(-(len(s)-(len(s)%4==1))%4))
        except ValueError: continue
        yield b; yield from unpack(b)
def unpack(b):
    """what a gzip, zlib, bzip2 or xz stream holds, also when its end is missing"""
    for f in (lambda:zlib.decompressobj(47),bz2.BZ2Decompressor,lzma.LZMADecompressor):
        try: yield f().decompress(b)
        except Exception: pass
def check(p,b,release=False):
    """findings for one file: (rule, detail)"""
    F=[]; n=os.path.basename(p).lower(); e=os.path.splitext(n)[1] or (n if n[:1]=='.' else ''); low=p.lower().split('/')
    s=REF.sha.get(sha(b[:LIMIT*8]))
    if s and len(b)>=64: F.append(('copy','is '+s))
    if REF.names.get(n) and not (REF.names[n]=='compiler' and n.endswith(SOURCE) and '/' in p) and n not in('readme.txt','readme.md','license.txt') and not (release and n=='glide2x.dll'): F.append(('name','named like a file of the '+REF.names[n]))      # our glide2x.dll has to have this name
    binary=b'\0' in b or b[:4] in(b'%PDF',b'\x7fELF',b'Rar!',b'PK\3\4') or b[:2] in(b'MZ',b'\x1f\x8b') or b[:7]==b'!<arch>'
    if b[:2]==b'MZ' and len(b)>64: b=b[:2]+bytes(62)+re.sub(rb'^.*?(?=PE\0\0)',b'',b[64:1024],flags=re.S)+b[1024:]      # every Windows program begins with the same little DOS program
    if binary or release:
        if not release: F.append(('type','not a text file'))
        c,o=shared(b)
        if c: F.append(('bytes','%d blocks of 32 bytes occur in the game or the compiler, the first at %X'%(c,o)))
        if release:
            for x in unpack(b):
                if shared(x)[0]: F.append(('bytes','packed content occurs in the game or the compiler'))
    if not release and not binary and not (os.path.splitext(p)[1] in KINDS or e in KINDS or os.path.basename(p) in BARE): F.append(('type','unknown kind of file'))
    if not release and len(b)>LIMIT: F.append(('type','%d KB'%(len(b)>>10)))
    if release and binary: t='\n'.join(m[0].decode('latin-1') for m in TEXTY.finditer(b))
    else: t=b.decode('utf-8','replace')
    if not binary:
        c=sum(shared(x)[0] for x in hidden(t))
        if c: F.append(('bytes','numbers in the text: %d blocks of 32 bytes occur in the game or the compiler'%c))
    N=[(i,x) for i,x in ((i,norm(l)) for i,l in enumerate(t.split('\n'),1)) if len(x)>=12]; hit=[N[i][0] for i in range(len(N)-RUN+1) if h8('\n'.join(x for _,x in N[i:i+RUN]).encode()) in REF.lines]
    if hit: F.append(('header','%d places with lines of the compiler\'s own files, the first at line %d'%(len(hit),hit[0])))
    pos=[(m[0],m.start()) for m in WORD.finditer(t.lower())]; w=[x for x,_ in pos]; bad=[i for i in range(len(w)-W+1) if telling(w[i:i+W]) and h8(' '.join(w[i:i+W]).encode()) in REF.grams]
    if bad: F.append(('text','%d places with words of the game, the first at line %d'%(sum(1 for i,x in enumerate(bad) if not i or x!=bad[i-1]+1),t.count('\n',0,pos[bad[0]][1])+1)))
    for i,l in enumerate(t.split('\n'),1):
        m=PRIV.search(l)
        if m: F.append(('private','line %d: %s'%(i,m[0][:3]+'..'))); break
    return F
def job(a):
    p,b,rel=a; return p,[(r,d,hashlib.sha256(r.encode()+b).hexdigest()[:12]) for r,d in check(p,b,rel)],len(b)
def setup(cfg):
    global REF,PRIV
    REF=reference(cfg); PRIV=re.compile('|'.join('(?:%s)'%x for x in cfg['private']),re.I)
def git(repo,*a,**k): return subprocess.run(['git','-C',repo]+list(a),capture_output=True,check=True,**k).stdout
def files(repo):
    for l in git(repo,'ls-files','-s','-z').split(b'\0'):
        if l[:6]==b'160000': yield l.split(b'\t')[1].decode(),None
    for p in sorted(set(git(repo,'ls-files','-z','-c','-o','--exclude-standard').decode().split('\0'))-{''}):
        f=os.path.join(repo,p)
        if os.path.islink(f):
            if not os.path.realpath(f).startswith(os.path.realpath(repo)+'/'): yield p,None
        elif os.path.isfile(f): yield p,open(f,'rb').read()
def history(repo):
    seen={}
    for l in git(repo,'log','--all','--no-renames','--raw','--no-abbrev','--format=','-m','--root').decode('utf-8','replace').split('\n'):
        if l[:1]==':':
            a,p=l.split('\t',1); a=a.split()
            if a[3]!='0'*40: seen.setdefault((a[3],p.strip('"')),a[1])
    q=subprocess.Popen(['git','-C',repo,'cat-file','--batch'],stdin=subprocess.PIPE,stdout=subprocess.PIPE)
    for (o,p),mode in seen.items():
        if mode=='160000': yield p,None; continue
        q.stdin.write(o.encode()+b'\n'); q.stdin.flush(); n=int(q.stdout.readline().split()[2]); b=q.stdout.read(n); q.stdout.read(1)
        if mode=='120000':
            if b[:1]==b'/' or os.path.normpath(os.path.join(os.path.dirname(p),b.decode())).startswith('..'): yield p,None
        else: yield p,b
    q.stdin.close(); q.wait()
def members(f,name=None,b=None,depth=0):
    """a release file and everything packed in it"""
    b=open(f,'rb').read() if b is None else b; name=name or os.path.basename(f)
    if depth<4 and zipfile.is_zipfile(io.BytesIO(b)) and b[:2]==b'PK':
        z=zipfile.ZipFile(io.BytesIO(b))
        for i in z.infolist():
            if not i.is_dir(): yield from members(None,name+'/'+i.filename,z.read(i),depth+1)
        return
    if depth<4 and re.search(r'\.(tar(\.\w+)?|tgz)$',name):
        z=tarfile.open(fileobj=io.BytesIO(b))
        for i in z:
            if i.isfile(): yield from members(None,name+'/'+i.name,z.extractfile(i).read(),depth+1)
            elif not i.isdir(): yield name+'/'+i.name,None
        return
    yield name,b
def run(cfg,items,allow=(),rel=False,quiet=False):
    n=size=0; out=[]
    with Pool(3,setup,(cfg,)) as P:
        def feed():
            for p,b in items:
                if b is None: out.append(('link',p,'leads out of the repository, or a submodule','-'))
                else: yield p,b,rel
        for p,F,l in P.imap_unordered(job,feed(),16): n+=1; size+=l; out+=[(r,p,d,x) for r,d,x in F]
    ok=[x for x in out if (x[0],x[1],x[3]) in allow]; bad=sorted(set(x for x in out if x not in ok))
    if not quiet:
        for r,p,d,x in bad: print('%-8s %s: %s   [%s]'%(r,p,d,x))
        print('%d files, %d KB, compared with %d files of the game and %d of the compiler; %d exceptions used'%(n,size>>10,REFCOUNT['game'],REFCOUNT['compiler'],len(ok)))
    return bad,n
def allowed(repo):
    f=os.path.join(repo,'repocheck.allow'); S=set()
    for l in open(f,encoding='utf-8') if os.path.exists(f) else ():
        a=l.rstrip('\n').split('\t')
        if l.strip() and l[0]!='#':
            if len(a)<4 or not a[3].strip(): die('repocheck.allow: an exception without a reason: '+l.strip())
            S.add(tuple(a[:3]))
    return S
def commits(cfg,repo):
    bad=[]; priv=re.compile('|'.join('(?:%s)'%x for x in cfg['private']),re.I)
    for c in git(repo,'log','--all','--format=%h%x01%ae%x01%ce%x01%an %cn %B%x02').decode('utf-8','replace').split('\x02'):
        a=c.strip().split('\x01')
        if len(a)<4: continue
        for m in {a[1],a[2]}-set(cfg['authors']): bad.append(('private','commit '+a[0],'e-mail address of an author that is not on the list','-'))
        if priv.search(re.sub(r'(?i)https://github\.com/\S+','',a[3].split(' ',2)[-1])): bad.append(('private','commit '+a[0],'message','-'))
    for t in git(repo,'for-each-ref','--format=%(refname)%01%(contents)%02').decode('utf-8','replace').split('\x02'):
        if priv.search(t.split('\x01')[0]): bad.append(('private',t.split('\x01')[0].strip(),'name of a branch or tag','-'))
    return bad
def selftest(cfg):
    import random,shutil
    rnd=random.Random(1); g=list(walk(cfg['game'])); c=list(walk(cfg['compiler'])); exe=max((f for f in g if f.lower().endswith('u9.exe')),key=os.path.getsize); E=open(exe,'rb').read()
    hdr=next(f for f in c if os.path.basename(f).lower()=='winuser.h'); L=open(hdr,encoding='latin-1').read().split('\n'); code=0x200000+rnd.randrange(0x10000)
    good=[i for i in range(code,code+0x8000,BLOCK) if len(set(E[i:i+256]))>60][0]; cut=E[good+5:good+5+256]      # not at a border: a real cut never is
    say=max((m[0] for f in g if f.lower().endswith('.flx') and 'book' in f.lower() for m in re.finditer(rb"[A-Za-z' ,]{70,160}",open(f,'rb').read())),key=lambda s:len(set(s.split()))).decode()
    D=tempfile.mkdtemp(prefix='repocheck'); w=lambda p,b:(os.makedirs(os.path.dirname(D+'/'+p) or D,exist_ok=True),open(D+'/'+p,'wb').write(b if isinstance(b,bytes) else b.encode('latin-1')))
    try:
        git(D,'init','-q'); git(D,'config','user.email','stranger@example.com'); git(D,'config','user.name','x')
        PL=[('copy','tools/helper.txt',open(hdr,'rb').read()),('header','src/types.h','int our_own_line;\n'+'\n'.join(L[len(L)//2:len(L)//2+40])),('bytes','src/table.c','char t[]={'+','.join(map(str,cut))+'};'),
            ('bytes','src/table32.c','int t[]={\n'+',\n'.join('0x%08x'%int.from_bytes(cut[i:i+4],'little') for i in range(0,256,4))+'};'),('bytes','src/code.s','\n'.join('\t.byte '+', '.join('0x%02x'%x for x in cut[i:i+16]) for i in range(0,256,16))),
            ('bytes','tests/a.json','{"code":"'+cut.hex()+'"}'),('bytes','tools/b.py','X="""'+base64.b64encode(cut).decode()+'"""'),('bytes','tools/c.py','X="'+base64.b64encode(gzip.compress(E[good:good+4096])).decode()+'"'),
            ('text','docs/quote.md','He said: "'+say+'" and left.'),('type','data/x.bin',b'\0\1\2'),('name','lib/LIBC.LIB','x'),('private','docs/p.md','see /ho'+'me/somebody/x')]
        for _,p,b in PL: w(p,b)
        os.symlink('/etc/hostname',D+'/out.txt'); w('src/fine.cpp','#include <windows.h>\n// our own text about how the game moves the camera around the player when a wall is near\nint Add(int a,int b){ return a+b; }\nint t[]={'+','.join(str(i*7%251) for i in range(200))+'};\n')
        git(D,'add','-A'); git(D,'commit','-qm','one'); bad,_=run(cfg,files(D),quiet=True); got={(r,p) for r,p,_,_ in bad}; R=[(r+' '+p,(r,p) in got) for r,p,_ in PL]+[('link out.txt',('link','out.txt') in got),('nothing in src/fine.cpp',not any(p=='src/fine.cpp' for _,p in got))]
        git(D,'rm','-rq','--','tools','tests','docs','data','lib','out.txt','src/types.h','src/table.c','src/table32.c','src/code.s'); git(D,'commit','-qm','removed'); bad,_=run(cfg,files(D),quiet=True); R.append(('after removal the files are clean',not bad))
        bad,_=run(cfg,history(D),quiet=True); got={(r,p) for r,p,_,_ in bad}; lost=[(r,p) for r,p,_ in PL if (r,p) not in got]; R.append(('the history still shows all of them %s'%(lost or ''),not lost)); R.append(('strange author',bool(commits(cfg,D))))
        z=D+'/r.zip'
        with zipfile.ZipFile(z,'w',zipfile.ZIP_DEFLATED) as f: f.writestr('prog.exe',b'MZ'+rnd.randbytes(5000)+cut+rnd.randbytes(5000)); f.writestr('fine.exe',b'MZ'+rnd.randbytes(9000))
        bad,_=run(cfg,members(z),rel=True,quiet=True); got={(r,p) for r,p,_,_ in bad}; R+=[('release: part of the game in a zip',('bytes','r.zip/prog.exe') in got),('release: nothing in the clean program',not any('fine' in p for _,p in got))]
    finally: shutil.rmtree(D)
    for t,ok in R: print('ok   ' if ok else 'WRONG',t)
    return all(ok for _,ok in R)
def main():
    global REFCOUNT
    a=sys.argv[1:]
    if not a or a[0] in('-h','--help'): print(__doc__); return 2
    f=os.environ.get('REPOCHECK_CONFIG',H+'/repocheck.local.json')
    if not os.path.exists(f): die('no '+f+' (see --help)')
    cfg=json.load(open(f)); REFCOUNT=reference(cfg).count
    if a==['--selftest']: return 0 if selftest(cfg) else 1
    if a[0]=='--release': bad,n=run(cfg,(x for f in a[1:] for x in members(f)),rel=True)
    else:
        repo=git(a[0],'rev-parse','--show-toplevel').decode().strip()
        if '--hook' in a:
            h=os.path.join(repo,git(repo,'rev-parse','--git-path','hooks/pre-push').decode().strip())
            if os.path.exists(h) and 'repocheck' not in open(h).read(): die('there is another pre-push hook: '+h)
            open(h,'w').write('#!/bin/sh\n# nothing leaves without the check\nREPOCHECK_CONFIG=%r exec %r %r "$(git rev-parse --show-toplevel)" --history\n'%(os.path.abspath(f),sys.executable,os.path.abspath(__file__))); os.chmod(h,0o755); print('installed: '+h); return 0
        bad,n=run(cfg,history(repo) if '--history' in a else files(repo),allowed(repo))
        if '--history' in a: c=commits(cfg,repo); [print('%-8s %s: %s'%x[:3]) for x in c]; bad+=c
    if not n: die('no files to check')
    print('CLEAN' if not bad else '%d FINDINGS'%len(bad)); return 1 if bad else 0
if __name__=='__main__': sys.exit(main())
