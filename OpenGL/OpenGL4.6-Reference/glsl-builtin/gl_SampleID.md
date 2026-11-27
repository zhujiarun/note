# gl_SampleID

> **用途 / Purpose**
>
> **中文**：
> 包含当前正在处理的采样点的索引
>
> **EN**：
> contains the index of the sample currently being processed

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_SampleID.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_SampleID` 是一个片元语言输入变量，包含当前正在处理的采样点的索引。该变量的取值范围是 0 到 `gl_NumSamples` - 1，其中 `gl_NumSamples` 是当前帧缓冲中每个片元的采样点总数（因此在渲染到非多重采样缓冲区时为 1）。在片元着色器中对该变量的任何静态使用，都会导致整个着色器按采样点而非按片元求值。

当渲染到非多重采样缓冲区时，或者多重采样光栅化被禁用时，`gl_SampleID` 始终为零。无论多重采样光栅化是否启用，`gl_NumSamples` 都是该帧缓冲的采样点数量。

**English original**

`gl_SampleID` is a fragment language input variable that contains the index of the sample currently being processed. This variable is in the range 0 to `gl_NumSamples` - 1, where `gl_NumSamples` is the total number of samples in each fragment for the current framebuffer (and thus 1 if rendering to a non-multisample buffer). Any static use of this variable in a fragment shader causes the entire shader to be evaluated per-sample rather than per-fragment.

When rendering to a non-multisample buffer, or if multisample rasterization is disabled, `gl_SampleID` will always be zero. `gl_NumSamples` is the sample count of the framebuffer regardless of whether multisample rasterization is enabled or not.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_SampleID`](./gl_SampleID.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_SamplePosition`](../glsl-builtin/gl_SamplePosition.md), [`gl_NumSamples`](../glsl-builtin/gl_NumSamples.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
