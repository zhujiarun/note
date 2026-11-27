# gl_TessCoord

> **用途 / Purpose**
>
> **中文**：
> 包含顶点位于当前曲面片元内的坐标
>
> **EN**：
> contains the coordinate of the vertex within the current patch

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_TessCoord.xml`)

## 声明 / C Specification

## 说明 / Description

仅在曲面细分求值语言中可用，`gl_TessCoord` 指定一个三分量 (u, v, w) 向量，用于标识着色器当前所处理的顶点相对于被细分图元的位置。

**English original**

Available only in the tessellation cevaluation language, `gl_TessCoord` specifies the three component (u, v, w) vector identifying the position of the vertex being processed by the shader relative to the primitive being tessellated.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_TessCoord`](./gl_TessCoord.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_TessLevelOuter`](../glsl-builtin/gl_TessLevelOuter.md), [`gl_TessLevelInner`](../glsl-builtin/gl_TessLevelInner.md), [`gl_PatchVerticesIn`](../glsl-builtin/gl_PatchVerticesIn.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
