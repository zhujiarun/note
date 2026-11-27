# gl_TessLevelInner

> **用途 / Purpose**
>
> **中文**：
> 包含当前补丁的内层细分级别
>
> **EN**：
> contains the inner tessellation levels for the current patch

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_TessLevelInner.xml`)

## 声明 / C Specification

## 说明 / Description

仅在曲面细分控制和求值语言中可用，`gl_TessLevelInner` 用于为当前补丁的相应内层细分级别赋值。由曲面细分控制着色器写入 `gl_TessLevelInner` 的值被曲面细分图元生成器用于控制图元细分，并可被随后的曲面细分求值着色器读取。

作为曲面细分求值着色器的输入，`gl_TessLevelInner` 包含由曲面细分控制着色器写入的值（如果存在该着色器）。如果不存在曲面细分控制着色器，则它包含默认的细分级别。

**English original**

Available only in the tessellation control and evaluation languages, `gl_TessLevelInner` is used to assign values to the corresponding inner tesellation levels of the current patch. The values written into `gl_TessLevelInner` by the tessellation control shader are used by the tessellation primitive generator to control primitive tessellation and may be read by the subsequent tessellation evaluation shader.

As inputs to the tessellation evaluation shader, `gl_TessLevelInner` contains the values written by the tessellation control shader, if present. If no tessellation control shader is present, it contains the default tessellation level.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_TessLevelInner`](./gl_TessLevelInner.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_TessLevelOuter`](../glsl-builtin/gl_TessLevelOuter.md), [`gl_TessCoord`](../glsl-builtin/gl_TessCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
