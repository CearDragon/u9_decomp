"""conv_ast.py: C++ source of the Run functions -> small trees (tuples), by clang's syntax tree. Used by conv2text.py.
Tree forms: ('n',5) ('v',name) ('m',obj,field,type) ('call',name,obj or None,args) ('bin',op,a,b) ('un',op,a) ('?',c,a,b) ('idx',a,i) ('cast',type,x) ('new',type,args) ('ctor',type,args)
statements: ('expr',e) ('if',c,then,else) ('switch',e,[...]) ('case',n) ('default',) ('break',) ('ret',) ('var',name,type,init) ('for',i,c,s,b) ('while',c,b) ('do',b,c) ('goto',l) ('label',l,s)"""
import json,os,re,subprocess,glob
H=os.path.dirname(os.path.abspath(__file__)); M=os.path.dirname(os.path.dirname(H))
FLAGS=['clang-cl','--target=i686-pc-windows-msvc','/c','/nologo','/X','/Iinclude','/GX','/w','/GR-','-fms-compatibility-version=13','/Zc:wchar_t-','-Wno-address-of-temporary','-Wno-c++11-narrowing','/FI'+M+'/port/compat.h','-Xclang','-ast-dump=json','-fsyntax-only']
def find():
    """every Run function of a conversation: (address, class, function name in the source, file, comment)"""
    R=[]; N={}
    for l in open(M+'/config/names.tsv',encoding='utf-8'):
        r=l.rstrip('\n').split('\t')
        if len(r)>4 and r[2]=='Run': N[r[0].upper()]=(r[1],r[4])
    for f in sorted(glob.glob(M+'/src/conversation/*.cpp')):
        s=open(f,encoding='latin1').read()
        for m in re.finditer(r'^// ([0-9A-F]{6}) (\w+)::Run: (.*)\n(?:(?://|/\*).*\n)*[\w ]+?\b(\w+)::(\w+)\(\)',s,re.M): R.append((int(m[1],16),m[2],m[4]+'::'+m[5],os.path.relpath(f,M),m[3]))
    return R,N
def ty(n): t=n.get('type',{}); return t.get('desugaredQualType',t.get('qualType','')).replace('__attribute__((thiscall))','').strip()
SKIP={'ImplicitCastExpr','ParenExpr','ExprWithCleanups','MaterializeTemporaryExpr','ConstantExpr','CXXBindTemporaryExpr','CXXDefaultArgExpr','FullExpr'}
def E(n):
    k=n['kind']; i=n.get('inner',[])
    if k in SKIP: 
        if k=='ImplicitCastExpr' and n.get('castKind') in ('IntegralCast','FloatingToIntegral','IntegralToFloating','FloatingCast') : 
            x=E(i[0]); return x if x[0]=='n' or ty(n) in ('int','unsigned int') and n['castKind']=='IntegralCast' else ('cast',ty(n),x)
        return E(i[0])
    if k=='IntegerLiteral' or k=='CharacterLiteral': return ('n',int(n['value']))
    if k=='FloatingLiteral': return ('f',float(n['value']))
    if k=='CXXBoolLiteralExpr': return ('n',int(n['value']))
    if k=='StringLiteral': return ('s',json.loads(n['value']) if n['value'][0]=='"' else n['value'])
    if k=='DeclRefExpr': return ('v',n['referencedDecl']['name'])
    if k=='CXXThisExpr': return ('this',)
    if k=='MemberExpr': return ('m',E(i[0]),n.get('name'),ty(n))
    if k in('CXXMemberCallExpr','CallExpr','CXXOperatorCallExpr'):
        f=E(i[0]); a=tuple(E(x) for x in i[1:])
        if f[0]=='m': return ('call',f[2],f[1],a)
        return ('call',f[1] if f[0]=='v' else f,None,a)
    if k in('BinaryOperator','CompoundAssignOperator'): return ('bin',n['opcode'],E(i[0]),E(i[1]))
    if k=='UnaryOperator': return ('un',('post' if n.get('isPostfix') else '')+n['opcode'],E(i[0]))
    if k=='ConditionalOperator': return ('?',E(i[0]),E(i[1]),E(i[2]))
    if k=='ArraySubscriptExpr': return ('idx',E(i[0]),E(i[1]),ty(n))
    if k in('CStyleCastExpr','CXXFunctionalCastExpr','CXXStaticCastExpr'):
        x=E(i[-1]); t=ty(n)
        return x if n.get('castKind') in('NoOp','BitCast','PointerToIntegral','IntegralToPointer','ArrayToPointerDecay','LValueToRValue') and '*' not in t and t in('int','unsigned int') else ('cast',t,x)
    if k in('CXXConstructExpr','CXXTemporaryObjectExpr'): return ('ctor',ty(n),tuple(E(x) for x in i))
    if k=='CXXNewExpr': return ('new',ty(n),tuple(E(x) for x in i))
    if k=='CXXDeleteExpr': return ('delete',E(i[0]))
    return ('??',k,tuple(E(x) for x in i if 'kind' in x))
def S(n):
    """list of statements"""
    k=n['kind']; i=n.get('inner',[])
    if k=='CompoundStmt': return [y for x in i for y in S(x)]
    if k=='NullStmt': return []
    if k=='DeclStmt': return [('var',x.get('name'),ty(x),E(x['inner'][0]) if x.get('inner') else None) for x in i if x['kind']=='VarDecl']
    if k=='IfStmt': 
        if n.get('hasVar') or n.get('hasInit'): return [('??',k)]
        return [('if',E(i[0]),S(i[1]),S(i[2]) if len(i)>2 else [])]
    if k=='SwitchStmt': return [('switch',E(i[0]),S(i[1]))]
    if k=='CaseStmt': return [('case',E(i[0])[1])]+S(i[1])
    if k=='DefaultStmt': return [('default',)]+S(i[0])
    if k=='BreakStmt': return [('break',)]
    if k=='ContinueStmt': return [('continue',)]
    if k=='ReturnStmt': return [('ret',)]
    if k=='WhileStmt': return [('while',E(i[0]),S(i[1]))]
    if k=='DoStmt': return [('do',S(i[0]),E(i[1]))]
    if k=='ForStmt': j=[x if 'kind' in x else None for x in i]; return [('for',S(j[0]) if j[0] else [],E(j[2]) if j[2] else None,E(j[3]) if j[3] else None,S(j[4]))]
    if k=='GotoStmt': return [('goto',n.get('targetLabelDeclId'))]
    if k=='LabelStmt': return [('label',n.get('declId'),n['name'])]+S(i[0])
    return [('expr',E(n))]
def body(file,fn):
    name=fn.split('::')[1]; p=subprocess.run(FLAGS+['-Xclang','-ast-dump-filter='+name,file],cwd=M,capture_output=True)
    d=json.JSONDecoder(); t=p.stdout.decode('latin1'); o=0; best=None
    while o<len(t):
        while o<len(t) and t[o] in ' \n\r': o+=1
        if o>=len(t): break
        if t[o]!='{': o=t.index('\n',o)+1; continue
        x,o=d.raw_decode(t,o)
        if x.get('kind')=='CXXMethodDecl' and '@'+fn.split('::')[0]+'@@' in x.get('mangledName','') and x.get('name')==name:
            for c in x.get('inner',[]):
                if c['kind']=='CompoundStmt': best=c
    if best is None: raise Exception('no tree: '+p.stderr.decode()[:300])
    return S(best)
