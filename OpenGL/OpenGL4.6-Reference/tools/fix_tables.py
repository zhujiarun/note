#!/usr/bin/env python3
import re,glob,os
BASE='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference'
def split_row(l):
    body=l.strip()
    if body.startswith('|'): body=body[1:]
    if body.endswith('|'): body=body[:-1]
    cells=[];cur=[];esc=False
    for ch in body:
        if esc: cur.append(ch); esc=False; continue
        if ch=='\\': cur.append(ch); esc=True; continue
        if ch=='|': cells.append(''.join(cur).strip()); cur=[]; continue
        cur.append(ch)
    cells.append(''.join(cur).strip())
    return cells
n=0
for f in glob.glob(BASE+'/gl-api/*.md')+glob.glob(BASE+'/glsl-builtin/*.md')+glob.glob(BASE+'/glsl-spec/*.md'):
    L=open(f,encoding='utf-8').read().split('\n'); out=[]; i=0; changed=False
    while i<len(L):
        if L[i].startswith('|') and i+1<len(L) and L[i+1].startswith('|') and set(L[i+1].replace('|','').replace(' ',''))<=set('-:'):
            hdr=split_row(L[i]); ncol=len(hdr)
            out.append(L[i]); out.append(L[i+1]); i+=2
            while i<len(L) and L[i].startswith('|'):
                cells=split_row(L[i])
                if len(cells)!=ncol:
                    if len(cells)>ncol:
                        # drop surplus empty cells
                        keep=[c for c in cells]
                        while len(keep)>ncol and '' in keep: keep.remove('')
                        if len(keep)!=ncol:
                            keep=(keep+['']*ncol)[:ncol]
                    else:
                        keep=cells+['']*(ncol-len(cells))
                    out.append('| '+' | '.join(keep)+' |'); changed=True
                else:
                    out.append(L[i])
                i+=1
            continue
        out.append(L[i]); i+=1
    if changed:
        open(f,'w',encoding='utf-8').write('\n'.join(out)); n+=1
print('修正表格的文件数:',n)
