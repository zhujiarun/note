# gl_PatchVerticesIn

> **用途 / Purpose**
>
> **中文**：
> 包含当前面片中的顶点数
>
> **EN**：
> contains the number of vertices in the current patch

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_PatchVerticesIn.xml`)

## 声明 / C Specification

## 说明 / Description

仅在曲面细分控制和求值语言中可用，`gl_PatchVerticesIn` 包含着色器正在处理的输入中的顶点数。单个曲面细分控制或求值着色器可以读取大小不同的面片，因此 `gl_PatchVertexIn` 的值在不同面片之间可能不同。

**English original**

Available only in the tessellation control and evaluation languages, `gl_PatchVerticesIn` contains the number of vertices in the input being processed by the shader. A single tessellation control or evaluation shader can read patches of differing sizes, and so th value of `gl_PatchVertexIn` may differ between patches.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_PatchVerticesIn`](./gl_PatchVerticesIn.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_TessLevelOuter`](../glsl-builtin/gl_TessLevelOuter.md), [`gl_TessLevelInner`](../glsl-builtin/gl_TessLevelInner.md), [`gl_TessCoord`](../glsl-builtin/gl_TessCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
