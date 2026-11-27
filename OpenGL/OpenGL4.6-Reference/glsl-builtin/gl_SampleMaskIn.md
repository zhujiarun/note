# gl_SampleMaskIn

> **用途 / Purpose**
>
> **中文**：
> 包含当前片元所计算出的采样覆盖掩码
>
> **EN**：
> contains the computed sample coverage mask for the current fragment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_SampleMaskIn.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_SampleMaskIn` 是一个片元语言变量，指示在多重采样光栅化过程中生成该片元的图元所覆盖的采样集合。当且仅当该采样在本次片元着色器调用中被视为覆盖时，对应的采样位才被置位。掩码 `gl_SampleMask[M]` 的第 B 位对应第 32 * M + B 号采样。该数组具有 `ceil`(s / 32) 个元素，其中 s 是实现所支持的颜色采样的最大数量。

**English original**

`gl_SampleMaskIn` is a fragment language that indicates the set of samples covered by the primitive generating the fragment during multisample rasterization. It has a sample bit set if and only if the sample is considered covered for this fragment shader invocation. Bit B of mask `gl_SampleMask[M]` corresponds to sample 32 * M + B. The array has `ceil`(s / 32) elements where s is the maximum number of color samples supported by the implementation.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_SampleMaskIn`](./gl_SampleMaskIn.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_SampleMask`](../glsl-builtin/gl_SampleMask.md), [`gl_SampleID`](../glsl-builtin/gl_SampleID.md), [`gl_SamplePosition`](../glsl-builtin/gl_SamplePosition.md), [`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
