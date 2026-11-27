# textureGatherOffsets

> **用途 / Purpose**
>
> **中文**：
> 使用一组偏移从纹理中收集四个纹素
>
> **EN**：
> gathers four texels from a texture with an array of offsets

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureGatherOffsets.xml`)

## 声明 / C Specification

```c
gvec4 textureGatherOffsets(gsampler2D sampler, vec2 P, ivec2 offsets[4], [int comp]);
gvec4 textureGatherOffsets(gsampler2DArray sampler, vec3 P, ivec2 offsets[4], [int comp]);
gvec4 textureGatherOffsets(gsampler2DRect sampler, vec3 P, ivec2 offsets[4], [int comp]);
vec4 textureGatherOffsets(sampler2DShadow sampler, vec2 P, float refZ, ivec2 offsets[4]);
vec4 textureGatherOffsets(sampler2DArrayShadow sampler, vec3 P, float refZ, ivec2 offsets[4]);
vec4 textureGatherOffsets(sampler2DRectShadow sampler, vec2 P, float refZ, ivec2 offsets[4]);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler2D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which texture will be sampled. |
| `offsets[4]` | `ivec2` | — |
| `comp]` | `[int` | — |
| `refZ` | `float` | Specifies the reference Z value used in the comparison for shadow forms. |

## 说明 / Description

`textureGatherOffsets` 的操作与 `textureGatherOffset` 完全相同，只是使用 `offsets` 来确定要采样的四个纹素的位置。每个纹素都是通过把 `offsets` 中的偏移作为 (u, v) 坐标偏移施加到 `P` 上、确定四纹素的 `GL_LINEAR` 覆盖范围，然后选取该覆盖范围中的纹素 i_0i_0 而得到的。`offsets` 中指定的值必须用常量整型表达式设置。

**English original**

`textureGatherOffsets` operates identically to `textureGatherOffset`, except that `offsets` is used to determine the location of the four texels to sample. Each of the four texels is obtained by applying the offset in `offsets` as a (u, v) coordinate offset to `P`, identifying the four-texel `GL_LINEAR` footprint, and then selecting the texel i_0i_0 of that footprint. The specified values in `offsets` must be set with constant integral expressions.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`textureGatherOffsets`](./textureGatherOffsets.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
