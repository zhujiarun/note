# textureGradOffset

> **用途 / Purpose**
>
> **中文**：
> 执行带显式梯度和偏移量的纹理查找
>
> **EN**：
> perform a texture lookup with explicit gradients and offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureGradOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureGradOffset(gsampler1D sampler, float P, float dPdx, float dPdy, int offset);
gvec4 textureGradOffset(gsampler2D sampler, vec2 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureGradOffset(gsampler3D sampler, vec3 P, vec3 dPdx, vec3 dPdy, ivec3 offset);
gvec4 textureGradOffset(gsampler2DRect sampler, vec2 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
float textureGradOffset(sampler2DRectShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
float textureGradOffset(sampler1DShadow sampler, vec3 P, float dPdx, float dPdy, int offset);
float textureGradOffset(sampler2DShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
gvec4 textureGradOffset(gsampler1DArray sampler, vec2 P, float dPdx, float dPdy, int offset);
gvec4 textureGradOffset(gsampler2DArray sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
float textureGradOffset(sampler1DArrayShadow sampler, vec3 P, float dPdx, float dPdy, int offset);
float textureGradOffset(sampler2DArrayShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `float` | Specifies the texture coordinates at which texture will be sampled. |
| `dPdx` | `float` | Specifies the partial derivative of `P` with respect to window x. |
| `dPdy` | `float` | Specifies the partial derivative of `P` with respect to window y. |
| `offset` | `int` | Specifies the offset to be applied to the texture coordinates before sampling. |

## 说明 / Description

`textureGradOffset` 从绑定到 `sampler` 的纹理中坐标 `P` 处执行纹理查找，所用显式纹理坐标梯度由 `dPdx` 和 `dPdy` 指定。同时还在 `offset` 中给出一个显式偏移量。`textureGradOffset` 按 `textureGrad` 的方式取用 `dPdx` 和 `dPdy`，按 `textureOffset` 的方式取用 `offset`。

**English original**

`textureGradOffset` performs a texture lookup at coordinate `P` from the texture bound to `sampler` with explicit texture coordinate gradiends as specified in `dPdx` and `dPdy`. An explicit offset is also supplied in `offset`. `textureGradOffset` consumes `dPdx` and `dPdy` as `textureGrad` and `offset` as `textureOffset`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
