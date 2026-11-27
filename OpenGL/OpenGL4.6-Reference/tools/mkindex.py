#!/usr/bin/env python3
import re,glob,os,json,collections
BASE='/sessions/elegant-beautiful-ride/mnt/outputs/OpenGL4.6-Reference'
def load(sub):
    out=[]
    for f in sorted(glob.glob(os.path.join(BASE,sub,'*.md'))):
        t=open(f,encoding='utf-8').read()
        name=os.path.basename(f)[:-3]
        zh=''; m=re.search(r'> \*\*中文\*\*：\n((?:> .*\n)+)',t)
        if m: zh=re.sub(r'^> ?','',m.group(1),flags=re.M).strip().replace('\n',' ')
        sig=''; m=re.search(r'```c\n(.*?)\n```',t,re.S)
        if m: sig=' / '.join(x.strip() for x in m.group(1).strip().split('\n'))
        en=''; m=re.search(r'> \*\*EN\*\*：\n((?:> .*\n)+)',t)
        if m: en=re.sub(r'^> ?','',m.group(1),flags=re.M).strip().replace('\n',' ')
        out.append(dict(name=name,zh=zh,en=en,sig=sig,file='%s/%s.md'%(sub,name)))
    return out
api=load('gl-api'); glsl=load('glsl-builtin')
vars_=[x for x in glsl if x['name'].startswith('gl_')]
funcs=[x for x in glsl if not x['name'].startswith('gl_')]

API_CATS=[
 ('着色器、程序与 uniform',r'Shader|Program|Uniform|AttribLocation|Subroutine|Dispatch|FragData'),
 ('顶点与顶点属性',r'Vertex|Attrib|ArrayElement'),
 ('缓冲区与内存映射',r'Buffer|MapBuffer|Unmap|MemoryObject'),
 ('纹理与采样器',r'Tex|Sampler|Mipmap|CopyImage'),
 ('帧缓冲与渲染目标',r'Framebuffer|Renderbuffer|Blit|ReadPixels|GetTexImage|GetFramebuffer|DrawBuffer|ReadBuffer'),
 ('图元绘制',r'^glDraw|^glMultiDraw|Primitive|Patch'),
 ('几何/曲面/计算着色器',r'Geometry|Tess|Compute'),
 ('变换反馈',r'TransformFeedback'),
 ('同步、查询与对象管理',r'Sync|Query|Fence|ObjectLabel|ObjectName|ObjectPtrLabel|MemoryBarrier'),
 ('状态控制与像素存储',r'Enable|Disable|Hint|Flush|Finish|Clear|PixelStore|PointSize|LineWidth|Polygon|Cull|Depth|Stencil|Blend|Scissor|Viewport|ColorMask|FrontFace|ClampColor|ActiveTexture|Sample|Provoking|PrimitiveRestart|InternalFormat|Debug|ConditionalRender|ClipControl|LogicOp|PointParameter'),
 ('数据查询与读取',r'^glGet|^glIs|String'),
]
GLSL_CATS=[
 ('三角函数与角度转换',r'^(sin|cos|tan|asin|acos|atan|sinh|cosh|tanh|asinh|acosh|atanh|degrees|radians)$'),
 ('指数、对数与幂',r'^(pow|exp|exp2|log|log2|sqrt|inversesqrt)$'),
 ('常用数值与区间函数',r'^(abs|sign|floor|trunc|round|roundEven|ceil|fract|mod|modf|min|max|clamp|mix|step|smoothstep|isnan|isinf|fma|frexp|ldexp)$'),
 ('几何函数',r'^(length|distance|dot|cross|normalize|faceforward|reflect|refract)$'),
 ('向量比较与选择',r'^(lessThan|lessThanEqual|greaterThan|greaterThanEqual|equal|notEqual|any|all|not)$'),
 ('矩阵函数',r'^(matrixCompMult|outerProduct|transpose|determinant|inverse)$'),
 ('整数与位运算',r'^(bitCount|bitfieldExtract|bitfieldInsert|bitfieldReverse|findLSB|findMSB|uaddCarry|usubBorrow|umulExtended|floatBitsToInt|intBitsToFloat)$'),
 ('打包与解包',r'^(pack|unpack)'),
 ('纹理采样',r'^(texture|texelFetch)'),
 ('图像访问',r'^image'),
 ('原子操作',r'^atomic'),
 ('内存屏障',r'^(barrier|memoryBarrier|groupMemoryBarrier)'),
 ('导数函数',r'^(dFdx|dFdy|fwidth)$'),
 ('插值函数',r'^interpolateAt'),
 ('噪声函数',r'^noise'),
 ('几何着色器输出',r'^(EmitVertex|EndPrimitive|EmitStreamVertex|EndStreamPrimitive)$'),
 ('其他',r'.*'),
]
def classify(n,cats):
    for c,p in cats:
        if re.search(p,n): return c
    return '其他'
for x in api: x['cat']=classify(x['name'],API_CATS)
for x in funcs: x['cat']=classify(x['name'],GLSL_CATS)
L=[]
L.append('# OpenGL 4.6 / GLSL 4.60 参考手册（中文双语版）')
L.append('')
L.append('> 本索引由 Khronos 官方参考页自动转换并翻译而成：每个 API 一份 Markdown，'
         '**说明段落为中英对照**（中文在前、英文原文在后），参数表、错误码表、版本支持表保持英文原文。')
L.append('')
L.append('| 分类 | 数量 | 说明 |')
L.append('|---|---|---|')
L.append('| `gl-api/` | %d | OpenGL 4.6 C API 函数手册页 |'%len(api))
L.append('| `glsl-builtin/` | %d | GLSL 4.60 内建函数（%d）与内建变量（%d）手册页 |'%(len(glsl),len(funcs),len(vars_)))
L.append('| `glsl-spec/` | 13 | GLSL 4.60 规范正文章节 |')
L.append('| **合计** | **%d** | |'%(len(api)+len(glsl)+13))
L.append('')
L.append('---')
L.append('')
L.append('## 一、OpenGL C API（按主题）')
L.append('')
for c,_ in API_CATS:
    items=[x for x in api if x['cat']==c]
    if not items: continue
    L.append('### %s（%d）'%(c,len(items)))
    L.append('')
    L.append('| 函数 | 用途 |')
    L.append('|---|---|')
    for x in sorted(items,key=lambda y:y['name']):
        L.append('| [`%s`](%s) | %s |'%(x['name'],x['file'],x['zh'] or x['en']))
    L.append('')
L.append('---')
L.append('')
L.append('## 二、GLSL 内建函数（按主题）')
L.append('')
for c,_ in GLSL_CATS:
    items=[x for x in funcs if x['cat']==c]
    if not items: continue
    L.append('### %s（%d）'%(c,len(items)))
    L.append('')
    L.append('| 函数 | 用途 |')
    L.append('|---|---|')
    for x in sorted(items,key=lambda y:y['name']):
        L.append('| [`%s`](%s) | %s |'%(x['name'],x['file'],x['zh'] or x['en']))
    L.append('')
L.append('---')
L.append('')
L.append('## 三、GLSL 内建变量（%d）'%len(vars_))
L.append('')
L.append('| 变量 | 说明 |')
L.append('|---|---|')
for x in sorted(vars_,key=lambda y:y['name']):
    L.append('| [`%s`](%s) | %s |'%(x['name'],x['file'],x['zh'] or x['en']))
L.append('')
L.append('---')
L.append('')
L.append('## 四、GLSL 4.60 规范章节')
L.append('')
L.append('| 章节 | 主题 |')
L.append('|---|---|')
SPEC=[('preamble','前言'),('introduction','引言'),('overview','着色概览'),('basics','基础'),
 ('variables','变量与类型'),('operators','运算符与表达式'),('statements','语句与结构'),
 ('builtins','内建变量'),('builtinfunctions','内建函数'),('grammar','着色语言语法'),
 ('iocounting','I/O 计数（仅 ES）'),('acknowledgements','致谢'),('references','规范性引用'),
 ('spirvmappings','SPIR-V 映射（非规范性）')]
for f,zh in SPEC:
    p=os.path.join(BASE,'glsl-spec',f+'.md')
    if os.path.exists(p):
        L.append('| [%s](glsl-spec/%s.md) | %s |'%(f,f,zh))
L.append('')
L.append('> 章节标题保留英文，以便与规范原文的交叉引用（锚点）对应；正文为段落级中英对照（中文以引用块 `>` 呈现，紧随其后是英文原文）。')
L.append('')
L.append('---')
L.append('')
L.append('## 五、完整字母索引')
L.append('')
L.append('### C API')
L.append('')
L.append('| 函数 | 主题 | 用途 |')
L.append('|---|---|---|')
for x in sorted(api,key=lambda y:y['name'].lower()):
    L.append('| [`%s`](%s) | %s | %s |'%(x['name'],x['file'],x['cat'],x['zh'] or x['en']))
L.append('')
L.append('### GLSL 内建')
L.append('')
L.append('| 名称 | 主题 | 用途 |')
L.append('|---|---|---|')
for x in sorted(glsl,key=lambda y:y['name'].lower()):
    L.append('| [`%s`](%s) | %s | %s |'%(x['name'],x['file'],x['cat'] if 'cat' in x else '内建变量',x['zh'] or x['en']))
L.append('')
open(os.path.join(BASE,'index.md'),'w',encoding='utf-8').write('\n'.join(L))
print('index.md written:',len(L),'lines')
