# glStencilFunc

> **用途 / Purpose**
>
> **中文**：
> 为模板测试设置正面和背面的函数与参考值
>
> **EN**：
> set front and back function and reference value for stencil testing

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glStencilFunc.xml`)

## 声明 / C Specification

```c
void glStencilFunc(GLenum func, GLint ref, GLuint mask);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `func` | `GLenum` | Specifies the test function. Eight symbolic constants are valid: `GL_NEVER`, `GL_LESS`, `GL_LEQUAL`, `GL_GREATER`, `GL_GEQUAL`, `GL_EQUAL`, `GL_NOTEQUAL`, and `GL_ALWAYS`. The initial value is `GL_ALWAYS`. |
| `ref` | `GLint` | Specifies the reference value for the stencil test. `ref` is clamped to the range (0, 2^n-1), where n is the number of bitplanes in the stencil buffer. The initial value is 0. |
| `mask` | `GLuint` | Specifies a mask that is ANDed with both the reference value and the stored stencil value when the test is done. The initial value is all 1's. |

## 说明 / Description

模板处理与深度缓冲类似，能够以逐像素为基础启用和禁用绘制。首先使用 GL 绘制图元将模板平面绘制出来，然后使用模板平面来渲染几何体和图像，以屏蔽屏幕的某些部分。模板处理通常用于多遍渲染算法以实现特殊效果，例如贴花、描边以及构造实体几何渲染。

模板测试根据参考值与模板缓冲中数值比较的结果，有条件地丢弃某个像素。要启用和禁用该测试，请调用 `glEnable` 和 `glDisable` 并以 `GL_STENCIL_TEST` 为参数。要根据模板测试的结果指定操作，请调用 `glStencilOp` 或 `glStencilOpSeparate`。

可以存在两组相互独立的 `func`、`ref` 和 `mask` 参数；一组影响背面朝向的多边形，另一组影响正面朝向的多边形以及其他非多边形图元。`glStencilFunc` 将正面和背面的模板状态都设置为相同的值。使用 `glStencilFuncSeparate` 可将正面和背面的模板状态设置为不同的值。

`func` 是一个决定模板比较函数的符号常量。它接受以下列表中给出的八个值之一。`ref` 是用于模板比较的整数参考值。它被钳制到 (0, 2^n-1) 范围，其中 n 是模板缓冲中的位平面数量。`mask` 与参考值和存储的模板值逐位进行 AND 运算，与运算后的值参与比较。

若 stencil 表示对应模板缓冲位置中存储的值，则下面的列表展示了可由 `func` 指定的各个比较函数的效果。只有比较成功时，该像素才会被传递到光栅化过程的下一阶段（参见 `glStencilOp`）。所有测试都将模板值视为 (0, 2^n-1) 范围内的无符号整数，其中 n 是模板缓冲中的位平面数量。

`func` 接受以下值：

**GL_NEVER** — 总是失败。

**GL_LESS** — 若 ( `ref` & `mask` ) < ( stencil & `mask` ) 则通过。

**GL_LEQUAL** — 若 ( `ref` & `mask` ) <= ( stencil & `mask` ) 则通过。

**GL_GREATER** — 若 ( `ref` & `mask` ) > ( stencil & `mask` ) 则通过。

**GL_GEQUAL** — 若 ( `ref` & `mask` ) >= ( stencil & `mask` ) 则通过。

**GL_EQUAL** — 若 ( `ref` & `mask` ) = ( stencil & `mask` ) 则通过。

**GL_NOTEQUAL** — 若 ( `ref` & `mask` ) != ( stencil & `mask` ) 则通过。

**GL_ALWAYS** — 总是通过。

**English original**

Stenciling, like depth-buffering, enables and disables drawing on a per-pixel basis. Stencil planes are first drawn into using GL drawing primitives, then geometry and images are rendered using the stencil planes to mask out portions of the screen. Stenciling is typically used in multipass rendering algorithms to achieve special effects, such as decals, outlining, and constructive solid geometry rendering.

The stencil test conditionally eliminates a pixel based on the outcome of a comparison between the reference value and the value in the stencil buffer. To enable and disable the test, call `glEnable` and `glDisable` with argument `GL_STENCIL_TEST`. To specify actions based on the outcome of the stencil test, call `glStencilOp` or `glStencilOpSeparate`.

There can be two separate sets of `func`, `ref`, and `mask` parameters; one affects back-facing polygons, and the other affects front-facing polygons as well as other non-polygon primitives. `glStencilFunc` sets both front and back stencil state to the same values. Use `glStencilFuncSeparate` to set front and back stencil state to different values.

`func` is a symbolic constant that determines the stencil comparison function. It accepts one of eight values, shown in the following list. `ref` is an integer reference value that is used in the stencil comparison. It is clamped to the range (0, 2^n-1), where n is the number of bitplanes in the stencil buffer. `mask` is bitwise ANDed with both the reference value and the stored stencil value, with the ANDed values participating in the comparison.

If stencil represents the value stored in the corresponding stencil buffer location, the following list shows the effect of each comparison function that can be specified by `func`. Only if the comparison succeeds is the pixel passed through to the next stage in the rasterization process (see `glStencilOp`). All tests treat stencil values as unsigned integers in the range (0, 2^n-1), where n is the number of bitplanes in the stencil buffer.

The following values are accepted by `func`:

**GL_NEVER** — Always fails.

**GL_LESS** — Passes if ( `ref` & `mask` ) < ( stencil & `mask` ).

**GL_LEQUAL** — Passes if ( `ref` & `mask` ) <= ( stencil & `mask` ).

**GL_GREATER** — Passes if ( `ref` & `mask` ) > ( stencil & `mask` ).

**GL_GEQUAL** — Passes if ( `ref` & `mask` ) >= ( stencil & `mask` ).

**GL_EQUAL** — Passes if ( `ref` & `mask` ) = ( stencil & `mask` ).

**GL_NOTEQUAL** — Passes if ( `ref` & `mask` ) != ( stencil & `mask` ).

**GL_ALWAYS** — Always passes.

## 注意 / Notes

初始状态下，模板测试是禁用的。如果不存在模板缓冲，就不会发生任何模板修改，其效果等同于模板测试总是通过。

`glStencilFunc` 等同于以 `face` 设为 `GL_FRONT_AND_BACK` 调用 `glStencilFuncSeparate`。

**English original**

Initially, the stencil test is disabled. If there is no stencil buffer, no stencil modification can occur and it is as if the stencil test always passes.

`glStencilFunc` is the same as calling `glStencilFuncSeparate` with `face` set to `GL_FRONT_AND_BACK`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `func` is not one of the eight accepted values.

## 关联查询 / Associated Gets

`glGet` with argument `GL_STENCIL_FUNC`, `GL_STENCIL_VALUE_MASK`, `GL_STENCIL_REF`, `GL_STENCIL_BACK_FUNC`, `GL_STENCIL_BACK_VALUE_MASK`, `GL_STENCIL_BACK_REF`, or `GL_STENCIL_BITS`

`glIsEnabled` with argument `GL_STENCIL_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glStencilFunc`](./glStencilFunc.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendFunc`](../gl-api/glBlendFunc.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glEnable`](../gl-api/glEnable.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glStencilFuncSeparate`](../gl-api/glStencilFuncSeparate.md), [`glStencilMask`](../gl-api/glStencilMask.md), [`glStencilMaskSeparate`](../gl-api/glStencilMaskSeparate.md), [`glStencilOp`](../gl-api/glStencilOp.md), [`glStencilOpSeparate`](../gl-api/glStencilOpSeparate.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
