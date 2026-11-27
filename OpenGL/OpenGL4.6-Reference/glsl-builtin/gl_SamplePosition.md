# gl_SamplePosition

> **用途 / Purpose**
>
> **中文**：
> 包含当前采样点在当前片元内的位置
>
> **EN**：
> contains the location of the current sample within the current fragment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_SamplePosition.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_SamplePosition` 是一个片元语言输入变量，包含当前正在处理的采样点在片元内的位置。`gl_SamplePosition` 的 x 和 y 分量包含当前采样点的亚像素坐标，其取值范围为 0.0 到 1.0。像素中心的亚像素坐标始终为 (0.5, 0.5)。对 `gl_SamplePosition` 的任何静态使用，都会导致整个片元着色器按采样点而非按片元求值。当渲染到非多重采样缓冲区时，或者多重采样光栅化被禁用时，`gl_SamplePosition` 为 (0.5, 0.5)。

**English original**

`gl_SamplePosition` is a fragment language input variable that contains the location within a fragment of the sample currently being processed. The x and y components of `gl_SamplePosition` contain the sub-pixel coordinate of the current sample and will have values in the range 0.0 to 1.0. The sub-pixel coordinates of the center of the pixel are always (0.5, 0.5). Any static use of `gl_SamplePosition` causes the entire fragment shader to be evaluated per-sample rather than per-fragment. When rendering to a non-multisample buffer, or if multisample rasterization is disabled, `gl_SamplePosition` will be (0.5, 0.5).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_SamplePosition`](./gl_SamplePosition.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_SampleID`](../glsl-builtin/gl_SampleID.md), [`gl_SampleMask`](../glsl-builtin/gl_SampleMask.md), [`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
