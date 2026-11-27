# glActiveTexture

> **用途 / Purpose**
>
> **中文**：
> 选择活动纹理单元
>
> **EN**：
> select active texture unit

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glActiveTexture.xml`)

## 声明 / C Specification

```c
void glActiveTexture(GLenum texture);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLenum` | Specifies which texture unit to make active. The number of texture units is implementation dependent, but must be at least 80. `texture` must be one of `GL_TEXTURE`i, where i ranges from zero to the value of `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS` minus one. The initial value is `GL_TEXTURE0`. |

## 说明 / Description

`glActiveTexture` 选择后续纹理状态调用所影响的纹理单元。实现所支持的纹理单元数量取决于具体实现，但必须至少为 80。

**English original**

`glActiveTexture` selects which texture unit subsequent texture state calls will affect. The number of texture units an implementation supports is implementation dependent, but must be at least 80.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `texture` is not one of `GL_TEXTURE`i, where i ranges from zero to the value of `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS` minus one.

## 关联查询 / Associated Gets

`glGet` with argument `GL_ACTIVE_TEXTURE`, or `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glActiveTexture`](./glActiveTexture.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTextures`](../gl-api/glGenTextures.md), [`glBindTexture`](../gl-api/glBindTexture.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage2D`](../gl-api/glCompressedTexImage2D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCompressedTexSubImage3D`](../gl-api/glCompressedTexSubImage3D.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md) [`glIsTexture`](../gl-api/glIsTexture.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage2DMultisample`](../gl-api/glTexImage2DMultisample.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexImage3DMultisample`](../gl-api/glTexImage3DMultisample.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
