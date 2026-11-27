# gl_TessLevelOuter

> **用途 / Purpose**
>
> **中文**：
> 包含当前补丁的外层细分级别
>
> **EN**：
> contains the outer tessellation levels for the current patch

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_TessLevelOuter.xml`)

## 声明 / C Specification

## 说明 / Description

仅在曲面细分控制和求值语言中可用，`gl_TessLevelOuter` 用于为当前补丁的相应外层细分级别赋值。由曲面细分控制着色器写入 `gl_TessLevelOuter` 的值被曲面细分图元生成器用于控制图元细分，并可被随后的曲面细分求值着色器读取。

作为曲面细分求值着色器的输入，`gl_TessLevelOuter` 包含由曲面细分控制着色器写入的值（如果存在该着色器）。如果不存在曲面细分控制着色器，则它包含默认的细分级别。

**English original**

Available only in the tessellation control and evaluation languages, `gl_TessLevelOuter` is used to assign values to the corresponding outer tesellation levels of the current patch. The values written into `gl_TessLevelOuter` by the tessellation control shader are used by the tessellation primitive generator to control primitive tessellation and may be read by the subsequent tessellation evaluation shader.

As inputs to the tessellation evaluation shader, `gl_TessLevelOuter` contains the values written by the tessellation control shader, if present. If no tessellation control shader is present, it contains the default tessellation level.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_TessLevelOuter`](./gl_TessLevelOuter.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_TessLevelInner`](../glsl-builtin/gl_TessLevelInner.md), [`gl_TessCoord`](../glsl-builtin/gl_TessCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
