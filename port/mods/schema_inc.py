"""schema_inc.py OUT [FOLDER]: schema/*.txt (or FOLDER/*.txt) as C texts, compiled into tables.c (dialogue_extract.c)"""
import glob,os,sys
H=os.path.dirname(os.path.abspath(__file__)); D=sys.argv[2] if len(sys.argv)>2 else 'schema'; o='/* made by schema_inc.py */\n'
for f in sorted(glob.glob(H+'/'+D+'/*.txt')):
    o+='"%s/%s",\n'%(D,os.path.basename(f))+''.join('  "%s\\n"\n'%l.rstrip('\n').replace('\\','\\\\').replace('"','\\"') for l in open(f,encoding='utf-8'))+',\n'
if not os.path.exists(sys.argv[1]) or open(sys.argv[1],encoding='utf-8').read()!=o: open(sys.argv[1],'w',encoding='utf-8').write(o)
