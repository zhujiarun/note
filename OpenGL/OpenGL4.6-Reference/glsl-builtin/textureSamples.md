# textureSamples

> **用途 / Purpose**
>
> **中文**：
> 返回纹理的采样数
>
> **EN**：
> return the number of samples of a texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/textureSamples.xml`)

## 声明 / C Specification

```c
int textureSamples(gsampler2DMS sampler);
int textureSamples(gsampler2DMSArray sampler);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `gsampler2DMS` | Specifies the sampler to which the texture is bound. |

## 说明 / Description

`textureSamples` 返回绑定到 `sampler` 的纹理每个纹素的采样数。

**English original**

`textureSamples` returns the number of samples per texel of the texture bound to `sampler`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`textureSamples`](./textureSamples.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`texture`](../glsl-builtin/texture.md), [`textureQueryLevels`](../glsl-builtin/textureQueryLevels.md), [`textureQueryLod`](../glsl-builtin/textureQueryLod.md), [`textureSize`](../glsl-builtin/textureSize.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
