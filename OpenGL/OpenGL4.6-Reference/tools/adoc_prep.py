#!/usr/bin/env python3
"""Preprocess GLSL spec asciidoc: conditionals (block + inline), includes, attributes, BNF blocks."""
import re,os,sys
ROOT='/tmp/glslrepo'
ATTRS={'apiname':'OpenGL','apiversion':'4.6','slabbrev':'GLSL','version':'460',
       'minor':'4.60','revision':'9','revnumber':'4.60.9','slname':'OpenGL Shading Language',
       'apispec':'OpenGL Specification','compiletimeerror':'compile-time error',
       'authors':'Graeme Leese, Broadcom (Editor); John Kessenich (Author); Dave Baldwin and Randi Rost (Version 1.1 Authors)',
       'chapters':'chapters','config':'config'}
KEEP={'GLSL'}

def subst(s):
    for _ in range(4):
        s2=re.sub(r'\{(\w+)\}',lambda m:ATTRS.get(m.group(1),m.group(0)),s)
        if s2==s: break
        s=s2
    return s

BLOCK_RE=re.compile(r'^(ifdef|ifndef|endif)::([\w.]*)\[\]$')
INLINE_RE=re.compile(r'^(ifdef|ifndef|endif)::([\w.]*)\[(.*)\]$')

def resolve(lines):
    out=[];stack=[]  # stack of bools (emit?)
    for raw in lines:
        line=raw.rstrip('\n'); s=line.strip()
        m=BLOCK_RE.match(s)
        if m:
            kind,attr=m.group(1),m.group(2)
            if kind=='ifdef': stack.append(attr in KEEP)
            elif kind=='ifndef': stack.append(attr not in KEEP)
            else:
                if stack: stack.pop()
            continue
        m=INLINE_RE.match(s)
        if m:
            kind,attr,content=m.group(1),m.group(2),m.group(3)
            if kind=='endif': continue
            emit=(attr in KEEP) if kind=='ifdef' else (attr not in KEEP)
            if emit and all(stack): out.append(line)
            continue
        if all(stack): out.append(line)
    return out

def bnf(lines):
    """convert [role="bnf"] -- ... -- literal blocks into fenced code"""
    out=[];i=0
    while i<len(lines):
        s=lines[i].strip()
        if s=='[role="bnf"]' and i+1<len(lines) and lines[i+1].strip()=='--':
            out.append('```bnf'); i+=2
            while i<len(lines) and lines[i].strip()!='--':
                out.append(lines[i]); i+=1
            out.append('```'); i+=1
            continue
        out.append(lines[i]); i+=1
    return out

def process(path,seen=None):
    seen=seen if seen is not None else set()
    if path in seen: return []
    seen.add(path)
    lines=open(path,encoding='utf-8').read().split('\n')
    lines=resolve(lines)
    out=[]
    for line in lines:
        m=re.match(r'^include::([^\[]+)\[',line.strip())
        if m:
            full=os.path.join(ROOT,subst(m.group(1)))
            if os.path.exists(full):
                out.extend(process(full,seen)); out.append('')
            else: out.append('<!-- missing include: %s -->'%m.group(1))
            continue
        out.append(subst(line))
    return bnf(out)

if __name__=='__main__':
    src=process(sys.argv[1])
    open(sys.argv[2],'w',encoding='utf-8').write('\n'.join(src))
    print('lines:',len(src))
