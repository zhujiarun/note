# OpenGL 4.6 / GLSL 4.60 参考手册 · 中文双语版

把 Khronos 官方的 OpenGL 4.6 参考手册与 GLSL 4.60 规范，转换成结构化 Markdown 并翻译成中英对照。

## 内容

| 目录 | 数量 | 内容 |
|---|---|---|
| `gl-api/` | 325 | OpenGL 4.6 C API 函数手册页 |
| `glsl-builtin/` | 174 | GLSL 4.60 内建函数（143）与内建变量（31）手册页 |
| `glsl-spec/` | 13 | GLSL 4.60 规范正文章节（段落级中英对照） |
| `index.md` | — | 总索引：按主题导航 + 完整字母索引 |
| `tools/` | — | 复现本仓库的转换脚本 |

共 512 篇文档。

## 阅读约定

**API 手册页**（`gl-api/`、`glsl-builtin/`）每页结构固定：

```markdown
# glDrawArrays

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染图元
>
> **EN**：
> render primitives from array data

## 声明 / C Specification          ← C 原型，代码块
## 参数 / Parameters                ← 参数表，英文
## 说明 / Description               ← 中文译文在前，英文原文在后
## 注意 / Notes                     ← 同上
## 错误 / Errors                    ← 错误码，英文
## 关联查询 / Associated Gets       ← 表格，英文
## 版本支持 / Version Support       ← 2.0–4.6 支持矩阵，✔ / -
## 相关函数 / See Also              ← 已链接到本文档内对应页面
```

翻译范围是「关键说明」：Description、Notes 与用途一句话译为中文并保留英文原文；参数表、错误码、版本支持表、关联查询表按原文保留英文——这些内容是精确的 API 契约，翻译反而容易引入歧义。

**规范章节**（`glsl-spec/`）以段落为单位对照：中文以引用块 `>` 呈现，紧随其后是英文原文段落；表格、代码块与 BNF 语法块保持英文原样。章节标题保留英文，以免破坏规范内部的交叉引用锚点。

## 数据来源

- API 手册页：[KhronosGroup/OpenGL-Refpages](https://github.com/KhronosGroup/OpenGL-Refpages) 仓库 `gl4/` 目录（DocBook XML 源），对应线上 <https://registry.khronos.org/OpenGL-Refpages/gl4/>
- GLSL 规范：[KhronosGroup/GLSL](https://github.com/KhronosGroup/GLSL) 仓库 `chapters/` 目录（AsciiDoc 源），对应线上 <https://registry.khronos.org/OpenGL/specs/gl/GLSLangSpec.4.60.pdf>

抓取快照：OpenGL-Refpages commit `4bdf67a`（2026-10-06）；GLSL 仓库 commit `0099bf8`（2026-09-11，4.60 修订版 9）。

线上 `registry.khronos.org` 带有 Cloudflare 人机验证，无法直接批量抓取，因此全部内容从上游源仓库转换而来——生成结果与官网发布内容一致。

## 复现

```bash
# 1. 取源
git clone --depth 1 https://github.com/KhronosGroup/OpenGL-Refpages.git
git clone --depth 1 https://github.com/KhronosGroup/GLSL.git

# 2. API 手册页：DocBook → Markdown
python3 tools/convert.py OpenGL-Refpages/gl4 out/gl-api glapi gl

# 3. GLSL 规范：AsciiDoc → DocBook → Markdown
python3 tools/adoc_prep.py GLSL/chapters/variables.adoc variables.pre.adoc
asciidoctor -b docbook5 -o variables.db.xml variables.pre.adoc
pandoc -f docbook -t gfm --wrap=none variables.db.xml -o variables.md

# 4. 索引与链接
python3 tools/mkindex.py
python3 tools/linkify.py
```

`convert.py` 处理了几个不显眼但关键的点：`math.ent` 等 ISO 数学实体的 DTD 加载、`apiversion.xml` / `apifunchead.xml` 的 XInclude 还原（版本支持表）、多形态页面（`glBlendEquationSeparate` 之类的变体）的分节归并、以及 DocBook 表格到 Markdown 表格的转义。

## 许可

- API 手册页正文版权归 Khronos / SGI 所有，按 **SGI Free Software B License** 发布（原手册版权声明保留在每页末尾）
- GLSL 规范章节按 **CC-BY-4.0** 发布
- 本中文翻译为在此基础上的衍生工作，引用时建议同时标注 Khronos 原始出处

官方说明：<https://www.khronos.org/registry/OpenGL-Refpages/>
