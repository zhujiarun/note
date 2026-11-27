# textureProjGradOffset

> **用途 / Purpose**
>
> **中文**：
> 执行带投影、显式梯度以及偏移的纹理查找
>
> **EN**：
> perform a texture lookup with projection, explicit gradients and offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureProjGradOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureProjGradOffset(gsampler1D sampler, vec2 P, float dPdx, float dPdy, int offset);
gvec4 textureProjGradOffset(gsampler1D sampler, vec4 P, float dPdx, float dPdy, int offset);
gvec4 textureProjGradOffset(gsampler2D sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureProjGradOffset(gsampler2D sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureProjGradOffset(gsampler3D sampler, vec4 P, vec3 dPdx, vec3 dPdy, ivec3 offset);
float textureProjGradOffset(sampler1DShadow sampler, vec4 P, float dPdx, float dPdy, int offset);
float textureProjGradOffset(sampler2DShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureProjGradOffset(gsampler2DRect sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureProjGradOffset(gsampler2DRect sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
float textureProjGradOffset(sampler2DRectShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which texture will be sampled. |
| `dPdx` | `float` | Specifies the partial derivative of `P` with respect to window x. |
| `dPdy` | `float` | Specifies the partial derivative of `P` with respect to window y. |
| `offset` | `int` | Specifies the offsets, in texels at which the texture will be sampled relative to the projection of `P`. |

## 说明 / Description

`textureProjGradOffset` 执行带投影、显式梯度以及偏移的纹理查找。从 `P` 中取用的纹理坐标（不包括 `P` 的最后一个分量）除以 `P` 的最后一个分量。在阴影形式中，由此得到的 `P` 的第 3 个分量用作 D_ref。在计算出这些值之后，纹理查找的执行方式与 `textureGradOffset` 相同，其中 `dPdx` 和 `dPdy` 作为梯度传入，`offset` 作为偏移传入。

**English original**

`textureProjGradOffset` performs a texture lookup with projection and explicit gradients and offsets. The texture coordinates consumed from `P`, not including the last component of `P`, are divided by the last component of `P`. The resulting 3^rd component of `P` in the shadow forms is used as D_ref. After these values are computed, the texture lookup proceeds as in `textureGradOffset`, passing `dPdx` and `dPdy` as gradients, and `offset` as the offset.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
