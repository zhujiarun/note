# gl_NumSamples

> **用途 / Purpose**
>
> **中文**：
> 包含帧缓冲中的采样总数
>
> **EN**：
> contains the total number of samples in the framebuffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_NumSamples.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_NumSamples` 是一个片元语言输入变量，包含帧缓冲中的采样数；若渲染到非多采样帧缓冲，则为 1。无论是否启用多采样光栅化，`gl_NumSamples` 都是帧缓冲的采样计数。

**English original**

`gl_NumSamples` is a fragment language input variable that contains the number of samples in the framebuffer, or 1 if rendering to a non-multisample framebuffer. `gl_NumSamples` is the sample count of the framebuffer regardless of whether multisample rasterization is enabled or not.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_NumSamples`](./gl_NumSamples.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_SamplePosition`](../glsl-builtin/gl_SamplePosition.md), [`gl_SampleID`](../glsl-builtin/gl_SampleID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
