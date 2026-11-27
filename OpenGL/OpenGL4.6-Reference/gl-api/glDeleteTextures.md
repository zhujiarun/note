# glDeleteTextures

> **用途 / Purpose**
>
> **中文**：
> 删除命名的纹理
>
> **EN**：
> delete named textures

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteTextures.xml`)

## 声明 / C Specification

```c
void glDeleteTextures(GLsizei n, const GLuint * textures);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of textures to be deleted. |
| `textures` | `const GLuint *` | Specifies an array of textures to be deleted. |

## 说明 / Description

`glDeleteTextures` 删除数组 `textures` 的元素所命名的 `n` 个纹理。纹理被删除后，它不再有内容或维数，其名称可以被重用（例如供 `glGenTextures` 使用）。如果删除的是当前处于绑定状态的纹理，则该绑定恢复为 0（默认纹理）。

`glDeleteTextures` 会静默忽略 0 以及不对应现存纹理的名称。

**English original**

`glDeleteTextures` deletes `n` textures named by the elements of the array `textures`. After a texture is deleted, it has no contents or dimensionality, and its name is free for reuse (for example by `glGenTextures`). If a texture that is currently bound is deleted, the binding reverts to 0 (the default texture).

`glDeleteTextures` silently ignores 0's and names that do not correspond to existing textures.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsTexture`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteTextures`](./glDeleteTextures.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindTexture`](../gl-api/glBindTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
