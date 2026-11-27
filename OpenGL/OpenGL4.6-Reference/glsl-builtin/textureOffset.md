# textureOffset

> **用途 / Purpose**
>
> **中文**：
> 执行带偏移的纹理查找
>
> **EN**：
> perform a texture lookup with offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureOffset.xml`)

## 声明 / C Specification

```c
gvec4 textureOffset(gsampler1D sampler, float P, int offset, [float bias]);
gvec4 textureOffset(gsampler2D sampler, vec2 P, ivec2 offset, [float bias]);
gvec4 textureOffset(gsampler3D sampler, vec3 P, ivec3 offset, [float bias]);
gvec4 textureOffset(gsampler2DRect sampler, vec2 P, ivec2 offset);
float textureOffset(sampler2DRectShadow sampler, vec3 P, ivec2 offset);
float textureOffset(sampler1DShadow sampler, vec3 P, int offset, [float bias]);
float textureOffset(sampler2DShadow sampler, vec4 P, ivec2 offset, [float bias]);
gvec4 textureOffset(gsampler1DArray sampler, vec2 P, int offset, [float bias]);
gvec4 textureOffset(gsampler2DArray sampler, vec3 P, ivec2 offset, [float bias]);
float textureOffset(sampler1DArrayShadow sampler, vec3 P, int offset);
float textureOffset(sampler2DArrayShadow sampler, vec4 P, vec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler1D` | Specifies the sampler to which the texture from which texels will be retrieved is bound. |
| `P` | `float` | Specifies the texture coordinates at which texture will be sampled. |
| `offset` | `int` | Specifies offset, in texels that will be applied to `P` before looking up the texel. |
| `bias]` | `[float` | — |

## 说明 / Description

`textureOffset` 在坐标 `P` 处从绑定到 `sampler` 的纹理执行纹理查找，并施加一个额外的偏移，该偏移由 `offset` 以纹素为单位指定，将在查找每个纹素之前施加到 (u, v, w) 纹理坐标上。偏移值必须是常量表达式。所支持的偏移取值范围有限；最小和最大偏移值与实现相关，可分别通过查询 `GL_MIN_PROGRAM_TEXEL_OFFSET` 和 `GL_MAX_PROGRAM_TEXEL_OFFSET` 确定。

注意，`offset` 不适用于纹理数组的层坐标。另需注意，立方体贴图不支持偏移。

**English original**

`textureOffset` performs a texture lookup at coordinate `P` from the texture bound to `sampler` with an additional offset, specified in texels in `offset` that will be applied to the (u, v, w) texture coordinates before looking up each texel. The offset value must be a constant expression. A limited range of offset values are supported; the minimum and maximum offset values are implementation-dependent and may be determined by querying `GL_MIN_PROGRAM_TEXEL_OFFSET` and `GL_MAX_PROGRAM_TEXEL_OFFSET`, respectively.

Note that `offset` does not apply to the layer coordinate for texture arrays. Also note that offsets are not supported for cube maps.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`texelFetch`](../glsl-builtin/texelFetch.md), [`texelFetchOffset`](../glsl-builtin/texelFetchOffset.md), [`texture`](../glsl-builtin/texture.md), [`textureGather`](../glsl-builtin/textureGather.md), [`textureGatherOffset`](../glsl-builtin/textureGatherOffset.md), [`textureGatherOffsets`](../glsl-builtin/textureGatherOffsets.md), [`textureGrad`](../glsl-builtin/textureGrad.md), [`textureGradOffset`](../glsl-builtin/textureGradOffset.md), [`textureLod`](../glsl-builtin/textureLod.md), [`textureLodOffset`](../glsl-builtin/textureLodOffset.md), [`textureProj`](../glsl-builtin/textureProj.md), [`textureProjGrad`](../glsl-builtin/textureProjGrad.md), [`textureProjGradOffset`](../glsl-builtin/textureProjGradOffset.md), [`textureProjLod`](../glsl-builtin/textureProjLod.md), [`textureProjLodOffset`](../glsl-builtin/textureProjLodOffset.md), [`textureProjOffset`](../glsl-builtin/textureProjOffset.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
