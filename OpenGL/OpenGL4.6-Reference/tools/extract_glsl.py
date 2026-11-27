#!/usr/bin/env python3
import os,re,glob,json,sys
SPEC='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference/glsl-spec'
OUT='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference/_work/gspec_batches'
os.makedirs(OUT,exist_ok=True)
blocks=[]
for f in sorted(glob.glob(SPEC+'/*.md')):
    ch=os.path.basename(f)
    txt=open(f,encoding='utf-8').read()
    for m in re.finditer(r'<!--P:(\d+)-->\n(.*?)\n<!--/P-->',txt,re.S):
        body=m.group(2).strip()
        if not body: continue
        blocks.append(dict(chapter=ch,id=m.group(1),text=body,words=len(body.split())))
print('blocks:',len(blocks),'words:',sum(b['words'] for b in blocks))
bych={}
for b in blocks: bych.setdefault(b['chapter'],[]).append(b)
# batch: keep chapter blocks together but split large chapters
batches=[];cur=[];curw=0;curch=None
for ch,bs in bych.items():
    for b in bs:
        if cur and (curw+b['words']>900 or curch!=ch):
            batches.append(cur);cur=[];curw=0
        cur.append(b);curw+=b['words'];curch=ch
if cur: batches.append(cur)
plan=[]
for i,b in enumerate(batches):
    fn='gspec_%03d.md'%i
    with open(os.path.join(OUT,fn),'w',encoding='utf-8') as fh:
        fh.write('# GLSL 规范批次 %d — %d 段 — 约 %d 词\n\n'%(i,len(b),sum(x['words'] for x in b)))
        for x in b:
            fh.write('## CHAPTER: %s\n### BLOCK: %s\n\n%s\n\n'%(x['chapter'],x['id'],x['text']))
    plan.append(dict(batch=fn,blocks=len(b),words=sum(x['words'] for x in b),chapters=sorted(set(x['chapter'] for x in b))))
json.dump(plan,open(os.path.join(OUT,'_plan.json'),'w'),indent=1,ensure_ascii=False)
print('batches:',len(batches))
for p in plan[:5]: print('  ',p['batch'],p['words'],'words',p['blocks'],'blocks')
