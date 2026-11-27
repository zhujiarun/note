#!/usr/bin/env python3
import glob,os,json,sys
SRC=sys.argv[1]; OUT=sys.argv[2]; TARGET=int(sys.argv[3]) if len(sys.argv)>3 else 900
pages=[]
for kind in ('glapi','glsl'):
    bd=os.path.join(SRC,'blocks_'+kind)
    for f in sorted(glob.glob(bd+'/*.json')):
        blocks=json.load(open(f,encoding='utf-8'))
        blocks={k:v for k,v in blocks.items() if v and v.strip()}
        if not blocks: continue
        wc=sum(len(v.split()) for v in blocks.values())
        pages.append(dict(file=os.path.basename(f)[:-5]+'.md',kind=kind,blocks=blocks,words=wc))
pages.sort(key=lambda p:(-p['words'],p['file']))
batches=[];cur=[];curw=0
for p in pages:
    if cur and curw+p['words']>TARGET:
        batches.append(cur);cur=[];curw=0
    cur.append(p);curw+=p['words']
if cur: batches.append(cur)
os.makedirs(OUT,exist_ok=True); plan=[]
for i,b in enumerate(batches):
    fn='batch_%03d.md'%i
    with open(os.path.join(OUT,fn),'w',encoding='utf-8') as fh:
        fh.write('# Batch %d — %d pages — ~%d words source prose\n\n'%(i,len(b),sum(x['words'] for x in b)))
        for p in b:
            fh.write('## PAGE: %s  [kind: %s]\n\n'%(p['file'],p['kind']))
            for key,en in p['blocks'].items():
                fh.write('### BLOCK: %s\n\n%s\n\n'%(key,en))
    plan.append(dict(batch=fn,pages=[x['file'] for x in b],kinds=sorted(set(x['kind'] for x in b)),
                     words=sum(x['words'] for x in b)))
json.dump(plan,open(os.path.join(OUT,'_plan.json'),'w'),indent=1,ensure_ascii=False)
tot=sum(p['words'] for p in pages)
print('pages:',len(pages),'words:',tot,'batches:',len(batches))
print('sizes:',[x['words'] for x in plan])
