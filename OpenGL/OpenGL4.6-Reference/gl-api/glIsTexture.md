# glIsTexture

> **用途 / Purpose**
>
> **中文**：
> 判断一个名称是否对应于纹理
>
> **EN**：
> determine if a name corresponds to a texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsTexture.xml`)

## 声明 / C Specification

```c
GLboolean glIsTexture(GLuint texture);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies a value that may be the name of a texture. |

## 说明 / Description

如果 `texture` 当前是一个纹理的名称，`glIsTexture` 返回 `GL_TRUE`。如果 `texture` 为零，或是一个当前并非纹理名称的非零值，或者发生了错误，`glIsTexture` 返回 `GL_FALSE`。

由 `glGenTextures` 返回但尚未通过调用 `glBindTexture` 与某个纹理关联的名称，不是纹理的名称。

**English original**

`glIsTexture` returns `GL_TRUE` if `texture` is currently the name of a texture. If `texture` is zero, or is a non-zero value that is not currently the name of a texture, or if an error occurs, `glIsTexture` returns `GL_FALSE`.

A name returned by `glGenTextures`, but not yet associated with a texture by calling `glBindTexture`, is not the name of a texture.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsTexture`](./glIsTexture.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindTexture`](../gl-api/glBindTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
