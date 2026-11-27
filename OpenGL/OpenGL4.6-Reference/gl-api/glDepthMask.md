# glDepthMask

> **用途 / Purpose**
>
> **中文**：
> 启用或禁用写入深度缓冲
>
> **EN**：
> enable or disable writing into the depth buffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDepthMask.xml`)

## 声明 / C Specification

```c
void glDepthMask(GLboolean flag);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `flag` | `GLboolean` | Specifies whether the depth buffer is enabled for writing. If `flag` is `GL_FALSE`, depth buffer writing is disabled. Otherwise, it is enabled. Initially, depth buffer writing is enabled. |

## 说明 / Description

`glDepthMask` 指定深度缓冲是否允许写入。如果 `flag` 为 `GL_FALSE`，则禁用深度缓冲写入；否则启用深度缓冲写入。初始时深度缓冲写入处于启用状态。

**English original**

`glDepthMask` specifies whether the depth buffer is enabled for writing. If `flag` is `GL_FALSE`, depth buffer writing is disabled. Otherwise, it is enabled. Initially, depth buffer writing is enabled.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_WRITEMASK`

## 注意 / Notes

即使深度缓冲存在且深度掩码非零，如果深度测试被禁用，深度缓冲也不会被更新。为了无条件写入深度缓冲，应当启用深度测试并将其设置为 `GL_ALWAYS`（参见 `glDepthFunc`）。

**English original**

Even if the depth buffer exists and the depth mask is non-zero, the depth buffer is not updated if the depth test is disabled. In order to unconditionally write to the depth buffer, the depth test should be enabled and set to `GL_ALWAYS` (see `glDepthFunc`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDepthMask`](./glDepthMask.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glColorMask`](../gl-api/glColorMask.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glDepthRange`](../gl-api/glDepthRange.md), [`glStencilMask`](../gl-api/glStencilMask.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
