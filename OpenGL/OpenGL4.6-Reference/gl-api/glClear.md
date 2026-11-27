# glClear

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区清除为预设值
>
> **EN**：
> clear buffers to preset values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClear.xml`)

## 声明 / C Specification

```c
void glClear(GLbitfield mask);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mask` | `GLbitfield` | Bitwise OR of masks that indicate the buffers to be cleared. The three masks are `GL_COLOR_BUFFER_BIT`, `GL_DEPTH_BUFFER_BIT`, and `GL_STENCIL_BUFFER_BIT`. |

## 说明 / Description

`glClear` 将窗口的位平面区域设置为先前由 `glClearColor`、`glClearDepth` 和 `glClearStencil` 选定的值。通过使用 `glDrawBuffer` 同时选中一个以上的缓冲区，可以同时清除多个颜色缓冲区。

像素所有权测试、裁剪测试、抖动以及缓冲区写掩码会影响 `glClear` 的操作。裁剪框限定了被清除的区域。Alpha 函数、混合函数、逻辑操作、模板化、纹理映射和深度缓冲在 `glClear` 中被忽略。

`glClear` 接受单个参数，该参数是若干值的按位或运算结果，用于指示要清除哪个缓冲区。

这些值如下：

**GL_COLOR_BUFFER_BIT** — 表示当前启用为颜色写入的缓冲区。

**GL_DEPTH_BUFFER_BIT** — 表示深度缓冲区。

**GL_STENCIL_BUFFER_BIT** — 表示模板缓冲区。

每个缓冲区被清除到的值取决于该缓冲区的清除值设置。

**English original**

`glClear` sets the bitplane area of the window to values previously selected by `glClearColor`, `glClearDepth`, and `glClearStencil`. Multiple color buffers can be cleared simultaneously by selecting more than one buffer at a time using `glDrawBuffer`.

The pixel ownership test, the scissor test, dithering, and the buffer writemasks affect the operation of `glClear`. The scissor box bounds the cleared region. Alpha function, blend function, logical operation, stenciling, texture mapping, and depth-buffering are ignored by `glClear`.

`glClear` takes a single argument that is the bitwise OR of several values indicating which buffer is to be cleared.

The values are as follows:

**GL_COLOR_BUFFER_BIT** — Indicates the buffers currently enabled for color writing.

**GL_DEPTH_BUFFER_BIT** — Indicates the depth buffer.

**GL_STENCIL_BUFFER_BIT** — Indicates the stencil buffer.

The value to which each buffer is cleared depends on the setting of the clear value for that buffer.

## 注意 / Notes

如果某个缓冲区不存在，则针对该缓冲区的 `glClear` 不产生任何效果。

**English original**

If a buffer is not present, then a `glClear` directed at that buffer has no effect.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if any bit other than the three defined bits is set in `mask`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_CLEAR_VALUE`

`glGet` with argument `GL_COLOR_CLEAR_VALUE`

`glGet` with argument `GL_STENCIL_CLEAR_VALUE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClear`](./glClear.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClearColor`](../gl-api/glClearColor.md), [`glClearDepth`](../gl-api/glClearDepth.md), [`glClearStencil`](../gl-api/glClearStencil.md), [`glColorMask`](../gl-api/glColorMask.md), [`glDepthMask`](../gl-api/glDepthMask.md), [`glDrawBuffer`](../gl-api/glDrawBuffer.md), [`glScissor`](../gl-api/glScissor.md), [`glStencilMask`](../gl-api/glStencilMask.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
