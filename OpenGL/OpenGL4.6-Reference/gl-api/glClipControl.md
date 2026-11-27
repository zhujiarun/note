# glClipControl

> **用途 / Purpose**
>
> **中文**：
> 控制裁剪坐标到窗口坐标的行为
>
> **EN**：
> control clip coordinate to window coordinate behavior

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClipControl.xml`)

## 声明 / C Specification

```c
void glClipControl(GLenum origin, GLenum depth);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `origin` | `GLenum` | Specifies the clip control origin. Must be one of `GL_LOWER_LEFT` or `GL_UPPER_LEFT`. |
| `depth` | `GLenum` | Specifies the clip control depth mode. Must be one of `GL_NEGATIVE_ONE_TO_ONE` or `GL_ZERO_TO_ONE`. |

## 说明 / Description

`glClipControl` 控制裁剪体行为以及裁剪坐标到窗口坐标的变换行为。

视锥体由 $$z_{min} \leq z_c \leq w_c$$ 定义，当 `depth` 为 `GL_NEGATIVE_ONE_TO_ONE` 时 $z_{min} = -w_c$，当 `depth` 为 `GL_ZERO_TO_ONE` 时 $z_{min} = 0$。

归一化设备坐标 $y_d$ 由 $$y_d = { { f \times y_c } \over w_c }$$ 给出，当 `origin` 为 `GL_LOWER_LEFT` 时 $f = 1$，当 `origin` 为 `GL_UPPER_LEFT` 时 $f = -1$。

窗口坐标 $z_w$ 由 $$z_w = s \times z_d + b$$ 给出，当 `depth` 为 `GL_NEGATIVE_ONE_TO_ONE` 时 $s = { { f - n } \over 2 }$ 且 $b = { {n + f} \over 2 }$，当 `depth` 为 `GL_ZERO_TO_ONE` 时 $s = f - n$ 且 $b = n$。$n$ 和 $f$ 是用 `glDepthRange` 设置的近、远深度范围值。

最后，用于判定一个多边形是正面还是背面的、由 `gl_FrontFacing` 定义的多边形面积计算，其符号在 `origin` 为 `GL_UPPER_LEFT` 时被取反。

**English original**

`glClipControl` controls the clipping volume behavior and the clip coordinate to window coordinate transformation behavior.

The view volume is defined by $$z_{min} \leq z_c \leq w_c$$ where $z_{min} = -w_c$ when `depth` is `GL_NEGATIVE_ONE_TO_ONE`, and $z_{min} = 0$ when `depth` is `GL_ZERO_TO_ONE`.

The normalized device coordinate $y_d$ is given by $$y_d = { { f \times y_c } \over w_c }$$ where $f = 1$ when `origin` is `GL_LOWER_LEFT`, and $f = -1$ when `origin` is `GL_UPPER_LEFT`.

The window coordinate $z_w$ is given by $$z_w = s \times z_d + b$$ where $s = { { f - n } \over 2 }$ and $b = { {n + f} \over 2 }$ when `depth` is `GL_NEGATIVE_ONE_TO_ONE`, and $s = f - n$ and $b = n$ when `depth` is `GL_ZERO_TO_ONE`. $n$ and $f$ are the near and far depth range values set with `glDepthRange`.

Finally, the polygon area computation defined by `gl_FrontFacing` to determine if a polygon is front- or back-facing has its sign negated when `origin` is `GL_UPPER_LEFT`.

## 注意 / Notes

GL 默认的裁剪体定义对应 `origin` 为 `GL_LOWER_LEFT` 且 `depth` 为 `GL_NEGATIVE_ONE_TO_ONE`。

`origin` 为 `GL_UPPER_LEFT` 且 `depth` 为 `GL_ZERO_TO_ONE` 对应 Direct3D 的裁剪体定义。

`origin` 为 `GL_UPPER_LEFT` 且 `depth` 为 `GL_NEGATIVE_ONE_TO_ONE` 对应 Microsoft Windows 和 X Window System 的窗口坐标系的左上角原点。

在 OpenGL Registry 的 URL [http://www.opengl.org/registry/](http://www.opengl.org/registry/) 处的 GL_ARB_clip_control 扩展规范中，对不同裁剪体设置的用途和进一步影响有大量讨论。

**English original**

The default GL clip volume definition is for a `origin` of `GL_LOWER_LEFT` and a `depth` of `GL_NEGATIVE_ONE_TO_ONE`.

An `origin` of `GL_UPPER_LEFT` and a `depth` of `GL_ZERO_TO_ONE` corresponds to Direct3D's clip volume definition.

An `origin` of `GL_UPPER_LEFT` and a `depth` of `GL_NEGATIVE_ONE_TO_ONE` corresponds to the upper-left origin of the window coordinate system of Microsoft Windows and the X Window System.

There is extensive discussion of the uses and further consequences of the different clip volume settings in the GL_ARB_clip_control extension specification in the OpenGL Registry at URL [http://www.opengl.org/registry/](http://www.opengl.org/registry/).

## 错误 / Errors

An `GL_INVALID_ENUM` error is generated if `origin` is not `GL_LOWER_LEFT` or `GL_UPPER_LEFT`.

An `GL_INVALID_ENUM` error is generated if `depth` is not `GL_NEGATIVE_ONE_TO_ONE` or `GL_ZERO_TO_ONE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClipControl`](./glClipControl.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`gl_ClipDistance`](../glsl-builtin/gl_ClipDistance.md), [`gl_CullDistance`](../glsl-builtin/gl_CullDistance.md), [`gl_FrontFacing`](../glsl-builtin/gl_FrontFacing.md), [`glDepthRange`](../gl-api/glDepthRange.md).

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
