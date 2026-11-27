# glClearColor

> **用途 / Purpose**
>
> **中文**：
> 指定颜色缓冲的清除值
>
> **EN**：
> specify clear values for the color buffers

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearColor.xml`)

## 声明 / C Specification

```c
void glClearColor(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `red` | `GLfloat` | Specify the red, green, blue, and alpha values used when the color buffers are cleared. The initial values are all 0. |
| `green` | `GLfloat` | — |
| `blue` | `GLfloat` | — |
| `alpha` | `GLfloat` | — |

## 说明 / Description

`glClearColor` 指定 `glClear` 清除颜色缓冲区时所用的红、绿、蓝和 alpha 值。由 `glClearColor` 指定的值被限制到 (0, 1) 范围内。

**English original**

`glClearColor` specifies the red, green, blue, and alpha values used by `glClear` to clear the color buffers. Values specified by `glClearColor` are clamped to the range (0, 1).

## 注意 / Notes

`red`、`green`、`blue` 和 `alpha` 参数的类型由 GLclampf 改为 GLfloat。该改动对用户代码是透明的，其详细说明见 `removedTypes` 页面。

**English original**

The type of the `red`, `green`, `blue`, and `alpha` parameters was changed from GLclampf to GLfloat. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 关联查询 / Associated Gets

`glGet` with argument `GL_COLOR_CLEAR_VALUE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClearColor`](./glClearColor.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClear`](../gl-api/glClear.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
