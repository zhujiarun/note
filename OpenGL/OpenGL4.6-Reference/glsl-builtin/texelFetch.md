# texelFetch

> **用途 / Purpose**
>
> **中文**：
> 在纹理内执行单个纹素的查找
>
> **EN**：
> perform a lookup of a single texel within a texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/texelFetch.xml`)

## 声明 / C Specification

```c
gvec4 texelFetch(gsampler1D sampler, int P, int lod);
gvec4 texelFetch(gsampler2D sampler, ivec2 P, int lod);
gvec4 texelFetch(gsampler3D sampler, ivec3 P, int lod);
gvec4 texelFetch(gsampler2DRect sampler, ivec2 P);
gvec4 texelFetch(gsampler1DArray sampler, ivec2 P, int lod);
gvec4 texelFetch(gsampler2DArray sampler, ivec3 P, int lod);
gvec4 texelFetch(gsamplerBuffer sampler, int P);
gvec4 texelFetch(gsampler2DMS sampler, ivec2 P, int sample);
gvec4 texelFetch(gsampler2DMSArray sampler, ivec3 P, int sample);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `int` | Specifies the texture coordinates at which texture will be sampled. |
| `lod` | `int` | If present, specifies the level-of-detail within the texture from which the texel will be fetched. |
| `sample` | `int` | For multisampled fetches, specifies which sample within the texel from which will be returned. |

## 说明 / Description

`texelFetch` 从绑定到 `sampler` 的纹理中，以纹理坐标 `P` 执行单个纹素的查找。对于数组形式，数组层由 `P` 的最后一个分量指定。`lod` 参数（如果存在）指定从哪个细节级获取该纹素。`sample` 指定在从多重采样纹理读取时返回纹素内的哪一个采样。

**English original**

`texelFetch` performs a lookup of a single texel from texture coordinate `P` in the texture bound to `sampler`. The array layer is specified in the last component of `P` for array forms. The `lod` parameter (if present) specifies the level-of-detail from which the texel will be fetched. The `sample` specifies which sample within the texel will be returned when reading from a multi-sample texure.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](./texelFetch.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
