# glStencilOpSeparate

> **用途 / Purpose**
>
> **中文**：
> 设置正面和/或背面的模板测试动作
>
> **EN**：
> set front and/or back stencil test actions

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glStencilOpSeparate.xml`)

## 声明 / C Specification

```c
void glStencilOpSeparate(GLenum face, GLenum sfail, GLenum dpfail, GLenum dppass);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `face` | `GLenum` | Specifies whether front and/or back stencil state is updated. Three symbolic constants are valid: `GL_FRONT`, `GL_BACK`, and `GL_FRONT_AND_BACK`. |
| `sfail` | `GLenum` | Specifies the action to take when the stencil test fails. Eight symbolic constants are accepted: `GL_KEEP`, `GL_ZERO`, `GL_REPLACE`, `GL_INCR`, `GL_INCR_WRAP`, `GL_DECR`, `GL_DECR_WRAP`, and `GL_INVERT`. The initial value is `GL_KEEP`. |
| `dpfail` | `GLenum` | Specifies the stencil action when the stencil test passes, but the depth test fails. `dpfail` accepts the same symbolic constants as `sfail`. The initial value is `GL_KEEP`. |
| `dppass` | `GLenum` | Specifies the stencil action when both the stencil test and the depth test pass, or when the stencil test passes and either there is no depth buffer or depth testing is not enabled. `dppass` accepts the same symbolic constants as `sfail`. The initial value is `GL_KEEP`. |

## 说明 / Description

模板测试与深度缓冲类似，能够按像素启用或禁用绘制。你使用 GL 绘制图元绘制到模板平面中，然后渲染几何体和图像，利用模板平面屏蔽掉屏幕的某些部分。模板测试通常用于多趟渲染算法，以实现特殊效果，比如贴花、轮廓描边以及构造实体几何渲染。

模板测试会根据模板缓冲中的值与一个参考值之间比较的结果，有条件地消除某个像素。要启用和禁用该测试，请调用 `glEnable` 和 `glDisable` 并将参数设为 `GL_STENCIL_TEST`；要控制该测试，请调用 `glStencilFunc` 或 `glStencilFuncSeparate`。

可以有两组彼此独立的 `sfail`、`dpfail` 和 `dppass` 参数；一组作用于背面多边形，另一组作用于正面多边形以及其他非多边形图元。`glStencilOp` 会将正面和背面的模板状态设置为相同的值，就如同以 `face` 设为 `GL_FRONT_AND_BACK` 调用 `glStencilOpSeparate` 一样。

`glStencilOpSeparate` 接受三个参数，用于指定在启用模板测试期间存储的模板值将如何变化。如果模板测试失败，则不会对该像素的颜色缓冲或深度缓冲做任何修改，而 `sfail` 指定模板缓冲内容将如何变化。可能出现的动作有以下八种。

**GL_KEEP** — 保持当前值。

**GL_ZERO** — 将模板缓冲值设为 0。

**GL_REPLACE** — 将模板缓冲值设为 ref，其中 ref 由 `glStencilFunc` 指定。

**GL_INCR** — 递增当前的模板缓冲值。超过最大可表示无符号值时钳制到该最大值。

**GL_INCR_WRAP** — 递增当前的模板缓冲值。当递增最大可表示无符号值时，模板缓冲值回绕为零。

**GL_DECR** — 递减当前的模板缓冲值。钳制到 0。

**GL_DECR_WRAP** — 递减当前的模板缓冲值。当递减一个为零的模板缓冲值时，模板缓冲值回绕到最大可表示无符号值。

**GL_INVERT** — 对当前的模板缓冲值按位求反。

模板缓冲值按无符号整数处理。在递增和递减时，值被钳制在 0 到 2^n-1 之间，其中 n 是通过查询 `GL_STENCIL_BITS` 返回的值。

`glStencilOpSeparate` 的另外两个参数指定依赖于后续深度缓冲测试成功（`dppass`）还是失败（`dpfail`）的模板缓冲动作（参见 `glDepthFunc`）。这些动作使用与 `sfail` 相同的八个符号常量来指定。注意，当不存在深度缓冲，或深度缓冲未启用时，`dpfail` 会被忽略。在这种情况下，`sfail` 和 `dppass` 分别指定模板测试失败和通过时的模板动作。

**English original**

Stenciling, like depth-buffering, enables and disables drawing on a per-pixel basis. You draw into the stencil planes using GL drawing primitives, then render geometry and images, using the stencil planes to mask out portions of the screen. Stenciling is typically used in multipass rendering algorithms to achieve special effects, such as decals, outlining, and constructive solid geometry rendering.

The stencil test conditionally eliminates a pixel based on the outcome of a comparison between the value in the stencil buffer and a reference value. To enable and disable the test, call `glEnable` and `glDisable` with argument `GL_STENCIL_TEST`; to control it, call `glStencilFunc` or `glStencilFuncSeparate`.

There can be two separate sets of `sfail`, `dpfail`, and `dppass` parameters; one affects back-facing polygons, and the other affects front-facing polygons as well as other non-polygon primitives. `glStencilOp` sets both front and back stencil state to the same values, as if `glStencilOpSeparate` were called with `face` set to `GL_FRONT_AND_BACK`.

`glStencilOpSeparate` takes three arguments that indicate what happens to the stored stencil value while stenciling is enabled. If the stencil test fails, no change is made to the pixel's color or depth buffers, and `sfail` specifies what happens to the stencil buffer contents. The following eight actions are possible.

**GL_KEEP** — Keeps the current value.

**GL_ZERO** — Sets the stencil buffer value to 0.

**GL_REPLACE** — Sets the stencil buffer value to ref, as specified by `glStencilFunc`.

**GL_INCR** — Increments the current stencil buffer value. Clamps to the maximum representable unsigned value.

**GL_INCR_WRAP** — Increments the current stencil buffer value. Wraps stencil buffer value to zero when incrementing the maximum representable unsigned value.

**GL_DECR** — Decrements the current stencil buffer value. Clamps to 0.

**GL_DECR_WRAP** — Decrements the current stencil buffer value. Wraps stencil buffer value to the maximum representable unsigned value when decrementing a stencil buffer value of zero.

**GL_INVERT** — Bitwise inverts the current stencil buffer value.

Stencil buffer values are treated as unsigned integers. When incremented and decremented, values are clamped to 0 and 2^n-1, where n is the value returned by querying `GL_STENCIL_BITS`.

The other two arguments to `glStencilOpSeparate` specify stencil buffer actions that depend on whether subsequent depth buffer tests succeed (`dppass`) or fail (`dpfail`) (see `glDepthFunc`). The actions are specified using the same eight symbolic constants as `sfail`. Note that `dpfail` is ignored when there is no depth buffer, or when the depth buffer is not enabled. In these cases, `sfail` and `dppass` specify stencil action when the stencil test fails and passes, respectively.

## 注意 / Notes

模板测试初始处于禁用状态。如果不存在模板缓冲，就不会发生任何模板修改，其效果等同于模板测试始终通过。

**English original**

Initially the stencil test is disabled. If there is no stencil buffer, no stencil modification can occur and it is as if the stencil test always passes.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `face` is any value other than `GL_FRONT`, `GL_BACK`, or `GL_FRONT_AND_BACK`.

`GL_INVALID_ENUM` is generated if `sfail`, `dpfail`, or `dppass` is any value other than the eight defined constant values.

## 关联查询 / Associated Gets

`glGet` with argument `GL_STENCIL_FAIL`, `GL_STENCIL_PASS_DEPTH_PASS`, `GL_STENCIL_PASS_DEPTH_FAIL`, `GL_STENCIL_BACK_FAIL`, `GL_STENCIL_BACK_PASS_DEPTH_PASS`, `GL_STENCIL_BACK_PASS_DEPTH_FAIL`, or `GL_STENCIL_BITS`

`glIsEnabled` with argument `GL_STENCIL_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glStencilOpSeparate`](./glStencilOpSeparate.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendFunc`](../gl-api/glBlendFunc.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glEnable`](../gl-api/glEnable.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glStencilFunc`](../gl-api/glStencilFunc.md), [`glStencilFuncSeparate`](../gl-api/glStencilFuncSeparate.md), [`glStencilMask`](../gl-api/glStencilMask.md), [`glStencilMaskSeparate`](../gl-api/glStencilMaskSeparate.md), [`glStencilOp`](../gl-api/glStencilOp.md)

---

*Copyright 2006 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
