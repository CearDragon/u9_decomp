"""asmguard.py: puts '#ifdef U9_NO_MSASM' with C beside the two __asm idioms of the source (float to int; int 3). Used once; safe to repeat."""
import re,glob,os
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)),'..'))
V=r'([\w.]+)'
TR=re.compile(r'__asm\s*\{\s*fld\s+(?:dword ptr\s+)?'+V+r'\s*;?\s*fstcw\s+'+V+r'\s*;?\s*f?wait\s*;?\s*mov\s+ax,\s*(?:word ptr\s+)?\2\s*;?\s*or\s+ah,\s*(?:0Ch|0x0c|12)\s*;?\s*mov\s+'+V+r',\s*ax\s*;?\s*fldcw\s+\3\s*;?\s*fistp\s+(?:dword ptr\s+)?'+V+r'\s*;?\s*fldcw\s+\2\s*;?\s*\}',re.I)
RN=re.compile(r'__asm\s*\{\s*fld\s+'+V+r'\s*(?:\}\s*__asm\s*\{)?\s*fistp\s+'+V+r'\s*\}',re.I)
BP=re.compile(r'(?<=\{) __asm int 3 (?=\})')
def g(c): return lambda m:'\n#ifdef U9_NO_MSASM\n    '+c(m)+'\n#else\n    '+m[0].strip()+'\n#endif\n'
def main():
    n=[0,0,0]
    for f in sorted(glob.glob('src/**/*.cpp',recursive=True)+glob.glob('stubs/**/*.cpp',recursive=True)+glob.glob('include/**/*.h',recursive=True)):
        s=open(f,newline='').read()
        if 'U9_NO_MSASM' in s or '__asm' not in s: continue
        t=s
        for i,(r,c) in enumerate(((TR,lambda m:'%s = (int)%s;'%(m[4],m[1])),(RN,lambda m:'%s = u9_round(%s);'%(m[2],m[1])),(BP,lambda m:'__builtin_trap();'))):
            for m in r.finditer(t):
                a=t.rfind('\n',0,m.start())+1; assert not t[a:t.find('\n',m.end())].rstrip().endswith('\\') and '//' not in t[a:m.start()],(f,t[a:m.end()])
            t,k=r.subn(g(c),t); n[i]+=k
        if t!=s:
            if '\r\n' in s: t=t.replace('\r\n','\n').replace('\n','\r\n')
            open(f,'w',newline='').write(t)
    print('truncate %d, round %d, int 3 %d'%tuple(n))
if __name__=='__main__': main()
