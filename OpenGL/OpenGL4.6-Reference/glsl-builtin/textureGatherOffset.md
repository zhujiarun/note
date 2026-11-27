# textureGatherOffset

> **用途 / Purpose**
>
> **中文**：
> 带偏移地从纹理中采集四个纹素
>
> **EN**：
> gathers four texels from a texture with offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureGatherOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureGatherOffset(gsampler2D sampler, vec2 P, ivec2 offset, [int comp]);
gvec4 textureGatherOffset(gsampler2DArray sampler, vec3 P, ivec2 offset, [int comp]);
gvec4 textureGatherOffset(gsampler2DRect sampler, vec3 P, ivec2 offset, [int comp]);
vec4 textureGatherOffset(sampler2DShadow sampler, vec2 P, float refZ, ivec2 offset);
vec4 textureGatherOffset(sampler2DArrayShadow sampler, vec3 P, float refZ, ivec2 offset);
vec4 textureGatherOffset(sampler2DRectShadow sampler, vec2 P, float refZ, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler2D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which texture will be sampled. |
| `offset` | `ivec2` | Specifies the offset from the specified texture coordinate `P` from which the texels will be gathered. |
| `comp]` | `[int` | — |
| `refZ` | `float` | Specifies the reference Z value used in the comparison for shadow forms. |

## 说明 / Description

`textureGatherOffset` 返回下列值：

vec4(Sample_i0_j1(P + offset, base).comp, Sample_i1_j1(P + offset, base).comp, Sample_i1_j0(P + offset, base).comp, Sample_i0_j0(P + offset, base).comp);

它的行为与 `textureGather` 相同，但按 `textureOffset` 中所述施加 `offset`，只是实现相关的最小和最大偏移值分别由 `GL_MIN_PROGRRAM_TEXTURE_GATHER_OFFSET` 和 `GL_MAX_PROGRAM_TEXTURE_GATHER_OFFSET` 给出。

如果指定了 `comp`，则它必须是一个常量整数表达式，其值为 0、1、2 或 3，分别标识每个纹素所对应的四分量向量查找结果的 x、y、z 或 w 分量。如果未指定 `comp`，则视其为 0，即选择每个纹素的 x 分量来生成结果。

**English original**

`textureGatherOffset` returns the value:

vec4(Sample_i0_j1(P + offset, base).comp, Sample_i1_j1(P + offset, base).comp, Sample_i1_j0(P + offset, base).comp, Sample_i0_j0(P + offset, base).comp);

It perfoms as `textureGather` but with `offset` applied as described in `textureOffset`, except that the implementation-dependent minimum and maximum offset values are given by `GL_MIN_PROGRRAM_TEXTURE_GATHER_OFFSET` and `GL_MAX_PROGRAM_TEXTURE_GATHER_OFFSET`, respectively.

If specified, the value of `comp` must be a constant integer expression with a value of 0, 1, 2, or 3, identifying the x, y, z or w component of the four-component vector lookup result for each texel, respectively. If `comp` is not specified, it is treated as 0, selecting the x component of each texel to generate the result.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`textureGatherOffset`](./textureGatherOffset.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
