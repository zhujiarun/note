# textureProjOffset

> **用途 / Purpose**
>
> **中文**：
> 执行带投影和偏移的纹理查找
>
> **EN**：
> perform a texture lookup with projection and offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureProjOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureProjOffset(gsampler1D sampler, vec2 P, int offset, [float bias]);
gvec4 textureProjOffset(gsampler1D sampler, vec4 P, int offset, [float bias]);
gvec4 textureProjOffset(gsampler2D sampler, vec3 P, ivec2 offset, [float bias]);
gvec4 textureProjOffset(gsampler2D sampler, vec4 P, ivec2 offset, [float bias]);
gvec4 textureProjOffset(gsampler3D sampler, vec4 P, ivec3 offset, [float bias]);
float textureProjOffset(sampler1DShadow sampler, vec4 P, int offset, [float bias]);
float textureProjOffset(sampler2DShadow sampler, vec4 P, ivec2 offset, [float bias]);
gvec4 textureProjOffset(gsampler2DRect sampler, vec3 P, ivec2 offset);
gvec4 textureProjOffset(gsampler2DRect sampler, vec4 P, ivec2 offset);
float textureProjOffset(sampler2DRectShadow sampler, vec4 P, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `vec2` | Specifies the texture coordinates at which the texture will be sampled. |
| `offset` | `int` | Specifies the offset that is applied to `P` before sampling occurs. |
| `bias]` | `[float` | — |

## 说明 / Description

`textureProjOffset` 执行带投影的纹理查找。从 `P` 中取用的纹理坐标（不含 `P` 的最后一个分量）除以 `P` 的最后一个分量。在 shadow 形式下，所得的 `P` 的 3^rd 分量用作 D_ref。这些值计算完毕后，纹理查找按 `textureOffset` 中的方式进行，使用 `offset` 对计算出的纹理坐标进行偏移。

**English original**

`textureProjOffset` performs a texture lookup with projection. The texture coordinates consumed from `P`, not including the last component of `P`, are divided by the last component of `P`. The resulting 3^rd component of `P` in the shadow forms is used as D_ref. After these values are computed, the texture lookup proceeds as in `textureOffset`, with the `offset` used to offset the computed texture coordinates.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
