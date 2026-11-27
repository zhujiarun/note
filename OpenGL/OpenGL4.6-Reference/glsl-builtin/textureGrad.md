# textureGrad

> **用途 / Purpose**
>
> **中文**：
> 执行带显式梯度的纹理查找
>
> **EN**：
> perform a texture lookup with explicit gradients

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureGrad.xml`)

## 声明 / C Specification

```c
gvec4 textureGrad(gsampler1D sampler, float P, float dPdx, float dPdy);
gvec4 textureGrad(gsampler2D sampler, vec2 P, vec2 dPdx, vec2 dPdy);
gvec4 textureGrad(gsampler3D sampler, vec3 P, vec3 dPdx, vec3 dPdy);
gvec4 textureGrad(gsamplerCube sampler, vec3 P, vec3 dPdx, vec3 dPdy);
gvec4 textureGrad(gsampler2DRect sampler, vec2 P, vec2 dPdx, vec2 dPdy);
float textureGrad(sampler2DRectShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy);
float textureGrad(sampler1DShadow sampler, vec3 P, float dPdx, float dPdy);
gvec4 textureGrad(gsampler1DArray sampler, vec2 P, float dPdx, float dPdy);
gvec4 textureGrad(gsampler2DArray sampler, vec3 P, vec2 dPdx, vec2 dPdy);
float textureGrad(sampler1DArrayShadow sampler, vec3 P, float dPdx, float dPdy);
float textureGrad(sampler2DShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy);
float textureGrad(samplerCubeShadow sampler, vec4 P, vec3 dPdx, vec3 dPdy);
float textureGrad(sampler2DArrayShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy);
gvec4 textureGrad(gsamplerCubeArray sampler, vec4 P, vec3 dPdx, vec3 dPdy);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `float` | Specifies the texture coordinates at which texture will be sampled. |
| `dPdx` | `float` | Specifies the partial derivative of `P` with respect to window x. |
| `dPdy` | `float` | Specifies the partial derivative of `P` with respect to window y. |

## 说明 / Description

`textureGrad` 在坐标 `P` 处从绑定到 `sampler` 的纹理执行纹理查找，并使用由 `dPdx` 和 `dPdy` 指定的显式纹理坐标梯度。设置：

δs/δx=δP/δx（1D 纹理）,δP.s/δx（其他情况）

δs/δy=δP/δy（1D 纹理）,δP.s/δy（其他情况）

δt/δx=0.0（1D 纹理）,δP.t/δx（其他情况）

δt/δy=0.0（1D 纹理）,δP.t/δy（其他情况）

δr/δx=0.0（1D 或 2D 纹理）,δP.p/δx（其他情况）

δr/δy=0.0（1D 或 2D 纹理）,δP.p/δy（其他情况）

对于立方体版本，假定 `P` 的偏导数位于纹理坐标被投影到相应立方体面之前所使用的坐标系中。

**English original**

`textureGrad` performs a texture lookup at coordinate `P` from the texture bound to `sampler` with explicit texture coordinate gradiends as specified in `dPdx` and `dPdy`. Set:

δs/δx=δP/δxfor a 1D texture,δP.s/δxotherwise

δs/δy=δP/δyfor a 1D texture,δP.s/δyotherwise

δt/δx=0.0for a 1D texture,δP.t/δxotherwise

δt/δy=0.0for a 1D texture,δP.t/δyotherwise

δr/δx=0.0for a 1D or 2D texture,δP.p/δxotherwise

δr/δy=0.0for a 1D or 2D texture,δP.p/δyotherwise

For the cube version, the partial derivatives of `P` are assumed to be in the coordinate system used before texture coordinates are projected onto the appropriate cube face.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `textureGrad (gsamplerCubeArray)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureOffset`](../glsl-builtin/textureOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
