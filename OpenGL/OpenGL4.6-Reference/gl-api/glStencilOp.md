# glStencilOp

> **用途 / Purpose**
>
> **中文**：
> 设置正反面的模板测试动作
>
> **EN**：
> set front and back stencil test actions

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glStencilOp.xml`)

## 声明 / C Specification

```c
void glStencilOp(GLenum sfail, GLenum dpfail, GLenum dppass);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sfail` | `GLenum` | Specifies the action to take when the stencil test fails. Eight symbolic constants are accepted: `GL_KEEP`, `GL_ZERO`, `GL_REPLACE`, `GL_INCR`, `GL_INCR_WRAP`, `GL_DECR`, `GL_DECR_WRAP`, and `GL_INVERT`. The initial value is `GL_KEEP`. |
| `dpfail` | `GLenum` | Specifies the stencil action when the stencil test passes, but the depth test fails. `dpfail` accepts the same symbolic constants as `sfail`. The initial value is `GL_KEEP`. |
| `dppass` | `GLenum` | Specifies the stencil action when both the stencil test and the depth test pass, or when the stencil test passes and either there is no depth buffer or depth testing is not enabled. `dppass` accepts the same symbolic constants as `sfail`. The initial value is `GL_KEEP`. |

## 说明 / Description

模板测试与深度缓冲类似，可以按像素粒度启用或禁用绘制。你使用 GL 绘制图元把内容绘制到模板平面中，然后利用模板平面来屏蔽屏幕的部分区域，从而渲染几何体和图像。模板测试通常用于多遍渲染算法，以实现诸如贴花、描边和构造实体几何渲染等特殊效果。

模板测试根据模板缓冲区中数值与参考值比较的结果，有条件地剔除某个像素。要启用或禁用该测试，请以 `GL_STENCIL_TEST` 为参数调用 `glEnable` 和 `glDisable`；要控制该测试，请调用 `glStencilFunc` 或 `glStencilFuncSeparate`。

可以存在两组各自独立的 `sfail`、`dpfail` 和 `dppass` 参数；一组影响背面多边形，另一组影响正面多边形以及其他非多边形图元。`glStencilOp` 把正面和背面的模板状态设为相同的值。若要把正面和背面的模板状态设为不同的值，请使用 `glStencilOpSeparate`。

`glStencilOp` 接受三个参数，用于指示在启用模板测试期间存储的模板值将发生什么变化。如果模板测试失败，不会对像素的颜色缓冲区或深度缓冲区做任何修改，而 `sfail` 指定模板缓冲区内容的处理方式。可能采取以下八种动作。

**GL_KEEP** — 保持当前值。

**GL_ZERO** — 将模板缓冲区值设为 0。

**GL_REPLACE** — 将模板缓冲区值设为 ref，其值由 `glStencilFunc` 指定。

**GL_INCR** — 递增当前的模板缓冲区值。限制到可表示的最大无符号值。

**GL_INCR_WRAP** — 递增当前的模板缓冲区值。当递增到可表示的最大无符号值时，模板缓冲区值回绕为零。

**GL_DECR** — 递减当前的模板缓冲区值。限制到 0。

**GL_DECR_WRAP** — 递减当前的模板缓冲区值。当递减值为零的模板缓冲区值时，模板缓冲区值回绕到可表示的最大无符号值。

**GL_INVERT** — 对当前的模板缓冲区值按位求反。

模板缓冲区值被视为无符号整数。在递增和递减时，值被限制在 0 与 2^n-1 之间，其中 n 是查询 `GL_STENCIL_BITS` 所返回的值。

`glStencilOp` 的另外两个参数指定依赖于后续深度缓冲测试成功（`dppass`）或失败（`dpfail`）的模板缓冲区动作（参见 `glDepthFunc`）。这些动作使用与 `sfail` 相同的八个符号常量来指定。注意，当不存在深度缓冲区或深度缓冲区未启用时，`dpfail` 会被忽略。在这些情况下，`sfail` 和 `dppass` 分别指定模板测试失败和通过时的模板动作。

**English original**

Stenciling, like depth-buffering, enables and disables drawing on a per-pixel basis. You draw into the stencil planes using GL drawing primitives, then render geometry and images, using the stencil planes to mask out portions of the screen. Stenciling is typically used in multipass rendering algorithms to achieve special effects, such as decals, outlining, and constructive solid geometry rendering.

The stencil test conditionally eliminates a pixel based on the outcome of a comparison between the value in the stencil buffer and a reference value. To enable and disable the test, call `glEnable` and `glDisable` with argument `GL_STENCIL_TEST`; to control it, call `glStencilFunc` or `glStencilFuncSeparate`.

There can be two separate sets of `sfail`, `dpfail`, and `dppass` parameters; one affects back-facing polygons, and the other affects front-facing polygons as well as other non-polygon primitives. `glStencilOp` sets both front and back stencil state to the same values. Use `glStencilOpSeparate` to set front and back stencil state to different values.

`glStencilOp` takes three arguments that indicate what happens to the stored stencil value while stenciling is enabled. If the stencil test fails, no change is made to the pixel's color or depth buffers, and `sfail` specifies what happens to the stencil buffer contents. The following eight actions are possible.

**GL_KEEP** — Keeps the current value.

**GL_ZERO** — Sets the stencil buffer value to 0.

**GL_REPLACE** — Sets the stencil buffer value to ref, as specified by `glStencilFunc`.

**GL_INCR** — Increments the current stencil buffer value. Clamps to the maximum representable unsigned value.

**GL_INCR_WRAP** — Increments the current stencil buffer value. Wraps stencil buffer value to zero when incrementing the maximum representable unsigned value.

**GL_DECR** — Decrements the current stencil buffer value. Clamps to 0.

**GL_DECR_WRAP** — Decrements the current stencil buffer value. Wraps stencil buffer value to the maximum representable unsigned value when decrementing a stencil buffer value of zero.

**GL_INVERT** — Bitwise inverts the current stencil buffer value.

Stencil buffer values are treated as unsigned integers. When incremented and decremented, values are clamped to 0 and 2^n-1, where n is the value returned by querying `GL_STENCIL_BITS`.

The other two arguments to `glStencilOp` specify stencil buffer actions that depend on whether subsequent depth buffer tests succeed (`dppass`) or fail (`dpfail`) (see `glDepthFunc`). The actions are specified using the same eight symbolic constants as `sfail`. Note that `dpfail` is ignored when there is no depth buffer, or when the depth buffer is not enabled. In these cases, `sfail` and `dppass` specify stencil action when the stencil test fails and passes, respectively.

## 注意 / Notes

初始状态下模板测试是禁用的。如果不存在模板缓冲区，就不会发生任何模板修改，其效果等同于模板测试始终通过，无论是否调用过 `glStencilOp`。

`glStencilOp` 等价于以 `face` 设为 `GL_FRONT_AND_BACK` 调用 `glStencilOpSeparate`。

**English original**

Initially the stencil test is disabled. If there is no stencil buffer, no stencil modification can occur and it is as if the stencil tests always pass, regardless of any call to `glStencilOp`.

`glStencilOp` is the same as calling `glStencilOpSeparate` with `face` set to `GL_FRONT_AND_BACK`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `sfail`, `dpfail`, or `dppass` is any value other than the defined constant values.

## 关联查询 / Associated Gets

`glGet` with argument `GL_STENCIL_FAIL`, `GL_STENCIL_PASS_DEPTH_PASS`, `GL_STENCIL_PASS_DEPTH_FAIL`, `GL_STENCIL_BACK_FAIL`, `GL_STENCIL_BACK_PASS_DEPTH_PASS`, `GL_STENCIL_BACK_PASS_DEPTH_FAIL`, or `GL_STENCIL_BITS`

`glIsEnabled` with argument `GL_STENCIL_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glStencilOp`](./glStencilOp.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendFunc`](../gl-api/glBlendFunc.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glEnable`](../gl-api/glEnable.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glStencilFunc`](../gl-api/glStencilFunc.md), [`glStencilFuncSeparate`](../gl-api/glStencilFuncSeparate.md), [`glStencilMask`](../gl-api/glStencilMask.md), [`glStencilMaskSeparate`](../gl-api/glStencilMaskSeparate.md), [`glStencilOpSeparate`](../gl-api/glStencilOpSeparate.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
