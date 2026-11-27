# glDepthFunc

> **用途 / Purpose**
>
> **中文**：
> 指定用于深度缓冲比较的值
>
> **EN**：
> specify the value used for depth buffer comparisons

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDepthFunc.xml`)

## 声明 / C Specification

```c
void glDepthFunc(GLenum func);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `func` | `GLenum` | Specifies the depth comparison function. Symbolic constants `GL_NEVER`, `GL_LESS`, `GL_EQUAL`, `GL_LEQUAL`, `GL_GREATER`, `GL_NOTEQUAL`, `GL_GEQUAL`, and `GL_ALWAYS` are accepted. The initial value is `GL_LESS`. |

## 说明 / Description

`glDepthFunc` 指定用于把每个输入的像素深度值与深度缓冲中现有深度值进行比较的函数。只有在启用深度测试时才执行该比较。（参见 `glEnable` 和 `glDisable` 的 `GL_DEPTH_TEST`。）

`func` 指定像素被绘制的条件。比较函数如下：

**GL_NEVER** — 永不通过。

**GL_LESS** — 若输入的深度值小于存储的深度值则通过。

**GL_EQUAL** — 若输入的深度值等于存储的深度值则通过。

**GL_LEQUAL** — 若输入的深度值小于或等于存储的深度值则通过。

**GL_GREATER** — 若输入的深度值大于存储的深度值则通过。

**GL_NOTEQUAL** — 若输入的深度值不等于存储的深度值则通过。

**GL_GEQUAL** — 若输入的深度值大于或等于存储的深度值则通过。

**GL_ALWAYS** — 总是通过。

`func` 的初始值为 `GL_LESS`。初始时深度测试被禁用。如果深度测试被禁用或不存在深度缓冲，则效果等同于深度测试总是通过。

**English original**

`glDepthFunc` specifies the function used to compare each incoming pixel depth value with the depth value present in the depth buffer. The comparison is performed only if depth testing is enabled. (See `glEnable` and `glDisable` of `GL_DEPTH_TEST`.)

`func` specifies the conditions under which the pixel will be drawn. The comparison functions are as follows:

**GL_NEVER** — Never passes.

**GL_LESS** — Passes if the incoming depth value is less than the stored depth value.

**GL_EQUAL** — Passes if the incoming depth value is equal to the stored depth value.

**GL_LEQUAL** — Passes if the incoming depth value is less than or equal to the stored depth value.

**GL_GREATER** — Passes if the incoming depth value is greater than the stored depth value.

**GL_NOTEQUAL** — Passes if the incoming depth value is not equal to the stored depth value.

**GL_GEQUAL** — Passes if the incoming depth value is greater than or equal to the stored depth value.

**GL_ALWAYS** — Always passes.

The initial value of `func` is `GL_LESS`. Initially, depth testing is disabled. If depth testing is disabled or if no depth buffer exists, it is as if the depth test always passes.

## 注意 / Notes

即使深度缓冲存在且深度掩码非零，如果深度测试被禁用，深度缓冲也不会被更新。为了无条件写入深度缓冲，应启用深度测试并将其设置为 `GL_ALWAYS`。

**English original**

Even if the depth buffer exists and the depth mask is non-zero, the depth buffer is not updated if the depth test is disabled. In order to unconditionally write to the depth buffer, the depth test should be enabled and set to `GL_ALWAYS`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `func` is not an accepted value.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_FUNC`

`glIsEnabled` with argument `GL_DEPTH_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDepthFunc`](./glDepthFunc.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthRange`](../gl-api/glDepthRange.md), [`glEnable`](../gl-api/glEnable.md), [`glPolygonOffset`](../gl-api/glPolygonOffset.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
