# textureSize

> **用途 / Purpose**
>
> **中文**：
> 获取纹理某个细节级的尺寸
>
> **EN**：
> retrieve the dimensions of a level of a texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureSize.xml`)

## 声明 / C Specification

```c
int textureSize(gsampler1D sampler, int lod);
ivec2 textureSize(gsampler2D sampler, int lod);
ivec3 textureSize(gsampler3D sampler, int lod);
ivec2 textureSize(gsamplerCube sampler, int lod);
int textureSize(sampler1DShadow sampler, int lod);
ivec2 textureSize(sampler2DShadow sampler, int lod);
ivec2 textureSize(samplerCubeShadow sampler, int lod);
ivec3 textureSize(samplerCubeArray sampler, int lod);
ivec3 textureSize(samplerCubeArrayShadow sampler, int lod);
ivec2 textureSize(gsampler2DRect sampler);
ivec2 textureSize(sampler2DRectShadow sampler);
ivec2 textureSize(gsampler1DArray sampler, int lod);
ivec3 textureSize(gsampler2DArray sampler, int lod);
ivec2 textureSize(sampler1DArrayShadow sampler, int lod);
ivec3 textureSize(sampler2DArrayShadow sampler, int lod);
int textureSize(gsamplerBuffer sampler);
ivec2 textureSize(gsampler2DMS sampler);
ivec3 textureSize(gsampler2DMSArray sampler);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture whose dimensions to retrieve is bound. |
| `lod` | `int` | Specifies the level of the texture for which to retrieve the dimensions. |

## 说明 / Description

`textureSize` 返回绑定到 `sampler` 的纹理中细节级 `lod`（若存在）的尺寸。返回值中的各个分量按顺序依次填入该纹理的宽度、高度和深度。对于数组形式，返回值的最后一个分量是该纹理数组中的层数。

**English original**

`textureSize` returns the dimensions of level `lod` (if present) of the texture bound to `sampler`. The components in the return value are filled in, in order, with the width, height and depth of the texture. For the array forms, the last component of the return value is the number of layers in the texture array.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `textureSize (samplerCube{Shadow})` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
