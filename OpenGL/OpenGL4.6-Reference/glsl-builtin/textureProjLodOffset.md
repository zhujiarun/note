# textureProjLodOffset

> **用途 / Purpose**
>
> **中文**：
> 执行带投影、显式细节层次以及偏移的纹理查找
>
> **EN**：
> perform a texture lookup with projection and explicit level-of-detail and offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureProjLodOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureProjLodOffset(gsampler1D sampler, vec2 P, float lod, int offset);
gvec4 textureProjLodOffset(gsampler1D sampler, vec4 P, float lod, int offset);
gvec4 textureProjLodOffset(gsampler2D sampler, vec3 P, float lod, ivec2 offset);
gvec4 textureProjLodOffset(gsampler2D sampler, vec4 P, float lod, ivec2 offset);
gvec4 textureProjLodOffset(gsampler3D sampler, vec4 P, float lod, ivec3 offset);
float textureProjLodOffset(sampler1DShadow sampler, vec4 P, float lod, int offset);
float textureProjLodOffset(sampler2DShadow sampler, vec4 P, float lod, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which texture will be sampled. |
| `lod` | `float` | Specifies the explicit level-of-detail from which to fetch texels. |
| `offset` | `int` | Specifies the offset, in texels, to be applied to `P` before fetching texels. |

## 说明 / Description

`textureProjLodOffset` 执行带投影的纹理查找，使用显式指定的细节层次，并在采样前对纹理坐标施加一个偏移。从 `P` 中取用的纹理坐标（不包括 `P` 的最后一个分量）除以 `P` 的最后一个分量。在阴影形式中，由此得到的 `P` 的第 3 个分量用作 D_ref。在计算出这些值之后，纹理查找的执行方式与 `textureLodOffset` 相同，其中 `lod` 用于指定采样纹理所用的细节层次，`offset` 用于指定在采样前施加于纹理坐标的偏移量（以纹素为单位）。

**English original**

`textureProjLodOffset` performs a texture lookup with projection from an explicitly specified level-of-detail with an offset applied to the texture coordinates before sampling. The texture coordinates consumed from `P`, not including the last component of `P`, are divided by the last component of `P`. The resulting 3^rd component of `P` in the shadow forms is used as D_ref. After these values are computed, the texture lookup proceeds as in `textureLodOffset`, with `lod` used to specify the level-of-detail from which the texture will be sampled and `offset` used to specifiy the offset, in texels, to be applied to the texture coordinates before sampling.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
