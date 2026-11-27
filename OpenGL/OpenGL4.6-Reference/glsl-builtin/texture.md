# texture

> **用途 / Purpose**
>
> **中文**：
> 从纹理中获取纹素
>
> **EN**：
> retrieves texels from a texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/texture.xml`)

## 声明 / C Specification

```c
gvec4 texture(gsampler1D sampler, float P, [float bias]);
gvec4 texture(gsampler2D sampler, vec2 P, [float bias]);
gvec4 texture(gsampler3D sampler, vec3 P, [float bias]);
gvec4 texture(gsamplerCube sampler, vec3 P, [float bias]);
float texture(sampler1DShadow sampler, vec3 P, [float bias]);
float texture(sampler2DShadow sampler, vec3 P, [float bias]);
float texture(samplerCubeShadow sampler, vec4 P, [float bias]);
gvec4 texture(gsampler1DArray sampler, vec2 P, [float bias]);
gvec4 texture(gsampler2DArray sampler, vec3 P, [float bias]);
gvec4 texture(gsamplerCubeArray sampler, vec4 P, [float bias]);
float texture(sampler1DArrayShadow sampler, vec3 P, [float bias]);
float texture(sampler2DArrayShadow sampler, vec4 P, [float bias]);
gvec4 texture(gsampler2DRect sampler, vec2 P);
float texture(sampler2DRectShadow sampler, vec3 P);
float texture(samplerCubeArrayShadow sampler, vec4 P, float compare);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `float` | Specifies the texture coordinates at which texture will be sampled. |
| `bias]` | `[float` | — |
| `compare` | `float` | Specifies the value to which the fetched texel will be compared when sampling from samplerCubeArrayShadow. |

## 说明 / Description

`texture` 在纹理坐标 `P` 处从绑定到 `sampler` 的纹理中采样纹素。在 `bias` 中指定的可选偏移量被计入细节层次计算之中，该计算用于选择从哪个 mipmap 进行采样。

对于阴影形式，当存在 `compare` 时，它被用作 D_sub，而数组层由 `P`.w 指定。当不存在 `compare` 时，`P` 的最后一个分量用作 D_sub，而数组层由 `P` 的倒数第二个分量指定。（对于 1D 阴影查找，`P` 的第二个分量未被使用。）

对于非阴影变体，数组层来自 `P` 的最后一个分量。

**English original**

`texture` samples texels from the texture bound to `sampler` at texture coordinate `P`. An optional bias, specified in `bias` is included in the level-of-detail computation that is used to choose mipmap(s) from which to sample.

For shadow forms, when `compare` is present, it is used as D_sub and the array layer is specified in `P`.w. When `compare` is not present, the last component of `P` is used as D_sub and the array layer is specified in the second to last component of `P`. (The second component of `P` is unused for 1D shadow lookups.)

For non-shadow variants, the array layer comes from the last component of `P`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `texture (gsamplerCubeArray{Shadow})` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
