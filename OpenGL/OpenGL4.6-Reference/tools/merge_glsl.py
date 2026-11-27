#!/usr/bin/env python3
import os,re,glob
BASE='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference'
ZH=os.path.join(BASE,'_work','gspec_zh')
zh={}
for f in glob.glob(ZH+'/*.zh.md'):
    cur=None;bid=None;buf=[]
    def flush():
        global cur,bid,buf
        if cur and bid is not None:
            t='\n'.join(buf).strip('\n')
            if t: zh[(cur,bid)]=t
    for line in open(f,encoding='utf-8').read().split('\n'):
        m=re.match(r'^## CHAPTER: (\S+)\s*$',line)
        if m: flush();cur=m.group(1);bid=None;buf=[];continue
        m=re.match(r'^### BLOCK: (\S+)\s*$',line)
        if m: flush();bid=m.group(1);buf=[];continue
        if bid is not None: buf.append(line)
    flush()
print('zh blocks parsed:',len(zh))
filled=0;miss=[]
for pf in glob.glob(os.path.join(BASE,'glsl-spec','*.md')):
    ch=os.path.basename(pf); txt=open(pf,encoding='utf-8').read()
    def rep(m):
        global filled
        t=zh.get((ch,m.group(1)))
        if not t: miss.append((ch,m.group(1))); return m.group(0)
        filled+=1
        q='\n'.join(('> '+l if l else '>') for l in t.split('\n'))
        return q+'\n\n'+m.group(0)
    txt=re.sub(r'<!--P:(\d+)-->',rep,txt)
    # drop markers
    txt=re.sub(r'\n<!--/P-->','\n',txt)
    open(pf,'w',encoding='utf-8').write(txt)
print('filled:',filled,'missing:',len(miss),miss[:10])
