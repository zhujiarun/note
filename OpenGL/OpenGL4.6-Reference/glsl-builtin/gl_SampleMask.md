# gl_SampleMask

> **用途 / Purpose**
>
> **中文**：
> 指定当前片元的采样覆盖掩码
>
> **EN**：
> specifies the sample coverage mask for the current fragment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_SampleMask.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_SampleMask` 是一个片元语言输出数组，可用于设置正在处理的片元的采样掩码。当前片元的覆盖范围将成为覆盖掩码与输出 `gl_SampleMask` 的逻辑与。也就是说，把 `gl_SampleMask` 中的某一位设为零，将导致在多采样片元操作中对应的采样被视为未被覆盖。然而，把采样掩码位重新设为一，永远不会启用原图元未覆盖的采样。掩码 `gl_SampleMask[M]` 的第 B 位对应采样 32 * M + B。该数组在片元着色器中必须隐式或显式地设置为与实现相关的最大采样掩码（作为 32 位元素数组）相同的大小，该大小由最大采样数决定。如果片元着色器静态地为 `gl_SampleMask` 赋值，那么对于任何未能赋值的片元着色器调用，其任何数组元素的采样掩码都是未定义的。如果着色器没有静态地为 `gl_SampleMask` 赋值，则采样掩码对片元的处理没有影响。如果片元着色器正以非逐片元的频率求值，则采样掩码中不对应当前片元着色器调用的位将被忽略。

**English original**

`gl_SampleMask` is a fragment language output array that may be used to set the sample mask for the fragment being processed. Coverage for the current fragment will become the logical AND of the coverage mask and the output `gl_SampleMask`. That is, setting a bit in `gl_SampleMask` to zero will cause the corresponding sample to be considered uncovered for the purposes of multisample fragment operations. However, setting sample mask bits back to one will never enable samples not covered by the original primitive. Bit B of mask `gl_SampleMask[M]` corresponds to sample 32 * M + B. This array must be sized in the fragment shader either implicitly or explicitly to be the same size as the implementation-dependent maximum sample-mask (as an array of 32-bit elements), determined by the maximum number of samples. If the fragment shader statically assigns a value to `gl_SampleMask`, the sample mask will be undefined for any array elements of any fragment shader invocation that fails to assign a value. If a shader does not statically assign a value to `gl_SampleMask`, the sample mask has no effect on the processing of a fragment. If the fragment shader is being evaluated at any frequency other than per-fragment, bits within the sample mask not corresponding to the current fragment shader invocation are ignored.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_SampleMask`](./gl_SampleMask.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_SampleMaskIn`](../glsl-builtin/gl_SampleMaskIn.md), [`gl_SampleID`](../glsl-builtin/gl_SampleID.md), [`gl_SamplePosition`](../glsl-builtin/gl_SamplePosition.md), [`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
