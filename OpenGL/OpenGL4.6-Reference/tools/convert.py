#!/usr/bin/env python3
"""DocBook refentry (gl4/) -> structured English Markdown with translatable markers."""
import re, os, glob, json, sys
from lxml import etree

DB='http://docbook.org/ns/docbook'
XI='http://www.w3.org/2001/XInclude'
MML='http://www.w3.org/1998/Math/MathML'
def q(t): return '{%s}%s'%(DB,t)
def lname(el):
    try: return etree.QName(el).localname
    except Exception: return '?'
def collapse(s): return re.sub(r'\s+',' ',s).strip()
def plain(el): return collapse(inline(el)).replace('`','')

INLINE_CODE={'constant','function','type','parameter','varname','enoption','filename',
             'computeroutput','systemitem','property','symbol','structname','interface',
             'prompt','option','replaceable','command','envar','uri','userinput','function'}

def inline(el):
    if isinstance(el.tag,str) and el.tag.startswith('{'+MML): return mathml_text(el)
    out=[]
    if el.text: out.append(el.text)
    for ch in el:
        out.append(inline_child(ch))
        if ch.tail: out.append(ch.tail)
    return ''.join(out)

def inline_child(ch):
    if not isinstance(ch.tag,str): return ''
    if ch.tag.startswith('{'+MML): return mathml_text(ch)
    t=lname(ch)
    if t in INLINE_CODE:
        s=collapse(inline(ch)); return '`%s`'%s if s else ''
    if t=='emphasis':
        s=collapse(inline(ch)); role=ch.get('role')
        if role in ('bold','bolditalic'): return '**%s**'%s
        if role=='italic': return '*%s*'%s
        return s
    if t in ('literal','quote'):
        s=collapse(inline(ch)); return '`%s`'%s if s else ''
    if t=='citerefentry':
        tt=ch.find(q('refentrytitle')); return '`%s`'%plain(tt) if tt is not None else ''
    if t in ('link','xref'):
        s=collapse(inline(ch)); url=ch.get('{http://www.w3.org/1999/xlink}href','')
        return '[%s](%s)'%(s,url) if url else s
    if t=='trademark': return collapse(inline(ch))
    if t=='subscript': return '_%s_'%collapse(inline(ch))
    if t=='superscript': return '^%s^'%collapse(inline(ch))
    if t=='footnote': return ' (%s)'%collapse(inline(ch))
    return inline(ch)

def mathml_text(el):
    t=lname(el)
    kids=[c for c in el if isinstance(c.tag,str) and c.tag.startswith('{'+MML)]
    if t in ('math','mrow','semantics'):
        return ''.join(mathml_text(c) for c in kids) if kids else leaftext(el)
    if t=='mfenced':
        inner=', '.join(mathml_text(c) for c in kids)
        return '(%s)'%inner
    if t=='msub' and len(kids)>=2:
        return '%s_%s'%(mathml_text(kids[0]),mathml_text(kids[1]))
    if t=='msup' and len(kids)>=2:
        return '%s^%s'%(mathml_text(kids[0]),mathml_text(kids[1]))
    if t=='mtable':
        rows=[]
        for r in kids:
            if lname(r)=='mtr':
                rows.append([mathml_text(c) for c in r if lname(c)=='mtd'])
        rows=[r for r in rows if r]
        if not rows: return leaftext(el)
        # single-cell rows are really one list -> comma separated; otherwise rows are tuples
        if all(len(r)==1 for r in rows): return ', '.join(r[0] for r in rows)
        return '; '.join(', '.join(r) for r in rows)
    if t=='mtr':
        return ', '.join(mathml_text(c) for c in kids if lname(c)=='mtd')
    if t=='mtd':
        return ''.join(mathml_text(c) for c in kids) if kids else leaftext(el)
    if t=='mfrac' and len(kids)>=2:
        return '%s/%s'%(mathml_text(kids[0]),mathml_text(kids[1]))
    if t=='msqrt' and kids:
        return 'sqrt(%s)'%''.join(mathml_text(c) for c in kids)
    if t in ('mi','mn','mo','mtext','ms'):
        return leaftext(el)
    if not kids:
        return leaftext(el)
    return ''.join(mathml_text(c) for c in kids)

def leaftext(el):
    return re.sub(r'\s+',' ',''.join(el.itertext())).strip()

def block_children(el, skip_title=True):
    out=[]
    kids=list(el)
    first_title = skip_title and kids and lname(kids[0])=='title'
    if el.text and el.text.strip(): out.append(el.text.strip())
    for i,ch in enumerate(kids):
        if first_title and i==0: continue
        out.append(block_child(ch))
        if ch.tail and ch.tail.strip(): out.append(ch.tail.strip())
    return '\n\n'.join([o for o in out if o and o.strip()])

def block_child(ch):
    if not isinstance(ch.tag,str): return ''
    if ch.tag.startswith('{'+MML): return inline(ch)
    t=lname(ch)
    if t=='para': return collapse(inline(ch))
    if t=='programlisting':
        txt=''.join(ch.itertext()).strip('\n')
        return '```c\n%s\n```'%txt
    if t=='screen': return '```\n%s\n```'%''.join(ch.itertext()).strip('\n')
    if t=='itemizedlist': return render_list(ch,ordered=False)
    if t=='orderedlist': return render_list(ch,ordered=True)
    if t=='variablelist': return render_variablelist(ch)
    if t in ('table','informaltable'): return render_table(ch)
    if t in ('note','warning','caution','tip','important'):
        body=block_children(ch)
        label={'note':'Note','warning':'Warning','caution':'Caution','tip':'Tip','important':'Important'}[t]
        return '> **%s**\n>\n> %s'%(label,body.replace('\n','\n> '))
    if t=='blockquote': return '> '+block_children(ch).replace('\n','\n> ')
    if t=='qandaentry':
        qa=q('question'); aa=q('answer')
        return '**%s**\n\n%s'%(collapse(inline(qa)) if qa is not None else '',
                               block_children(aa) if aa is not None else '')
    if t=='example': return '**Example**\n\n'+block_children(ch)
    if t=='refsect2':
        ti=ch.find(q('title')); name=plain(ti) if ti is not None else ''
        return '### %s\n\n%s'%(name,block_children(ch))
    if t=='bridgehead': return '**%s**'%collapse(inline(ch))
    return block_children(ch)

def render_list(el,ordered):
    lines=[]; i=1
    for li in el.findall(q('listitem')):
        body=block_children(li)
        body='\n'.join(('  '+l if l.strip() else l) for l in body.split('\n'))
        if ordered: lines.append('%d. %s'%(i,body)); i+=1
        else: lines.append('- %s'%body)
    return '\n'.join(lines)

def render_variablelist(el):
    lines=[]
    for vle in el.findall(q('varlistentry')):
        term=vle.find(q('term')); lst=vle.find(q('listitem'))
        name=plain(term) if term is not None else ''
        body=block_children(lst) if lst is not None else ''
        lines.append('**%s** — %s'%(name,body))
    return '\n\n'.join(lines)

def render_table(el):
    """render a docbook table; nested tables' rows must not leak into the outer table"""
    def nearest_table(node):
        p=node.getparent()
        while p is not None:
            if lname(p) in ('table','informaltable'): return p
            p=p.getparent()
        return None
    rows=[]
    for tr in el.iter(q('row')):
        if nearest_table(tr) is not el: continue
        cells=[]
        for c in tr:
            if lname(c) not in ('entry','entrytbl'): continue
            cells.append(render_cell(c))
        if cells: rows.append(cells)
    if not rows: return ''
    hdr=rows[0]; body=rows[1:]
    out=['| '+' | '.join(hdr)+' |','|'+'|'.join(['---']*len(hdr))+'|']
    for r in body:
        r=r+['']*(len(hdr)-len(r))
        out.append('| '+' | '.join(r)+' |')
    return '\n'.join(out)

def render_cell(c):
    """cell text; a nested table becomes inline text"""
    nested=[x for x in c.iter() if lname(x) in ('table','informaltable') and x is not c]
    if nested:
        parts=[]
        for tr in nested[0].iter(q('row')):
            cells=[collapse(inline(x)) for x in tr if lname(x) in ('entry','entrytbl')]
            if cells: parts.append(' '.join(x for x in cells if x))
        txt=' '.join(parts)
        return txt.replace('|','\\|')
    return collapse(inline(c)).replace('|','\\|')

# ---------- version table ----------
APIVERS={}; APIFUN=[]
def load_apiver(path):
    global APIVERS,APIFUN
    if APIVERS: return
    root=etree.parse(path,etree.XMLParser(load_dtd=True,resolve_entities=True,huge_tree=True)).getroot()
    for row in root.findall(q('row')):
        role=row.get('role')
        if role: APIVERS[role]=[collapse(inline(e)) for e in row.findall(q('entry'))]
    fn=os.path.join(os.path.dirname(path),'apifunchead.xml')
    r2=etree.parse(fn,etree.XMLParser(load_dtd=True,resolve_entities=True,huge_tree=True)).getroot()
    thead=r2.find(q('thead'))
    last=None
    for tr in thead.findall(q('row')):
        last=[collapse(inline(e)) for e in tr.findall(q('entry'))]
    APIFUN=last or []

def resolve_version_section(sec):
    out=[]
    for tbl in sec.iter(q('informaltable'), q('table')):
        for tr in tbl.iter(q('row')):
            cells=[]
            for c in tr:
                if lname(c)=='entry':
                    cells.append(collapse(inline(c)).replace('|','\\|'))
                elif c.tag=='{%s}include'%XI:
                    xp=c.get('xpointer','')
                    m=re.search(r"role='([^']+)'",xp)
                    if m and m.group(1) in APIVERS: cells.extend(APIVERS[m.group(1)])
            if cells: out.append(cells)
    return out

def version_min(hdr,cells):
    labels=hdr[1:]; marks=cells[1:]
    for i,m in enumerate(marks):
        if m and m!='-' and i<len(labels): return labels[i]
    return None

# ---------- page conversion ----------
def convert(path):
    root=etree.parse(path,etree.XMLParser(load_dtd=True,resolve_entities=True,huge_tree=True)).getroot()
    if lname(root)!='refentry': return None
    rnv=root.find(q('refnamediv'))
    name=plain(rnv.find(q('refname'))); purpose=plain(rnv.find(q('refpurpose')))
    protos=[]
    fs=root.find(q('refsynopsisdiv'))
    if fs is not None:
        for fp in fs.iter(q('funcprototype')):
            fd=fp.find(q('funcdef'))
            ret=plain(fd) if fd is not None else ''
            fname=''; params=[]
            for pd in fp.findall(q('paramdef')):
                te=pd.find(q('type')); pe=pd.find(q('parameter'))
                typ=plain(te) if te is not None else ''
                pname=plain(pe) if pe is not None else ''
                if not typ and pname:
                    parts=collapse(inline(pd)).replace('`','').rsplit(None,1)
                    if len(parts)==2: typ,pname=parts
                    else: pname=parts[0]
                params.append((typ,pname))
                if not fname:
                    fn=pe.find(q('function')) if pe is not None else None
                    if fn is not None: fname=plain(fn)
            if not fname:
                fn=fd.find(q('function')) if fd is not None else None
                if fn is not None:
                    fname=plain(fn); ret=collapse(inline(fd).replace(fn,'')).strip() if False else ' '.join(
                        [t for t in plain(fd).split() if t not in (fname,)]).strip()
            protos.append((ret,fname,params))
    secs=[]
    for rs in root.findall(q('refsect1')):
        ti=rs.find(q('title')); secs.append((plain(ti) if ti is not None else '',rs))
    return dict(name=name,purpose=purpose,protos=protos,secs=secs)

def param_descs(secs):
    descs={}
    for title,rs in secs:
        if not title.lower().startswith('parameters'): continue
        for vl in rs.iter(q('variablelist')):
            for vle in vl.findall(q('varlistentry')):
                term=vle.find(q('term')); lst=vle.find(q('listitem'))
                if term is None: continue
                nm=plain(term).strip()
                body=block_children(lst) if lst is not None else ''
                descs[nm.lower()]=body
    return descs

def build_page(info):
    name=info['name']; purpose=info['purpose']; protos=info['protos']; secs=info['secs']
    trans={'purpose':purpose}
    L=['# %s'%name,'','> **用途 / Purpose**','>','> <!--T:purpose-->','> <!--/T-->','>','> %s'%purpose,'',
       '**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/%s.xml`)'%name,'']
    L+=['## 声明 / C Specification','']
    groups=[]
    for ret,fname,params in protos:
        sig='%s %s(%s)'%(ret,fname,', '.join(('%s %s'%(t,n)).strip() for t,n in params))
        for g in groups:
            if g[0]==fname: g[1].append((sig,params)); break
        else: groups.append([fname,[(sig,params)]])
    for fname,sigs in groups:
        L+=['```c']+[s+';' for s,_ in sigs]+['```','']
    descs=param_descs(secs)
    if descs:
        L+=['## 参数 / Parameters','']
        for fname,sigs in groups:
            if len(groups)>1: L+=['### %s'%fname,'']
            seen=[]
            for sig,params in sigs:
                for t,n in params:
                    if n.lower() not in [x[0].lower() for x in seen]: seen.append((n,t))
            L+=['| 参数 Parameter | 类型 Type | 说明 Description |','|---|---|---|']
            for n,t in seen:
                d=descs.get(n.lower(),'')
                dc=d.replace('\n','<br>').replace('|','\\|') if d else '—'
                L.append('| `%s` | `%s` | %s |'%(n,t,dc))
            L.append('')
    for title,rs in secs:
        low=title.lower()
        if low.startswith('description'):
            key='desc' if low=='description' else 'desc:'+title.split('for',1)[-1].strip()
            L+=['## 说明 / Description' if low=='description' else '## 说明 / %s'%title,'',
                '<!--T:%s-->'%key,'<!--/T-->','','**English original**','',block_children(rs),'']
            trans[key]=block_children(rs)
        elif low.startswith('notes'):
            key='notes' if low=='notes' else 'notes:'+title.split('for',1)[-1].strip()
            L+=['## 注意 / Notes' if low=='notes' else '## 注意 / %s'%title,'',
                '<!--T:%s-->'%key,'<!--/T-->','','**English original**','',block_children(rs),'']
            trans[key]=block_children(rs)
        elif low.startswith('errors'):
            L+=['## 错误 / Errors','',block_children(rs),'']
        elif low.startswith('associated gets'):
            L+=['## 关联查询 / Associated Gets','',block_children(rs),'']
        elif low.startswith('version support'):
            L+=['## 版本支持 / Version Support','',
                '**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**',
                '（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）','']
            hdr=[h.replace('**','') for h in APIFUN[:]]
            nlab=len(hdr)-1
            for cells in resolve_version_section(rs):
                if len(cells)<2: continue
                marks=[c.replace('`','').replace('**','') for c in cells[1:]]
                marks=marks[:nlab]+['-']*max(0,nlab-len(marks))
                L+=['| Function | '+' | '.join(hdr[1:])+' |',
                    '|'+'|'.join(['---']*(nlab+1))+'|',
                    '| `%s` | '%cells[0].replace('`','')+' | '.join(marks)+' |','']
        elif low.startswith('see also'):
            body=block_children(rs).rstrip().rstrip(',')
            L+=['## 相关函数 / See Also','',body,'']
        elif low.startswith('examples'):
            L+=['## 示例 / Examples','',block_children(rs),'']
        elif low.startswith('copyright'):
            L+=['---','','*%s*'%collapse(block_children(rs)),'']
    info['trans']=trans
    return '\n'.join(L)

SKIP={'apifunchead.xml','apiversion.xml','baseformattable.xml','bufferbindings.xml',
      'compressedformattable.xml','funchead.xml','internalformattable.xml',
      'texboformattable.xml','varhead.xml','version.xml','math.ent','isoamsb.ent','isoamsc.ent',
      'isogrk3.ent','isonum.ent','isotech.ent','mmlextra.ent'}

def main():
    apidir,outdir,kind=sys.argv[1],sys.argv[2],sys.argv[3]
    prefix=sys.argv[4] if len(sys.argv)>4 else ''
    load_apiver(os.path.join(apidir,'apiversion.xml'))
    os.makedirs(outdir,exist_ok=True)
    meta=[]
    for f in sorted(glob.glob(os.path.join(apidir,'*.xml'))):
        base=os.path.basename(f)
        if base in SKIP: continue
        if prefix and not base.startswith(prefix): continue
        try:
            info=convert(f)
            if not info: continue
            md=build_page(info)
        except Exception as e:
            print('ERR',base,type(e).__name__,e); continue
        open(os.path.join(outdir,base[:-4]+'.md'),'w',encoding='utf-8').write(md)
        bdir=os.path.join(os.path.dirname(outdir),'blocks_'+kind)
        os.makedirs(bdir,exist_ok=True)
        json.dump(info['trans'],open(os.path.join(bdir,base[:-4]+'.json'),'w'),ensure_ascii=False,indent=1)
        meta.append(dict(file=base[:-4]+'.md',name=info['name'],kind=kind,purpose=info['purpose'],
                         nproto=len(info['protos']),chars=len(md)))
    json.dump(meta,open(os.path.join(outdir,'_meta.json'),'w'),indent=1,ensure_ascii=False)
    print('wrote',len(meta),'->',outdir)

if __name__=='__main__': main()
