#!/usr/bin/env python3
"""Build GLSL spec chapters: adoc -> docbook -> markdown, with translatable paragraph markers."""
import os,re,subprocess,sys,json,glob
sys.path.insert(0,'/tmp/work')
from adoc_prep import process as prep
REPO='/tmp/glslrepo'; WORK='/tmp/work/glslsrc'
OUT=sys.argv[1] if len(sys.argv)>1 else '/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference/glsl-spec'
MATHATTR={'cdot':'·','pi':'π','vert':'|','leq':'≤','geq':'≥','delta':'Δ','vbar':'‖',
          'neq':'≠','lambda':'λ','times':'×','xyz':'x/y/z'}
CH=['preamble','introduction','overview','basics','variables','operators','statements',
    'builtins','builtinfunctions','interfacematching','grammar','iocounting',
    'acknowledgements','references','spirvmappings']
os.makedirs(WORK,exist_ok=True); os.makedirs(OUT,exist_ok=True)
env=dict(os.environ,GEM_HOME='/tmp/gems',GEM_PATH='/tmp/gems',PATH='/tmp/gems/bin:'+os.environ['PATH'])
meta=[]
for ch in CH:
    src=os.path.join(REPO,'chapters',ch+'.adoc')
    pre=prep(src)
    title=''
    for l in pre:
        if l.startswith('= '): title=l[2:].strip(); break
    pre=[l for l in pre if not l.startswith('= ')]
    prepath=os.path.join(WORK,ch+'.pre.adoc')
    open(prepath,'w',encoding='utf-8').write('\n'.join(pre))
    db=os.path.join(WORK,ch+'.db.xml')
    r=subprocess.run(['asciidoctor','-b','docbook5','-o',db,prepath],env=env,capture_output=True,text=True)
    if r.returncode!=0: print('ASCIIDOCTOR ERR',ch,r.stderr[:200]); continue
    md=os.path.join(WORK,ch+'.md')
    r=subprocess.run(['pandoc','-f','docbook','-t','gfm','--wrap=none',md+'.tmp' if False else db,'-o',md],
                     capture_output=True,text=True)
    if r.returncode!=0: print('PANDOC ERR',ch,r.stderr[:200]); continue
    txt=open(md,encoding='utf-8').read()
    # remaining attributes
    for k,v in MATHATTR.items(): txt=txt.replace('{%s}'%k,v)
    txt=re.sub(r'image::\{?images\}?/([\w.]+)\[\]',r'images/\1',txt)
    txt=re.sub(r'\{[a-zA-Z]+\}','',txt)
    # mark translatable prose paragraphs
    lines=txt.split('\n'); out=[]; in_code=False; n=0; i=0
    while i<len(lines):
        l=lines[i]
        if l.strip().startswith('```'): in_code=not in_code; out.append(l); i+=1; continue
        if in_code: out.append(l); i+=1; continue
        if not l.strip():
            out.append(l); i+=1; continue
        if l.startswith('#') or l.startswith('|') or l.startswith('![') or l.startswith('---'):
            out.append(l); i+=1; continue
        # gather prose run until blank/table/code/heading
        buf=[]; j=i
        while j<len(lines) and lines[j].strip() and not lines[j].startswith('|') \
              and not lines[j].startswith('#') and not lines[j].strip().startswith('```') \
              and not lines[j].startswith('!['):
            buf.append(lines[j]); j+=1
        n+=1
        out.append('<!--P:%d-->'%n); out.extend(buf); out.append('<!--/P-->')
        i=j
    # shift headings down one level (pandoc dropped the chapter title)
    shifted=[];ic=False
    for l in out:
        if l.strip().startswith('```'): ic=not ic; shifted.append(l); continue
        if not ic and l.startswith('#'): l='#'+l
        shifted.append(l)
    out=shifted
    final='# %s\n\n'%title + '\n'.join(out)
    open(os.path.join(OUT,ch+'.md'),'w',encoding='utf-8').write(final)
    meta.append(dict(chapter=ch,title=title,paras=n,words=len(txt.split())))
    print('%-22s title=%-40s paras=%4d words=%6d'%(ch,title[:40],n,len(txt.split())))
json.dump(meta,open(os.path.join(WORK,'_meta.json'),'w'),indent=1,ensure_ascii=False)
print('chapters:',len(meta),'total words:',sum(m['words'] for m in meta))
