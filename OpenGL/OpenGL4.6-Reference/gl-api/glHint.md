# glHint

> **用途 / Purpose**
>
> **中文**：
> 指定与实现相关的提示
>
> **EN**：
> specify implementation-specific hints

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glHint.xml`)

## 声明 / C Specification

```c
void glHint(GLenum target, GLenum mode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies a symbolic constant indicating the behavior to be controlled. `GL_LINE_SMOOTH_HINT`, `GL_POLYGON_SMOOTH_HINT`, `GL_TEXTURE_COMPRESSION_HINT`, and `GL_FRAGMENT_SHADER_DERIVATIVE_HINT` are accepted. |
| `mode` | `GLenum` | Specifies a symbolic constant indicating the desired behavior. `GL_FASTEST`, `GL_NICEST`, and `GL_DONT_CARE` are accepted. |

## 说明 / Description

GL 行为的某些方面在存在解释空间时，可以通过提示来控制。提示由两个参数指定。`target` 是指示所要控制行为的符号常量，`mode` 是另一个指示所期望行为的符号常量。每个 `target` 的初始值都是 `GL_DONT_CARE`。`mode` 可以是以下之一：

**GL_FASTEST** — 应选择效率最高的选项。

**GL_NICEST** — 应选择最正确或质量最高的选项。

**GL_DONT_CARE** — 无偏好。

尽管可以给出提示的实现方面有明确定义，但对这些提示的解释取决于具体实现。可以用 `target` 指定的提示方面及其建议语义如下：

**GL_FRAGMENT_SHADER_DERIVATIVE_HINT** — 指示 GL 着色语言片元处理内建函数 `dFdx`、`dFdy` 和 `fwidth` 的导数计算精度。

**GL_LINE_SMOOTH_HINT** — 指示抗锯齿直线的采样质量。如果应用了更大的滤波函数，给出 `GL_NICEST` 提示可能导致光栅化期间生成更多的像素片元。

**GL_POLYGON_SMOOTH_HINT** — 指示抗锯齿多边形的采样质量。如果应用了更大的滤波函数，给出 `GL_NICEST` 提示可能导致光栅化期间生成更多的像素片元。

**GL_TEXTURE_COMPRESSION_HINT** — 指示压缩纹理图像的质量与性能。给出 `GL_FASTEST` 提示表示纹理图像应当被尽可能快地压缩，而 `GL_NICEST` 表示纹理图像应当以尽可能小的图像质量损失被压缩。如果该纹理将被 `glGetCompressedTexImage` 取回以供复用，则应选择 `GL_NICEST`。

**English original**

Certain aspects of GL behavior, when there is room for interpretation, can be controlled with hints. A hint is specified with two arguments. `target` is a symbolic constant indicating the behavior to be controlled, and `mode` is another symbolic constant indicating the desired behavior. The initial value for each `target` is `GL_DONT_CARE`. `mode` can be one of the following:

**GL_FASTEST** — The most efficient option should be chosen.

**GL_NICEST** — The most correct, or highest quality, option should be chosen.

**GL_DONT_CARE** — No preference.

Though the implementation aspects that can be hinted are well defined, the interpretation of the hints depends on the implementation. The hint aspects that can be specified with `target`, along with suggested semantics, are as follows:

**GL_FRAGMENT_SHADER_DERIVATIVE_HINT** — Indicates the accuracy of the derivative calculation for the GL shading language fragment processing built-in functions: `dFdx`, `dFdy`, and `fwidth`.

**GL_LINE_SMOOTH_HINT** — Indicates the sampling quality of antialiased lines. If a larger filter function is applied, hinting `GL_NICEST` can result in more pixel fragments being generated during rasterization.

**GL_POLYGON_SMOOTH_HINT** — Indicates the sampling quality of antialiased polygons. Hinting `GL_NICEST` can result in more pixel fragments being generated during rasterization, if a larger filter function is applied.

**GL_TEXTURE_COMPRESSION_HINT** — Indicates the quality and performance of the compressing texture images. Hinting `GL_FASTEST` indicates that texture images should be compressed as quickly as possible, while `GL_NICEST` indicates that texture images should be compressed with as little image quality loss as possible. `GL_NICEST` should be selected if the texture is to be retrieved by `glGetCompressedTexImage` for reuse.

## 注意 / Notes

对提示的解释取决于具体实现。有些实现会忽略 `glHint` 的设置。

**English original**

The interpretation of hints depends on the implementation. Some implementations ignore `glHint` settings.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if either `target` or `mode` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glHint`](./glHint.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
