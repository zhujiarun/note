# glClearStencil

> **用途 / Purpose**
>
> **中文**：
> 指定模板缓冲的清除值
>
> **EN**：
> specify the clear value for the stencil buffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearStencil.xml`)

## 声明 / C Specification

```c
void glClearStencil(GLint s);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `s` | `GLint` | Specifies the index used when the stencil buffer is cleared. The initial value is 0. |

## 说明 / Description

`glClearStencil` 指定 `glClear` 清除模板缓冲区时所用的索引。`s` 与 2^m-1 进行掩码运算，其中 m 是模板缓冲区的位数。

**English original**

`glClearStencil` specifies the index used by `glClear` to clear the stencil buffer. `s` is masked with 2^m-1, where m is the number of bits in the stencil buffer.

## 关联查询 / Associated Gets

`glGet` with argument `GL_STENCIL_CLEAR_VALUE`

`glGet` with argument `GL_STENCIL_BITS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClearStencil`](./glClearStencil.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClear`](../gl-api/glClear.md), [`glStencilFunc`](../gl-api/glStencilFunc.md), [`glStencilFuncSeparate`](../gl-api/glStencilFuncSeparate.md), [`glStencilMask`](../gl-api/glStencilMask.md), [`glStencilMaskSeparate`](../gl-api/glStencilMaskSeparate.md), [`glStencilOp`](../gl-api/glStencilOp.md), [`glStencilOpSeparate`](../gl-api/glStencilOpSeparate.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
