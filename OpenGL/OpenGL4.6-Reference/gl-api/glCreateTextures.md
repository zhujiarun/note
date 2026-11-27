# glCreateTextures

> **用途 / Purpose**
>
> **中文**：
> 创建纹理对象
>
> **EN**：
> create texture objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateTextures.xml`)

## 声明 / C Specification

```c
void glCreateTextures(GLenum target, GLsizei n, GLuint *textures);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the effective texture target of each created texture. |
| `n` | `GLsizei` | Number of texture objects to create. |
| `*textures` | `GLuint` | — |

## 说明 / Description

`glCreateTextures` 在 `textures` 中返回 `n` 个先前未使用的纹理名称，每个名称代表一个由 `target` 指定维数和类型的新纹理对象，并初始化为该纹理类型的默认值。

`target` 必须是 `GL_TEXTURE_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_3D`、`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_CUBE_MAP`、`GL_TEXTURE_CUBE_MAP_ARRAY`、`GL_TEXTURE_BUFFER`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 之一。

**English original**

`glCreateTextures` returns `n` previously unused texture names in `textures`, each representing a new texture object of the dimensionality and type specified by `target` and initialized to the default values for that texture type.

`target` must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of the allowable values.

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateTextures`](./glCreateTextures.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindTexture`](../gl-api/glBindTexture.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glIsTexture`](../gl-api/glIsTexture.md), [`glTexBuffer`](../gl-api/glTexBuffer.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage2DMultisample`](../gl-api/glTexImage2DMultisample.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexImage3DMultisample`](../gl-api/glTexImage3DMultisample.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
