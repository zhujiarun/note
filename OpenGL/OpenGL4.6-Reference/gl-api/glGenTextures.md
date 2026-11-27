# glGenTextures

> **用途 / Purpose**
>
> **中文**：
> 生成纹理名称
>
> **EN**：
> generate texture names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenTextures.xml`)

## 声明 / C Specification

```c
void glGenTextures(GLsizei n, GLuint * textures);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of texture names to be generated. |
| `textures` | `GLuint *` | Specifies an array in which the generated texture names are stored. |

## 说明 / Description

`glGenTextures` 在 `textures` 中返回 `n` 个纹理名称。这些名称并不保证构成一组连续的整数；但是可以保证在调用 `glGenTextures` 之前，返回的名称中没有任何一个正在被使用。

生成的纹理没有维度；它们采用首次绑定时所绑定纹理目标的维度（参见 `glBindTexture`）。

由 `glGenTextures` 调用返回的纹理名称不会被后续调用再次返回，除非先用 `glDeleteTextures` 将其删除。

**English original**

`glGenTextures` returns `n` texture names in `textures`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenTextures`.

The generated textures have no dimensionality; they assume the dimensionality of the texture target to which they are first bound (see `glBindTexture`).

Texture names returned by a call to `glGenTextures` are not returned by subsequent calls, unless they are first deleted with `glDeleteTextures`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsTexture`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenTextures`](./glGenTextures.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindTexture`](../gl-api/glBindTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
