#!/usr/bin/env python3
"""Turn See Also / Associated Gets references into links to sibling pages."""
import re,glob,os
BASE='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference'
api={os.path.basename(f)[:-3] for f in glob.glob(BASE+'/gl-api/*.md')}
glsl={os.path.basename(f)[:-3] for f in glob.glob(BASE+'/glsl-builtin/*.md')}
known=api|glsl
def link(m):
    name=m.group(1)
    if name in api:      return '[`%s`](./%s.md)'%(name,name)
    if name in glsl:     return '[`%s`](../glsl-builtin/%s.md)'%(name,name)
    return m.group(0)
n=0
for sub in ('gl-api','glsl-builtin'):
    for f in glob.glob(os.path.join(BASE,sub,'*.md')):
        t=open(f,encoding='utf-8').read()
        orig=t
        # See Also section
        def fix_seealso(m):
            body=m.group(2)
            body=re.sub(r'`([A-Za-z_][A-Za-z0-9_]*)`',link,body)
            return m.group(1)+body+m.group(3)
        t=re.sub(r'(## 相关函数 / See Also\n\n)(.*?)(\n\n---)',fix_seealso,t,flags=re.S)
        # Associated Gets first column
        def fix_gets(m):
            row=m.group(0)
            return re.sub(r'\| `([A-Za-z_][A-Za-z0-9_]*)` \|',lambda mm: link(mm)+' |',row)
        t=re.sub(r'^\| `[A-Za-z_][A-Za-z0-9_]*` \|.*$',fix_gets,t,flags=re.M)
        if t!=orig:
            open(f,'w',encoding='utf-8').write(t); n+=1
print('linkified pages:',n,'known names:',len(known))
