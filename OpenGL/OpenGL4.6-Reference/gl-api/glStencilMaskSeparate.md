# glStencilMaskSeparate

> **用途 / Purpose**
>
> **中文**：
> 控制模板平面中各个位的正面和/或背面写入
>
> **EN**：
> control the front and/or back writing of individual bits in the stencil planes

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glStencilMaskSeparate.xml`)

## 声明 / C Specification

```c
void glStencilMaskSeparate(GLenum face, GLuint mask);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `face` | `GLenum` | Specifies whether the front and/or back stencil writemask is updated. Three symbolic constants are valid: `GL_FRONT`, `GL_BACK`, and `GL_FRONT_AND_BACK`. |
| `mask` | `GLuint` | Specifies a bit mask to enable and disable writing of individual bits in the stencil planes. Initially, the mask is all 1's. |

## 说明 / Description

`glStencilMaskSeparate` 控制模板平面中各个位的写入。`mask` 中最低的 n 位（n 为模板缓冲区中的位数）指定一个掩码。掩码中为 1 的位置，可以写入模板缓冲区中对应的位。掩码中为 0 的位置，对应的位受写保护。初始时，所有位都被允许写入。

可以存在两个彼此独立的 `mask` 写掩码；一个影响背面朝向的多边形，另一个影响正面朝向的多边形以及其他非多边形图元。`glStencilMask` 将正面和背面的模板写掩码都设置为相同的值，就如同调用 `glStencilMaskSeparate` 并将 `face` 设为 `GL_FRONT_AND_BACK` 一样。

**English original**

`glStencilMaskSeparate` controls the writing of individual bits in the stencil planes. The least significant n bits of `mask`, where n is the number of bits in the stencil buffer, specify a mask. Where a 1 appears in the mask, it's possible to write to the corresponding bit in the stencil buffer. Where a 0 appears, the corresponding bit is write-protected. Initially, all bits are enabled for writing.

There can be two separate `mask` writemasks; one affects back-facing polygons, and the other affects front-facing polygons as well as other non-polygon primitives. `glStencilMask` sets both front and back stencil writemasks to the same values, as if `glStencilMaskSeparate` were called with `face` set to `GL_FRONT_AND_BACK`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `face` is not one of the accepted tokens.

## 关联查询 / Associated Gets

`glGet` with argument `GL_STENCIL_WRITEMASK`, `GL_STENCIL_BACK_WRITEMASK`, or `GL_STENCIL_BITS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glStencilMaskSeparate`](./glStencilMaskSeparate.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glColorMask`](../gl-api/glColorMask.md), [`glDepthMask`](../gl-api/glDepthMask.md), [`glStencilFunc`](../gl-api/glStencilFunc.md), [`glStencilFuncSeparate`](../gl-api/glStencilFuncSeparate.md), [`glStencilMask`](../gl-api/glStencilMask.md), [`glStencilOp`](../gl-api/glStencilOp.md), [`glStencilOpSeparate`](../gl-api/glStencilOpSeparate.md)

---

*Copyright 2006 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
