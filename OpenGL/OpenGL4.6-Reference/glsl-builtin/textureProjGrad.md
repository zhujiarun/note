# textureProjGrad

> **用途 / Purpose**
>
> **中文**：
> 执行带投影和显式梯度的纹理查找
>
> **EN**：
> perform a texture lookup with projection and explicit gradients

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureProjGrad.xml`)

## 声明 / C Specification

```c
gvec4 textureProjGrad(gsampler1D sampler, vec2 P, float pDx, float pDy);
gvec4 textureProjGrad(gsampler1D sampler, vec4 P, float pDx, float pDy);
gvec4 textureProjGrad(gsampler2D sampler, vec3 P, vec2 pDx, vec2 pDy);
gvec4 textureProjGrad(gsampler2D sampler, vec4 P, vec2 pDx, vec2 pDy);
gvec4 textureProjGrad(gsampler3D sampler, vec4 P, vec3 pDx, vec3 pDy);
float textureProjGrad(sampler1DShadow sampler, vec4 P, float pDx, float pDy);
float textureProjGrad(sampler2DShadow sampler, vec4 P, vec2 pDx, vec2 pDy);
gvec4 textureProjGrad(gsampler2DRect sampler, vec3 P, vec2 pDx, vec2 pDy);
gvec4 textureProjGrad(gsampler2DRect sampler, vec4 P, vec2 pDx, vec2 pDy);
float textureProjGrad(sampler2DRectShadow sampler, vec4 P, vec2 pDx, vec2 pDy);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which texture will be sampled. |
| `pDx` | `float` | — |
| `pDy` | `float` | — |

## 说明 / Description

`textureProjGrad` 执行带投影和显式梯度的纹理查找。从 `P` 中取用的纹理坐标（不包括 `P` 的最后一个分量）除以 `P` 的最后一个分量。在阴影形式中，由此得到的 `P` 的第 3 个分量用作 D_ref。在计算出这些值之后，纹理查找的执行方式与 `textureGrad` 相同，其中 `dPdx` 和 `dPdy` 作为梯度传入。

**English original**

`textureProjGrad` performs a texture lookup with projection and explicit gradients. The texture coordinates consumed from `P`, not including the last component of `P`, are divided by the last component of `P`. The resulting 3^rd component of `P` in the shadow forms is used as D_ref. After these values are computed, the texture lookup proceeds as in `textureGrad`, passing `dPdx` and `dPdy` as gradients.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
