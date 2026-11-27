#!/usr/bin/env python3
"""Inject Chinese translations into the English markdown pages."""
import os,re,glob,collections
BASE='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference'
ZH=os.path.join(BASE,'_work','zh')

# parse zh files -> {(page, block): text}
zh={}
for f in glob.glob(ZH+'/*.zh.md'):
    txt=open(f,encoding='utf-8').read()
    cur=None;curblock=None;buf=[]
    def flush():
        global cur,curblock,buf
        if cur and curblock is not None:
            zh[(cur,curblock)]='\n'.join(buf).strip('\n')
    for line in txt.split('\n'):
        m=re.match(r'^## PAGE: (\S+)\s+\[kind: (\w+)\]\s*$',line)
        if m:
            flush();cur=m.group(1);curblock=None;buf=[];continue
        m=re.match(r'^### BLOCK: (\S+)\s*$',line)
        if m:
            flush();curblock=m.group(1);buf=[];continue
        if curblock is not None: buf.append(line)
    flush()

stats=collections.Counter();missing=[]
for sub in ('gl-api','glsl-builtin'):
    d=os.path.join(BASE,sub)
    for pf in glob.glob(d+'/*.md'):
        page=os.path.basename(pf)
        txt=open(pf,encoding='utf-8').read()
        for key in set(re.findall(r'<!--T:([\w:.-]+)-->',txt)):
            tr=zh.get((page,key))
            if not tr:
                missing.append((page,key));stats['missing']+=1;continue
            # find marker block, capture prefix ('> ' or '')
            pat=re.compile(r'(^[ \t]*(?:> )?)<!--T:'+re.escape(key)+r'-->\n[ \t]*(?:> )?<!--/T-->',re.M)
            m=pat.search(txt)
            if not m: missing.append((page,key));stats['nopattern']+=1;continue
            pre=m.group(1)
            body='\n'.join((pre+l if l else l) for l in tr.split('\n'))
            txt=txt[:m.start()]+body+txt[m.end():]
            stats['filled']+=1
        open(pf,'w',encoding='utf-8').write(txt)
print(dict(stats))
print('missing:',len(missing), missing[:10])
