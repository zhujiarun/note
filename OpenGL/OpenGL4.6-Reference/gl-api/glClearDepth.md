# glClearDepth

> **用途 / Purpose**
>
> **中文**：
> 指定深度缓冲的清除值
>
> **EN**：
> specify the clear value for the depth buffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearDepth.xml`)

## 声明 / C Specification

```c
void glClearDepth(GLdouble depth);
```

```c
void glClearDepthf(GLfloat depth);
```

## 参数 / Parameters

### glClearDepth

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `depth` | `GLdouble` | Specifies the depth value used when the depth buffer is cleared. The initial value is 1. |

### glClearDepthf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `depth` | `GLfloat` | Specifies the depth value used when the depth buffer is cleared. The initial value is 1. |

## 说明 / Description

`glClearDepth` 指定 `glClear` 清除深度缓冲区时所用的深度值。由 `glClearDepth` 指定的值被限制到 (0, 1) 范围内。

**English original**

`glClearDepth` specifies the depth value used by `glClear` to clear the depth buffer. Values specified by `glClearDepth` are clamped to the range (0, 1).

## 注意 / Notes

`depth` 参数的类型在 `glClearDepthf` 中由 GLclampf 改为 GLfloat，在 `glClearDepth` 中由 GLclampd 改为 GLdouble。该改动对用户代码是透明的，其详细说明见 `removedTypes` 页面。

**English original**

The type of the `depth` parameter was changed from GLclampf to GLfloat for `glClearDepthf` and from GLclampd to GLdouble for `glClearDepth`. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_CLEAR_VALUE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClearDepth`](./glClearDepth.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearDepthf` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClear`](../gl-api/glClear.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
