"""conv2text.py [Name ..]: writes the conversations of the game as text files (FORMAT_dialogue.md) into port/out/dialogue/, out of the C++ source and the player's own u9.exe.
The result is content of the game: only for the player's own computer, never to be published or committed.
A conversation that the format cannot express fully is not written; it is listed in port/out/dialogue/left_out.txt with the reason.
How: conv_ast.py gives the syntax tree of a Run function; lower() turns it into steps (what follows `break` is put where it belongs, a jump becomes a copy or "same as"),
Printer writes them. The words for calls come from the table in dialogue.c, so both sides always agree."""
import collections,os,pickle,re,struct,sys
import conv_ast as A
H=A.H; M=A.M; OUT=M+'/port/out/dialogue'; GAME=os.environ.get('U9_GAME',os.path.dirname(os.path.dirname(M))+'/gamedata')
class No(Exception): pass

# ---- the program and its tables
class Exe:
    def __init__(s,p):
        s.d=d=open(p,'rb').read(); pe,=struct.unpack_from('<I',d,60); n,=struct.unpack_from('<H',d,pe+6); o=pe+24+struct.unpack_from('<H',d,pe+20)[0]
        s.sec=[struct.unpack_from('<IIII',d,o+40*i+8) for i in range(n)]
    def off(s,v):
        for vs,va,rs,ro in s.sec:
            if va<=v-0x400000<va+rs: return v-0x400000-va+ro
    def string(s,v): o=s.off(v); return s.d[o:s.d.index(b'\0',o)].decode('cp1252',errors='replace')
    def u32(s,v): return struct.unpack_from('<I',s.d,s.off(v))[0]
exe=Exe(GAME+'/u9.exe')
def flags():
    R={}
    for i in range(481):
        p=exe.u32(0x7A35F0+4*i)
        if exe.off(p): m=re.match(r'(\d{3})(\w+)$',exe.string(p)); m and R.__setitem__(int(m[1]),m[2])
    return R
def items():
    """names of the item types: static/TYPENAME.FLX (volume, picture, name)"""
    R={}
    try: d=open(GAME+'/static/TYPENAME.FLX','rb').read()
    except OSError: return R
    n,=struct.unpack_from('<I',d,0x50)
    for i in range(n):
        o,l=struct.unpack_from('<II',d,128+8*i)
        if o and l>6: R[i]=d[o+6:o+l].split(b'\0')[0].decode('latin1').strip()
    return R
FLAG=flags(); ITEM=items()
TEMPLATE='--template' in sys.argv                                                          # port/mods/dialogue/: @ADDRESS for every text, {F12} {I34} for names out of the game; u9mods extract puts them in (dialogue_extract.c)
if TEMPLATE: sys.argv.remove('--template'); FLAG={k:'{F%d}'%k for k in FLAG}; ITEM={k:'{I%d}'%k for k in ITEM}
VAR={}
for l in open(M+'/config/manifest.tsv',encoding='latin1'):
    r=l.rstrip('\n').split('\t')
    if r[0] in('bss','data') and len(r)>4:
        m=re.match(r'\?(\w+)@@3|_(\w+)$',r[4])
        if m: VAR.setdefault(m[1] or m[2],set()).add(int(r[2],16))
def address(v):
    a=VAR.get(v)
    if a and len(a)==1: return next(iter(a))
    m=re.search(r'_([0-9A-Fa-f]{6,8})$',v)
    if m: return int(m[1],16)
    raise No('address of %s unknown'%v)
SRC=open(H+'/dialogue.c').read()
CALLS=[(int(m[1],0),m[2],m[3],int(m[4] or 0),int(m[5] or '0',0)) for m in re.finditer(r'^    \{(\w+),"([^"]+)","([^"]+)"(?:,(\d+))?(?:,(\w+))?\},',SRC,re.M)]
GESTURE={int(a):b for a,b in re.findall(r'\{(\d+),"(\w+)"\}',SRC[SRC.index('gestures[]={'):SRC.index('{-2,0}')])}
def gesture(n): return GESTURE.get(n,str(n))
NAT={m[1]:(m[2],int(m[3])) for m in re.finditer(r'^    \{(nat_\w+),"([^"]+)",(\d+)\},',SRC,re.M)}
FUNC={}                                                                                   # name in the source -> address
for l in open(M+'/config/names.tsv',encoding='utf-8'):
    r=l.split('\t')
    if len(r)>4 and (r[1] in('ConversationProcess','NpcRecord','-','GypsyConversationProcess','CameraShot') or r[2]=='StartPendingFight'): FUNC.setdefault(r[2],int(r[0],16))
def func(n):
    if n in('BookGump_OpenBuyMenu',): return 0x42EC40
    if n=='f_rnd': return 0x5DDDC0
    if n=='EnableMap': return 0x5ADD30
    if n in FUNC: return FUNC[n]
    m=re.sub(r'_[0-9A-F]{6}(_\w+)?$','',n)
    if m in FUNC: return FUNC[m]
    raise No('call of '+n)
ALIAS={'chk1':'WaitForParticipants','chk2':'FinishStep','q':'IsFlagSet','line2':'QueueLine','ask':'ShowRepliesOf'}
def persons():
    """names of the 352 persons: runtime/NPC.FLX, 316 bytes each, the name at 4. The name is part of the key of every line this person says"""
    d=open(GAME+'/runtime/NPC.FLX','rb').read(); o,l=struct.unpack_from('<II',d,128); o+=4
    return {i:re.sub(r'\W','',d[o+316*i:o+316*i+64].split(b'\0')[0].decode('latin1')) for i in range(l//316)}
NUMBER=persons()

# ---- expressions
STEP='step'
def strip(e):
    while e[0]=='cast' and ('*' in e[1] or e[1] in('int','unsigned int','char','unsigned char')): e=e[2]
    return e
def same(a,b): return a==b
VOICE=0x74D76C; TABLE=0x98F31C
class Lower:
    def __init__(s,cls,tree):
        s.cls=cls; s.tree=tree; s.used={}; s.labels={}; s.count=collections.Counter(); s.sub={}; s.names={}
        def walk(x,write=False):
            if isinstance(x,(list,tuple)):
                if isinstance(x,tuple) and x and x[0]=='v': s.count[x[1]]+=1
                if isinstance(x,tuple) and len(x)==4 and x[0]=='bin' and x[1]=='=' and x[2][0]=='v': walk(x[3]); s.count['='+x[2][1]]+=1; return
                if isinstance(x,tuple) and len(x)==4 and x[0]=='var' and x[3]: s.count['='+x[1]]+=1
                for y in x: walk(y)
        walk(tree)
    # -- persons, numbers
    def glob(s,e):
        e=strip(e); return address(e[1]) if e[0]=='v' and not e[1] in s.sub and re.match(r'[gb]_',e[1]) else None
    def person(s,e):
        e=strip(e)
        if e[0]=='v' and s.glob(e)==TABLE: return s.name(0)
        if e[0]=='bin' and e[1]=='+' and s.glob(e[2])==TABLE:
            k=strip(e[3]); scaled=e[2][0]=='v' and e[2][1].startswith('g_NpcTable')
            if k[0]=='n':
                if scaled: return s.name(k[1])
                if k[1]%316==0: return s.name(k[1]//316)
            if k[0]=='bin' and k[1]=='*' and k[3]==('n',316) and 'rec' in str(k): return 'speaker'
        raise No('person '+str(e)[:80])
    def name(s,n):
        if n==0: return 'Avatar'
        if n not in s.used: s.used[n]=NUMBER.get(n) or 'Person%d'%n
        L=[k for k,v in s.used.items() if v==s.used[n]]
        if len(L)>1 or not re.match(r'(?!(Avatar|speaker|if|else|go|end|ask|wait|next|same|let|this)$)[A-Za-z]',s.used[n]): s.used[n]='Person'*(not s.used[n][:1].isalpha())+s.used[n]+str(n)      # two of the same name, or a word of the format
        return '\1%d\2'%n                                                                 # the name is put in at the end, when all are known
    def record(s,e):
        """(offset, person) of a memory place in the record of a person"""
        e=strip(e)
        if e[0]=='bin' and e[1]=='+' and s.glob(e[2])==TABLE and strip(e[3])[0]=='n': k=strip(e[3])[1]; return k%316,s.name(k//316)
        if e[0]=='bin' and e[1]=='+' and e[3][0]=='n' and strip(e[2])[0]=='bin': o,p=s.record(e[2]); return o+e[3][1],p
        raise No('memory '+str(e)[:90])
    def this_at(s,e):
        """offset if e is *(int*)(this + offset) or a field"""
        if e[0]=='m' and e[1]==('this',):
            return {'m218':0x218,'a218':0x218,'m214':0x214,'m30c':0x30c,'m268':0x268}.get(e[2])
        if e[0]=='un' and e[1]=='*': x=strip(e[2]); return x[3][1] if x[0]=='bin' and x[1]=='+' and strip(x[2])==('this',) and x[3][0]=='n' else None
    def shot_at(s,e):
        """offset if e lies in the camera shot of the last line"""
        if e[0]=='un' and e[1]=='*':
            x=strip(e[2])
            if s.this_at(x)==0x294: return 0
            if x[0]=='bin' and x[1]=='+' and s.this_at(strip(x[2]))==0x294: return x[3][1]
        if e[0]=='m' and e[1][0]=='m' and e[1][2]=='m294' and e[2]=='f4': return 4
    def text(s,e):
        e=strip(e)
        if e[0]!='v': raise No('text '+str(e)[:60])
        return '\3%X'%address(e[1]) if TEMPLATE else exe.string(address(e[1]))
    def npc_text(s,e,gesture=False):
        e=strip(e)
        if e[0]!='call' or e[1]!='GetNpcText': raise No('text '+str(e)[:60])
        w,k,g,z=e[3]; g=s.const(g)
        if s.const(z) or (g!=-1 and not gesture): raise No('GetNpcText with other numbers')
        return s.person(w),s.text(k),g
    def const(s,e):
        e=strip(e)
        if e[0]=='n': return e[1]
        if e[0]=='un' and e[1]=='-' and e[2][0]=='n': return -e[2][1]
        if e[0]=='v' and e[1] in s.sub and s.sub[e[1]][0]=='n': return s.sub[e[1]][1]
        if s.this_at(e)==0x218 and s.step is not None: return s.step
        raise No('number '+str(e)[:80])
    def num(s,e,kind='n'):
        try: n=s.const(e)
        except No:
            x=strip(e)
            if x[0]=='v' and '='+x[1] in s.count and x[1] not in s.sub: return s.varname(x[1])
            raise
        if kind=='G': return gesture(n)
        r=FLAG.get(n) if kind=='F' else ITEM.get(n) if kind=='I' else None
        return '%d'%n+(' (%s)'%r.replace('(','').replace(')','') if r else '')
    def varname(s,v): n=s.names.setdefault(v,len(s.names)+1); return 'number'+(str(n) if n>1 else '')
    # -- a call out of the table: the words
    def words(s,at,how,args,ret):
        for a,h,w,r,m in CALLS:
            if a!=at or h[0]!=how or len(h)-1!=len(args) or bool(r)!=ret: continue
            v={}
            for c,x in zip(h[1:],args):
                if c.isdigit():
                    try: ok=s.const(x)==int(c)
                    except No: ok=False
                    if not ok: break
                else: v[c]=x
            else: return ' '.join((s.person(v[x]) if x in 'PQ' else s.num(v[x],x)) if len(x)==1 and x.isupper() else x for x in w.split())
        raise No('call %X %s with %d arguments'%(at,how,len(args)))
    def nat(s,f,**k): return ' '.join(k[x] if len(x)==1 and x.isupper() else x for x in NAT[f][0].split())
    def call(s,e,ret):
        n=ALIAS.get(e[1],e[1]); o=e[2]; a=e[3]
        if n=='Get_6159D0' and s.glob(o)==0x1333E64: return s.nat('nat_flag_value',F=s.num(a[0],'F'))
        if n=='Set_6159F0' and s.glob(o)==0x1333E64: return s.nat('nat_set_value',F=s.num(a[0],'F'),N=s.num(a[1]))
        if n=='AddFlags': return s.nat('nat_object_flags',P=s.object(o),N=s.num(a[0]))
        if n=='IsElementEnabled': return s.nat('nat_panel',N=s.num(a[0]))
        if n=='Trigger_RunScript' and s.const(a[2])==0: return s.nat('nat_script',N=s.num(a[1]))
        if n=='StartSpiritReturn': return s.nat('nat_spirit',N=s.num(a[0]),M=s.num(a[1]))
        if n=='ClearInConversation': return s.nat('nat_leave',P=s.person(o))
        if n=='FinishStep': return s.nat('nat_finish')
        at=func(n)
        if n=='SetZoom': f=[struct.unpack('<f',struct.pack('<I',s.const(x)&0xffffffff))[0] for x in a]; assert all(x==int(x) for x in f); return s.words(at,'z',[('n',int(x)) for x in f],ret)
        if o is None:
            if at in(0x5498E0,0x630F10): return s.words(at,'c',a,ret)
            return s.words(at,'f',a,ret)
        if strip(o)==('this',): return s.words(at,'t',a,ret)
        return s.words(at,'n',(o,)+tuple(a),ret)
    def object(s,o):
        o=strip(o)
        if o[0]=='call' and o[1].startswith('GetObject'): return s.person(o[2])
        raise No('object '+str(o)[:60])
    # -- conditions. result (text, strength): 0 or, 1 and, 2 comparison, 3 sum, 4 product, 5 word
    def ex(s,e):
        k=e[0]
        if k=='bin' and e[1]=='<' and e[2][:2]==('un','post++') and '792' in str(e[2]): return s.nat('nat_tries')+' < %d'%s.const(e[3]),2
        if k=='gypsy': return s.nat('nat_gypsy'),5
        if k=='bin' and e[1]=='&' and e[3]==('n',15) and e[2][0]=='bin' and e[2][1]=='>>' and "'flags'" in str(e): return s.nat('nat_variant'),5
        if k=='cast' and e[1] in('int','unsigned int','unsigned char','char') : return s.ex(e[2])
        if k=='n': return str(e[1]),5
        if k=='un' and e[1]=='-': return str(s.const(e)),5
        if k=='v':
            if e[1] in s.sub:
                x=s.sub[e[1]]
                if x[0]=='interface': return s.nat('nat_panel_open'),5
                if x[0]=='once': s.sub[e[1]]=('n',0); return s.ex(x[1])                   # asked for with `not`: behind it the value is 0
                return s.ex(x)
            if '='+e[1] in s.count: return s.varname(e[1]),5
        if s.this_at(e)==0x218: return (str(s.step) if s.step is not None else 'step'),5
        if k=='call': 
            return s.call(e,True),5
        if k=='un' and e[1]=='!':
            t=s.cond(e[2]); return 'not '+s.br(t,5),5
        if k=='bin':
            o=e[1]
            if o=='&' and strip(e[2])[0]=='un' and strip(e[2])[1]=='*':
                off,p=s.record(strip(e[2])[2])
                for a,h,w,r,m in CALLS:
                    if h=='m' and a==off and m and m==s.const(e[3]): return w.replace('P',p,1),5
            if o=='&' and strip(e[2])[0]=='call' and s.const(e[3])==255: return s.ex(strip(e[2]))
            if o=='&' and strip(e[2])[0]=='m' and strip(e[2])[2]=='fl': return s.ex(('bin','&',('un','*',('bin','+',strip(e[2])[1],('n',0x48))),e[3])) if False else s.dead(strip(e[2])[1],e[3])
            if o=='==' and e[2][0]=='bin' and e[2][1]=='&' and s.const(e[2][3])==s.const(e[3]):
                x=strip(e[2][2])
                if x[0]=='un' and x[1]=='*' and strip(x[2])[0]=='bin' and strip(x[2])[3]==('n',20): return s.nat('nat_all_flags',P=s.object(strip(x[2])[2]),N=s.num(e[3])),5
            L={'||':(0,' or '),'&&':(1,' and '),'==':(2,' = '),'!=':(2,' != '),'<':(2,' < '),'>':(2,' > '),'<=':(2,' <= '),'>=':(2,' >= '),'+':(3,' + '),'-':(3,' - '),'*':(4,' * '),'/':(4,' / ')}
            if o in L:
                p,w=L[o]; f=s.cond if p<2 else s.ex; a,b=f(e[2]),f(e[3]); return s.br(a,p)+w+s.br(b,p+(p>1)),p
        if k=='un' and e[1]=='*':
            off,p=s.record(e[2])
            for a,h,w,r,m in CALLS:
                if h=='m' and a==off and not m: return w.replace('P',p,1),5
        raise No('expression '+str(e)[:110])
    def dead(s,p,mask):
        if s.const(mask)!=0x20: raise No('bit of a person')
        for f in os.listdir(M+'/include/conversation'):                                    # the field lies in the record of another person: struct { char _p[OFFSET]; unsigned char fl; }
            if f.startswith(s.cls+'_'):
                m=re.search(r'\[(0x\w+)\]; unsigned char fl;',open(M+'/include/conversation/'+f).read())
                if m and int(m[1],16)%316==0x48: return s.name(int(m[1],16)//316)+' dead',5
        raise No('bit of a person')
    def br(s,t,p): return t[0] if t[1]>=p else '('+t[0]+')'
    def cond(s,e):
        """the same where only yes or no counts"""
        x=strip(e)
        if x[0]=='call' and func_or(x[1])==0x5DDDC0: n=s.const(x[3][0]); return 'chance %d in %d'%(n-1,n),5
        return s.ex(e)
    # ---- statements -> list of ('line',text) ('if',c,a,b) ('select',e,[(values,body)]) ('random',[(weight,body)]) and the raw ends ('set',n) ('last',) ('show',) ('start',) ('ret',) ('same',n) ('brk',)
    def low(s,b,brk,step):
        """lowers a list of statements; brk: what `break` stands for (a finished list, or None = mark it). gives (list, does it run on behind its end)"""
        R=[]; i=0; keep=s.step; s.step=step
        try:
            while i<len(b):
                x=b[i]; i+=1; k=x[0]
                if k=='var':
                    if x[3] is None or x[3][0]=='ctor': continue
                    x=('expr',('bin','=',('v',x[1]),x[3])); k='expr'
                if k in('label',): continue
                if k=='break':
                    if brk is None: R.append(('brk',))
                    else: R+=brk
                    return R,False
                if k=='ret': R.append(('ret',)); return R,False
                if k=='goto':
                    l,j,bb=s.label(x[1]); q,f=s.low(l[j:],bb,s.step); R+=q
                    if f: R+=[('ret',)] if l is s.tree else no('jump into the middle')
                    return R,False
                if k=='if':
                    q=s.special_if(x)
                    if q: R.append(('line',q)); continue
                    c=s.cond(x[1])[0]; a,fa=s.low(x[2],brk,s.step); o,fo=s.low(x[3],brk,s.step)
                    if set218(x[2]) or set218(x[3]): s.step=None
                    if not fa and not fo: R.append(('if',c,a,o)); return R,False
                    if not a and not o: raise No('empty if')
                    if not a: c='not '+(c if ' ' not in c or s.cond(x[1])[1]==5 else '('+c+')'); a,o=o,[]
                    R.append(('if',c,a,o)); continue
                if k=='switch':
                    r,done=s.switch(x,b[i:],brk); R+=r
                    if done: return R,False
                    continue
                if k!='expr': raise No('statement '+k)
                e=x[1]; q=s.expr(e,b[i:])
                if q is None: continue
                R+=q
                if q and q[-1][0]=='set': s.step=q[-1][1]
            return R,True
        finally: s.step=keep
    def label(s,l):
        def find(b,bb):
            for j,x in enumerate(b):
                if x[0]=='label' and x[1]==l: return b,j,bb
                if x[0]=='switch' and x is s.main: 
                    r=find(x[2],s.tail)
                    if r: return r
                elif x[0]=='if':
                    for y in(x[2],x[3]):
                        if any(z[0]=='label' and z[1]==l for z in y): return y,[z[0]=='label' and z[1]==l for z in y].index(True),bb
        r=find(s.tree,None)
        if not r: raise No('jump')
        return r
    def cases(s,b):
        """[(values or None for default, statements)] of a switch; empty ones share the next body"""
        R=[]; v=[]; open=True
        for x in b:
            if x[0] in('case','default'):
                if not open: v=[]
                open=True; v.append(x[1] if x[0]=='case' else None); continue
            if open: R.append((v,[])); open=False
            R[-1][1].append(x)
        if open and v: R.append((v,[('break',)]))
        return R
    def switch(s,x,rest,brk):
        e=x[1]; C=s.cases(x[2])
        if s.this_at(e)==0x218 and s.step is not None:                                    # the number is known here
            for j,(v,b) in enumerate(C):
                if s.step in v: break
            else:
                j=next((j for j,(v,b) in enumerate(C) if None in v),None)
                if j is None: return [],False
            r,f=s.low(C[j][1],None,s.step)
            if f and j<len(C)-1: raise No('falls into the next case')
            return tail(r),False
        pre=[]
        if strip(e)[0]=='call' and func_or(strip(e)[1])==0x5DDDC0 and strip(strip(e)[3][0])[0]=='bin':       # random up to a number that is worked out first
            pre=[('line','let highest = '+s.ex(strip(e)[3][0])[0])]; t='random highest'
        else: t=s.ex(e)[0]
        B=[]; ok=True
        try:
            for j,(v,b) in enumerate(C):
                r,f=s.low(b,None,s.step)
                if f and j<len(C)-1: q,f=s.low(C[j+1][1],None,s.step); r=r+q
                if f and j<len(C)-1: raise No('falls into the next case')
                B.append((v,tail(r),f or 'brk' in str(r)))
            done=False
        except Middle:                                                                    # a break in the middle: what follows the switch is copied to it
            q,f=s.low(rest,brk,s.step)
            if f: raise No('break in the middle of a case')
            B=[(v,s.low(b,q,s.step)[0],False) for v,b in C]; B=[(v,r,f) for v,r,f in B]; done=True
            if not any(None in v for v,_,_ in B): B.append(([None],q,False))
            return pre+[s.choice(e,t,B)],True
        r=s.choice(e,t,B)
        return pre+[r],not any(f for _,_,f in B) and any(None in v for v,_,_ in B)
    def choice(s,e,t,B):
        x=strip(e)
        if x[0]=='call' and func_or(x[1])==0x5DDDC0 and strip(x[3][0])[0]=='n':
            n=s.const(x[3][0]); w={}
            for j,(v,b,f) in enumerate(B):
                for y in v:
                    if y is not None and 0<=y<n: w[y]=j
            d=next((j for j,(v,_,_) in enumerate(B) if None in v),None); L=[w.get(y,d) for y in range(n)]; R=[]
            for j in L:
                if R and R[-1][0]==j: R[-1][1]+=1
                else: R.append([j,1])
            return ('random',[(c,B[j][1] if j is not None else []) for j,c in R])
        return ('select',t,[([y for y in v if y is not None] if None not in v else None,b) for v,b,_ in B])
    def special_if(s,x):
        """pieces of code with one name"""
        c=strip(x[1]); t=str(x)
        if 'ReleaseControl' in t and '850228' in t: return s.nat('nat_release_camera')
        if 'f546F40' in t and 'Finish' in t: return s.nat('nat_stop_camera')
        if c[0]=='v' and c[1] in s.sub and s.sub[c[1]]=='root': s.count['root']=1; x2=('if',('interface',),x[2],x[3]); return None
    def expr(s,e,rest):
        """one expression statement -> list, None = nothing"""
        k=e[0]
        if k=='bin' and e[1]=='=':
            l,r=e[2],e[3]; o=s.this_at(l)
            if o==0x218:
                if r[0]=='?': return [('if',s.cond(r[1])[0],s.expr(('bin','=',l,r[2]),[]),s.expr(('bin','=',l,r[3]),[]))]
                return [('set',s.const(r))]
            if o==0x214:
                if s.this_at(r)==0x218: return [('last',)]
                raise No('last step')
            if o==0x2e8: w,t,g=s.npc_text(r); return [('line','question %s: %s'%(w,quote(t)))]
            if o==0x2b8 and 'f546F40' in str(rest): return []                                  # part of "stop camera flight"
            if o==0x310 and s.const(r)==0: return []                                      # part of "give interface back"
            if o in(0x268,0x2ec,0x2ac,0x2b8,0x298,0x2f4): return [('line',next(w for a,h,w,_,_ in CALLS if a==o and h[0]=='=' and int(h[1])==s.const(r)))]
            if o==0x30c:
                f=r[1] if r[0]=='f' else struct.unpack('<f',struct.pack('<I',s.const(r)&0xffffffff))[0]
                if f!=int(f): raise No('part of a unit')
                return [('line','camera distance %d'%f)]
            o=s.shot_at(l)
            if o==4 and r[0]=='bin' and r[1]=='&': return [('line','shot without bits %d'%(~s.const(r[3])&0xffffffff))]
            if o is not None:
                n=s.const(r); h='@'
                if o==16: f=struct.unpack('<f',struct.pack('<I',n))[0]; assert f==int(f); n=int(f); h='%'
                return [('line',([w for a,g,w,_,_ in CALLS if a==o and g[0]==h] or no('camera place %d'%o))[0].replace('N',str(n)))]
            if l[0]=='v':
                v=l[1]
                if rest and 'f546F40' in str(rest[0]): return []                                # the camera flight, see special_if
                if v=='s' and s.cls=='QuestionsProcess': return []                          # the handle of the speaker
                if v in('i','j','s','q'): raise No('variable '+v)
                if r[0]=='n' and s.count['='+v]==1: s.sub[v]=r; return []
                if r[0]=='call' and r[1]=='GetRoot':
                    s.sub[v]=('interface',); return []

                # a value that is asked for once, in the very next statement, needs no name
                while rest and rest[0][0]=='expr' and rest[0][1][:2]==('bin','=') and rest[0][1][2][0]=='v' and rest[0][1][3][0]=='n': rest=rest[1:]      # numbers in between do not matter
                if s.count[v]>=1 and rest and rest[0][0]=='if' and r[0]=='call':
                    n=cnt(rest[0][1],v)
                    if n==s.count[v] and n==1: s.sub[v]=r; return []
                    first=rest[0][1]
                    while first[0]=='bin' and first[1]=='&&': first=first[2]
                    if first==('un','!',('v',v)) and s.count[v]==n+cnt(rest[0][2],v): s.sub[v]=('once',r); return []
                if s.count[v]>=1 and s.count['='+v]==1 and rest and rest[0][0]=='switch' and r[0]=='call' and cnt(rest[0][1],v)==1==s.count[v]: s.sub[v]=r; return []
                return [('line','let %s = %s'%(s.varname(v),s.ex(r)[0]))]
        if k=='bin' and e[1]=='&=' and s.shot_at(e[2])==4: return [('line','shot without bits %d'%(~s.const2(e[3])&0xffffffff))]
        if k=='bin' and e[1]=='/=' and e[2][0]=='v': v=s.varname(e[2][1]); return [('line','let %s = %s / %d'%(v,v,s.const(e[3])))]
        if k=='call':
            n=ALIAS.get(e[1],e[1]); a=e[3]
            if n=='StartStep': return [('start',)]
            if n in('QueueLine','QueueRemark'):
                w,t,early=s.npc_text(a[0],True); g=s.const(a[1]); z=s.const(a[2]); near=s.const(a[-2])
                if n=='QueueLine' and s.const(a[3])!=0 or near not in(0,1) or s.glob(a[-1])!=VOICE: raise No('%s with other numbers'%n)
                return [('line',w+(' aside' if n=='QueueRemark' else '')+('' if near else ' everywhere')+('' if early==-1 else ' [first %s]'%gesture(early))+('' if g==-1 and not z else ' [%s%s]'%(gesture(g),' %d'%z if z else ''))+': '+quote(t))]
            if n=='ShowRepliesOf':
                if s.person(a[0])!='Avatar': raise No('replies of another person')
                return [('show',)]
            if n in('AddReply','SetReplyText'): 
                L=[]
                while True:
                    e=strip(e)
                    if e[0]=='call' and e[1]=='SetReplyText' and strip(e[2])[1]=='AddReply':
                        w,t,g=s.npc_text(e[3][0],True); q=strip(e[2])
                        if w!='Avatar': raise No('reply of another person')
                        L.append(('reply',g,t,s.const(q[3][0]))); e=q[2]; continue
                    if e[0]=='call' and e[1]=='menu' or e[0]=='m' and e[2]=='_f8' or e==('bin','+',('this',),('n',0xf8)): break
                    raise No('reply '+str(e)[:60])
                return [('chain',L[::-1])]
            if n in('AddJournalEntry','AddJournalEntryOnce'):
                t=strip(a[-1 if n[-1]=='e' and len(a)==2 and n!='AddJournalEntry' else -2])
                if t[0]!='call' or t[1]!='GetUiText': raise No('journal')
                last=a[-1] if len(a)==(3 if n[-1]=='e' and n!='AddJournalEntry' else 2) and strip(a[-1])[0]!='call' else t[3][1]
                z=s.const(last)
                return [('line','journal'+(' once '+s.num(a[0],'F') if n!='AddJournalEntry' else '')+(' dated' if z==1 else '' if z==0 else no('journal %d'%z))+': '+quote(s.text(t[3][0])))]
            if n=='AskTextInput':
                w,t,_=s.npc_text(a[0]); w2,t2,_=s.npc_text(a[1])
                if w!=w2: raise No('input of two persons')
                l=s.const(a[2]); return [('line','input %s: %s answer %s -> %d wrong -> %d%s'%(w,quote(t),quote(t2),s.const(a[3]),s.const(a[4]),'' if l==100 else ' longest %d'%l))]
            if n=='AskMoongateInput': w,t,_=s.npc_text(a[0]); return [('line','input moongate %s: %s unknown -> %d closed -> %d open -> %d longest %d'%((w,quote(t))+tuple(s.const(x) for x in a[1:])))]
            if n=='SetState': return []
            if n=='ShowEquipment': return [('line',s.nat('nat_panel_back'))]
            if n=='Set' and strip(a[0])[0]=='call' and strip(a[0])[1]=='CreateItem':
                q=strip(a[0]); K=[y for y in rest[:2]]; t=[y[1] for y in K if y[0]=='expr' and y[1][0]=='call']; l=[y for y in t if y[1]=='SetLinkNumber']; p=[y for y in t if y[1]=='SetProperty']
                if not p or s.const(p[0][3][0])!=77: raise No('new item')
                k=dict(P=s.person(q[2]),I=s.num(q[3][0],'I'),N=s.num(p[0][3][1]))
                if l: k['K']=s.num(l[0][3][0])
                return [('line',s.nat('nat_book_q' if l else 'nat_book',**k))]
            if n in('SetLinkNumber','SetProperty') and strip(e[2])[0] in('v','call'): return []
            if n=='touch': return []
            return [('line',s.call(e,False))]
        if k=='new' and 'Conv_Obj170' in e[1] and "('n', 216)" in str(e): return [('line',s.nat('nat_mana'))]
        raise No('statement '+str(e)[:110])
    def const2(s,e): return ~s.const2(e[2]) if e[0]=='un' and e[1]=='~' else s.const(e)
    # ---- the whole function
    def convert(s):
        s.step=None; T=[x for x in s.tree if x[0]!='var' or x[3] is not None]
        T=hand(s.cls,T); s.tree=T
        i=next((i for i,x in enumerate(T) if x[0]=='switch' and s.this_at(x[1])==0x218),None)
        if i is None: raise No('no switch over the step')
        g=str(T[:2])
        for a,n in((T[0],'WaitForParticipants'),(T[1],'FinishStep')):
            if a[0]!='if' or a[2]!=[('ret',)] or ALIAS.get(a[1][1],a[1][1])!=n: raise No('does not begin as usual')
        s.main=T[i]; s.tail=None
        t,f=s.low(T[i+1:],None,None); s.tail=t+([('ret',)] if f else [])
        before,_=s.low(T[2:i],None,None)
        C=s.cases(T[i][2]); steps=[]
        for j,(v,b) in enumerate(C):
            m=[x for x in v if x is not None]; split=len(m)>1 and ('m218' in re.sub(r"\('bin', '=', \('m', \('this',\), 'm218', 'int'\)",'',str(b)) and 'switch' in str(b))
            for vv in ([[x] for x in v] if split else [v]):
                r,f=s.low(b,s.tail,vv[0] if len(vv)==1 else None)
                if f:
                    if j<len(C)-1: n=[x for x in C[j+1][0] if x is not None]; r=r+([('same',n[0])] if n else s.low(C[j+1][1],s.tail,None)[0])
                    else: r=r+s.tail
                steps.append((vv,r))
        body={x:b for v,b in steps for x in v if x is not None}
        steps=[(v,b[:-1]+body[b[-1][1]] if b and b[-1][0]=='same' and len(body[b[-1][1]])<=3 and body[b[-1][1]][-1]==('ret',) else b) for v,b in steps]
        if not any(None in v for v,_ in steps): steps.append(([None],s.tail))
        return before,steps
def func_or(n):
    try: return func(ALIAS.get(n,n))
    except No: return 0
def no(t): raise No(t)
def cnt(x,v): return (x==('v',v))+sum(cnt(y,v) for y in x if isinstance(y,(list,tuple))) if isinstance(x,(list,tuple)) else 0
def set218(b): return "('bin', '=', ('m', ('this',), 'm218'" in str(b) or "'a218'" in str(b)
class Middle(No): pass
def tail(r):
    """takes the marks of `break` away if they are at the end"""
    R=[]
    for i,x in enumerate(r):
        last=i==len(r)-1
        if x[0]=='brk':
            if not last: raise Middle('break')
            continue
        if x[0]=='if' and 'brk' in str(x):
            if not last: raise Middle('break in the middle')
            x=('if',x[1],tail(x[2]),tail(x[3]))
        elif x[0] in('select','random') and "('brk',)" in str(x): x=(x[0],)+x[1:-1]+([(v,tail(b)) for v,b in x[-1]],)
        R.append(x)
    return R
def quote(t): return '@'+t[1:] if t[:1]=='\3' else '"'+t.replace('\\','\\\\').replace('"','\\"').replace('\n','\\n').replace('\r','\\r').replace('\t','\\t')+'"'
def hand(cls,T):
    """three functions with loops, helper variables or an own order: the same thing in a form that lower() knows"""
    if cls=='GypsyConversationProcess':                                                   # the seven questions stand before the switch
        i=next(i for i,x in enumerate(T) if x[0]=='switch' and x[1][0]=='m'); T=T[:3]+[('if',('gypsy',),[('ret',)],[])]+T[i:]
    if cls=='RupertConversationProcess':                                                  # takes up to three blackrocks, counts, gives them back: written out
        T=[x for x in T if x!=('expr',('bin','=',('v','i'),('n',0)))]
        def loops(b):
            for j,x in enumerate(b):
                if x[0]=='while':
                    take=x[2][0]; give=b[j+1][4]; three=b[j+2]; rest=b[j+3:]; assert three[1]==('bin','==',('v','i'),('n',3)) and b[j+1][0]=='for'
                    def after(i): return give*i+(three[2] if i==3 else rest)
                    def more(i): return after(3) if i==3 else [('if',x[1],[take]+more(i+1),after(i))]
                    n=next((k for k,y in enumerate(rest) if y[0] in('case','default')),len(rest)); follow=rest[n:]; rest=rest[:n]
                    return b[:j]+more(0)+loops(follow)
            return b
        def into(b): return [('switch',x[1],loops(x[2])) if x[0]=='switch' else ('if',x[1],into(x[2]),into(x[3])) if x[0]=='if' else x for x in b]
        T=into(T)
    def deep(b):
        """if !Wait() { if !Finish() { switch; StartStep } } -> the usual order"""
        R=[]
        for x in b:
            if x[0]=='if' and not x[3] and x[1][0]=='un' and x[1][1]=='!' and x[1][2][0]=='call' and ALIAS.get(x[1][2][1],x[1][2][1]) in('WaitForParticipants','FinishStep'): R+=[('if',x[1][2],[('ret',)],[])]+deep(x[2])
            elif x[0]=='if' and not x[3] and x[1][0]=='bin' and x[1][1]=='&&' and 'WaitForParticipants' in str(x[1][2]): R+=[('if',x[1][2][2],[('ret',)],[]),('if',x[1][3][2],[('ret',)],[])]+deep(x[2])
            else: R.append(x)
        return R
    return deep(T)

# ---- lines of the file
class Printer:
    def __init__(s): s.R=[]
    def put(s,n,t): s.R.append('    '*n+t)
    def block(s,b,n):
        if not b: s.put(n,'nothing'); return
        i=0; chain=False
        while i<len(b):
            x=b[i]; k=x[0]; was=chain; chain=False
            q=[y[0] for y in b[i:i+5]]
            if q[:5]==['last','set','show','start','ret'] and b[i+1][1]==255: s.put(n,'ask'); return
            if q[:3]==['last','set','show'] and b[i+1][1]==255: s.put(n,'show replies'); i+=3; continue
            if q[:3]==['set','start','ret']: s.put(n,'end' if x[1]==0 else 'go %d'%x[1]); return
            if q[:2]==['start','ret']: s.put(n,'wait'); return
            if k=='ret': s.put(n,'quit'); return
            if k=='set': s.put(n,'next %d'%x[1])
            elif k=='same': s.put(n,'same as step %d'%x[1]); return
            elif k=='line': s.put(n,x[1])
            elif k=='chain':
                for g,t,a in((y[1],y[2],y[3]) for y in x[1]): s.put(n,('more ' if was and (g,t,a)==x[1][0][1:] else '')+'reply'+('' if g==-1 else ' [%s]'%gesture(g))+' %s -> %d'%(quote(t),a))
                chain=True
            elif k=='if': s.iff(x,n)
            elif k=='random':
                s.put(n,'random')
                for w,c in x[1]: s.put(n+1,'option'+(' weight %d'%w if w>1 else '')); s.block(c,n+2)
            elif k=='select':
                s.put(n,'select '+x[1])
                for v,c in x[2]: s.put(n+1,'other' if v is None else 'case '+', '.join(map(str,v))); s.block(c,n+2)
            else: raise No('order of '+' '.join(q))
            i+=1
    def iff(s,x,n,w='if '):
        s.put(n,w+x[1]); s.block(x[2],n+1)
        if x[3]:
            if len(x[3])==1 and x[3][0][0]=='if': s.iff(x[3][0],n,'else if ')
            else: s.put(n,'else'); s.block(x[3],n+1)
def push(b):
    """a pair of ends behind an if (set in both branches, then start, ret) goes into the branches: `if .. go 5`, `go 6` instead of `next 5`"""
    R=[]
    for i,x in enumerate(b):
        if x[0]=='if':
            rest=b[i+1:]
            if rest and all(y[0] in('start','ret') for y in rest) and (setend(x[2]) or setend(x[3])): return R+[('if',x[1],push(x[2]+rest),push(x[3]+rest))]
            R.append(('if',x[1],push(x[2]),push(x[3])))
        elif x[0] in('select','random'):
            rest=b[i+1:]
            if rest and all(y[0] in('start','ret') for y in rest) and any(setend(c) for _,c in x[-1]) and (x[0]=='random' or any(v is None for v,_ in x[-1])): return R+[x[:-1]+([(v,push(c+rest)) for v,c in x[-1]],)]
            R.append(x[:-1]+([(v,push(c)) for v,c in x[-1]],))
        else: R.append(x)
    return R
def setend(b): return bool(b) and (b[-1][0]=='set' or b[-1][0]=='if' and (setend(b[-1][2]) or setend(b[-1][3])))
def flat(b):
    """if A .. (ends) else B: the else is not needed when A ends the step"""
    R=[]
    for i,x in enumerate(b):
        if x[0]=='if':
            a,o=flat(x[2]),flat(x[3])
            if closed(a) and o and i==len(b)-1 and not (len(o)==1 and o[0][0]=='if' and closed(o)): R.append(('if',x[1],a,[])); R+=o; return R
            R.append(('if',x[1],a,o))
        elif x[0] in('select','random'): R.append(x[:-1]+([(v,flat(c)) for v,c in x[-1]],))
        else: R.append(x)
    return R
def closed(b): return bool(b) and (b[-1][0] in('ret','same') or b[-1][0]=='if' and closed(b[-1][2]) and closed(b[-1][3]))
def convert(row,tree):
    at,cls,_,_,about=row; L=Lower(cls,tree); before,steps=L.convert(); name=re.sub(r'(Conversation)?Process$','',cls); P=Printer()
    done=[]
    for v,b in steps:
        b=flat(push(b)); v=[x for x in v if x is not None] if None not in v else None; done.append((v,b))
    if done[-1][0] is None or any(v is None for v,_ in done):                             # "step other: end" is what happens anyway
        done=[(v,b) for v,b in done if not(v is None and [x[0] for x in b]==['set','start','ret'] and b[0][1]==0)]
    if before: P.put(0,'before'); P.block(flat(push(before)),1); P.put(0,'')
    for v,b in done: P.put(0,'step '+(', '.join(map(str,v)) if v else 'other')); P.block(b,1); P.put(0,'')
    t='\n'.join(P.R); t=re.sub('\1(\\d+)\2',lambda m:L.used[int(m[1])],t)
    code=re.sub(r'#.*','',re.sub(r'"(\\.|[^"\\])*"','""',t)); have={int(x) for m in re.finditer(r'^step ([\d, ]+)',code,re.M) for x in m[1].split(',')}
    lost=sorted({int(x) for x in re.findall(r'(?:-> |\bgo |\bnext |same as step )(\d+)',code)}-have-{0,255})
    if lost and '\nstep other' not in '\n'+t: t+='\n# The program jumps to these numbers but has nothing there: the talk ends.\nstep %s\n    end\n'%', '.join(map(str,lost))
    # behind every step: from where it is reached
    src={}; now=[]
    for l in re.sub(r'"(\\.|[^"\\])*"','""',t).split('\n'):
        if m:=re.match(r'step ([\d, ]+)',l): now=[int(x) for x in m[1].split(',')]
        elif l=='before' or l=='step other': now=[]
        for x in re.findall(r'(?:-> |\bgo |\bnext |same as step )(\d+)',l.split('#')[0]):
            for y in now[:1]:
                if y not in src.setdefault(int(x),[]): src[int(x)].append(y)
    def origin(m):
        v=[int(x) for x in m[1].split(',')]; f=sorted({y for x in v for y in src.get(x,[]) if y not in v})
        w=['spoken to']*(1 in v)+(['from '+', '.join(map(str,f[:8]))+(' ..' if len(f)>8 else '')] if f else [])
        return m[0].ljust(20)+'# '+('; '.join(w) or 'started by the game')
    t=re.sub(r'^step (\d[\d, ]*)$',origin,t,flags=re.M)
    head=['# %s. Out of your own copy of the game: do not publish this file.'%re.sub(r'^Slot 004: ','',about).rstrip('.'),'conversation '+name,'program %06X'%at]+['person %s = %d'%(n,k) for k,n in sorted(L.used.items())]
    return name,'\n'.join(head)+'\n\n'+t
def main():
    if TEMPLATE: return templates()
    os.makedirs(OUT+'/files',exist_ok=True); R,_=A.find(); pick=sys.argv[1:]; cp=OUT+'/ast/all.pkl'; C={}
    src=max(os.path.getmtime(M+'/'+r[3]) for r in R)
    if os.path.exists(cp) and os.path.getmtime(cp)>max(src,os.path.getmtime(H+'/conv_ast.py')): C=pickle.load(open(cp,'rb'))
    left=[]; n=0
    skip={'SayProcess','ConversationAnimationProcess','LipMonitorProcess','TopicsProcessor'}
    for r in R:
        if r[1] in skip: continue
        nm=re.sub(r'(Conversation)?Process$','',r[1])
        if pick and nm not in pick: continue
        f=OUT+'/files/%s.txt'%nm
        try:
            if r[0] not in C: C[r[0]]=(r,A.body(r[3],r[2])); C['new']=1
            name,t=convert(r,C[r[0]][1]); open(f,'w',encoding='utf-8').write(t); n+=1
        except No as e:
            left.append((nm,str(e)))
            if os.path.exists(f): os.remove(f)
    if C.pop('new',0): os.makedirs(OUT+'/ast',exist_ok=True); pickle.dump(C,open(cp,'wb'))
    open(OUT+'/files/names.txt','w',encoding='utf-8').write('# Names for the numbers of the flags, as they are in the program: "flag 78" and "flag BRITANNIA_QUEST_RECEIVED" are the same.\n'+''.join('name flag %s = %d\n'%(v,k) for k,v in sorted(FLAG.items())))
    V=sorted({int(l.split('\t')[2],16) for l in open(M+'/config/manifest.tsv',encoding='latin1') if l.startswith('func\t')}|{int(l.split('\t')[0],16) for l in open(M+'/config/names.tsv',encoding='utf-8') if re.match(r'[0-9A-F]{6}\t',l)})
    with open(OUT+'/runs.txt','w') as f:
        f.write('6604A0 %X -\n'%next(v for v in V if v>0x6604A0))                      # for dialogue_test: where the original functions lie
        for r in R:
            if r[1] not in skip: f.write('%X %X %s\n'%(r[0],next(v for v in V if v>r[0]),re.sub(r'(Conversation)?Process$','',r[1])))
    if not pick: open(OUT+'/left_out.txt','w').write(''.join('%s\t%s\n'%x for x in left))
    print('%d conversations written, %d left out'%(n,len(left)))
    for k,c in collections.Counter(re.sub(r'\d+','#',e) for _,e in left).most_common(): print('%4d  %s  %s'%(c,k,', '.join(a for a,e in left if re.sub(r'\d+','#',e)==k)[:80]))
def templates():
    R,_=A.find(); D=H+'/dialogue'; os.makedirs(D,exist_ok=True); C=pickle.load(open(OUT+'/ast/all.pkl','rb')); n=0
    for r in R:
        if r[1] in {'SayProcess','ConversationAnimationProcess','LipMonitorProcess','TopicsProcessor'}: continue
        _,t=convert(r,C[r[0]][1]); open(D+'/%s.txt'%re.sub(r'(Conversation)?Process$','',r[1]),'w',encoding='utf-8').write(t); n+=1
    print(n,'templates')
if __name__=='__main__': main()
