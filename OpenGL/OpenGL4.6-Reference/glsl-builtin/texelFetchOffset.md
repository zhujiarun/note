# texelFetchOffset

> **用途 / Purpose**
>
> **中文**：
> 执行纹理内单个纹素、带偏移量的查找
>
> **EN**：
> perform a lookup of a single texel within a texture with an offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/texelFetchOffset.xml`)

## 声明 / C Specification

```c
gvec4 texelFetchOffset(gsampler1D sampler, int P, int lod, int offset);
gvec4 texelFetchOffset(gsampler2D sampler, ivec2 P, int lod, ivec2 offset);
gvec4 texelFetchOffset(gsampler3D sampler, ivec3 P, int lod, ivec3 offset);
gvec4 texelFetchOffset(gsampler2DRect sampler, ivec2 P, ivec2 offset);
gvec4 texelFetchOffset(gsampler1DArray sampler, ivec2 P, int lod, ivec2 offset);
gvec4 texelFetchOffset(gsampler2DArray sampler, ivec3 P, int lod, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `int` | Specifies the texture coordinates at which texture will be sampled. |
| `lod` | `int` | If present, specifies the level-of-detail within the texture from which the texel will be fetched. |
| `offset` | `int` | Specifies offset, in texels that will be applied to `P` before looking up the texel. |

## 说明 / Description

`texelFetchOffset` 从绑定到 `sampler` 的纹理中纹理坐标 `P` 处执行单个纹素的查找。在取回该纹素之前，`offset` 中指定的偏移量被加到 `P` 上。`offset` 必须是常量表达式。对于数组形式，数组层由 `P` 的最后一个分量指定。`lod` 参数（若存在）指定取回该纹素所使用的细节级。

**English original**

`texelFetchOffset` performs a lookup of a single texel from texture coordinate `P` in the texture bound to `sampler`. Before fetching the texel, the offset specified in `offset` is added to `P`. `offset` must be a constant expression. The array layer is specified in the last component of `P` for array forms. The `lod` parameter (if present) specifies the level-of-detail from which the texel will be fetched.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
