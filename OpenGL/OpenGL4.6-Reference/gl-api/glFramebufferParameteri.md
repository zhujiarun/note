# glFramebufferParameteri

> **用途 / Purpose**
>
> **中文**：
> 设置帧缓冲对象的一个具名参数
>
> **EN**：
> set a named parameter of a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFramebufferParameteri.xml`)

## 声明 / C Specification

```c
void glFramebufferParameteri(GLenum target, GLenum pname, GLint param);
```

```c
void glNamedFramebufferParameteri(GLuint framebuffer, GLenum pname, GLint param);
```

## 参数 / Parameters

### glFramebufferParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for `glFramebufferParameteri`. |
| `pname` | `GLenum` | Specifies the framebuffer parameter to be modified. |
| `param` | `GLint` | The new value for the parameter named `pname`. |

### glNamedFramebufferParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glNamedFramebufferParameteri`. |
| `pname` | `GLenum` | Specifies the framebuffer parameter to be modified. |
| `param` | `GLint` | The new value for the parameter named `pname`. |

## 说明 / Description

`glFramebufferParameteri` 和 `glNamedFramebufferParameteri` 修改指定帧缓冲对象中由 `pname` 命名的参数的值。默认绘制帧缓冲和读取帧缓冲没有可修改的参数，因此它们不是这两条命令的有效目标。

对于 `glFramebufferParameteri`，帧缓冲对象是绑定到 `target` 的那个对象，`target` 必须为 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER`。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。

对于 `glNamedFramebufferParameteri`，`framebuffer` 是该帧缓冲对象的名称。

`pname` 指定要修改的参数。接受以下取值：

**GL_FRAMEBUFFER_DEFAULT_WIDTH** — `param` 指定没有附件的帧缓冲对象所假定的宽度。如果帧缓冲带有附件，则使用这些附件的宽度，否则使用 `GL_FRAMEBUFFER_DEFAULT_WIDTH` 的值作为该帧缓冲的宽度。`param` 必须大于或等于零，并且小于或等于 `GL_MAX_FRAMEBUFFER_WIDTH` 的值。

**GL_FRAMEBUFFER_DEFAULT_HEIGHT** — `param` 指定没有附件的帧缓冲对象所假定的高度。如果帧缓冲带有附件，则使用这些附件的高度，否则使用 `GL_FRAMEBUFFER_DEFAULT_HEIGHT` 的值作为该帧缓冲的高度。`param` 必须大于或等于零，并且小于或等于 `GL_MAX_FRAMEBUFFER_HEIGHT` 的值。

**GL_FRAMEBUFFER_DEFAULT_LAYERS** — `param` 指定没有附件的帧缓冲对象所假定的层数。如果帧缓冲带有附件，则使用这些附件的层数，否则使用 `GL_FRAMEBUFFER_DEFAULT_LAYERS` 的值作为该帧缓冲的层数。`param` 必须大于或等于零，并且小于或等于 `GL_MAX_FRAMEBUFFER_LAYERS` 的值。

**GL_FRAMEBUFFER_DEFAULT_SAMPLES** — `param` 指定没有附件的帧缓冲对象所假定的采样数。如果帧缓冲带有附件，则使用这些附件的采样数，否则使用 `GL_FRAMEBUFFER_DEFAULT_SAMPLES` 的值作为该帧缓冲的采样数。`param` 必须大于或等于零，并且小于或等于 `GL_MAX_FRAMEBUFFER_SAMPLE` 的值。

**GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS** — `param` 指定帧缓冲是否应对虚拟图像中所有纹素假定使用相同的采样位置和相同的采样数。如果 `param` 为零，则实现可以逐像素地在虚拟图像内改变采样位置或采样数量，否则它将对虚拟图像中所有像素使用相同的采样位置和采样数量。

**English original**

`glFramebufferParameteri` and `glNamedFramebufferParameteri` modify the value of the parameter named `pname` in the specified framebuffer object. There are no modifiable parameters of the default draw and read framebuffer, so they are not valid targets of these commands.

For `glFramebufferParameteri`, the framebuffer object is that bound to `target`, which must be `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`.

For `glNamedFramebufferParameteri`, `framebuffer` is the name of the framebuffer object.

`pname` specifies the parameter to be modified. The following values are accepted:

**GL_FRAMEBUFFER_DEFAULT_WIDTH** — `param` specifies the assumed width for a framebuffer object with no attachments. If a framebuffer has attachments then the width of those attachments is used, otherwise the value of `GL_FRAMEBUFFER_DEFAULT_WIDTH` is used for the framebuffer. `param` must be greater than or equal to zero and less than or equal to the value of `GL_MAX_FRAMEBUFFER_WIDTH`.

**GL_FRAMEBUFFER_DEFAULT_HEIGHT** — `param` specifies the assumed height for a framebuffer object with no attachments. If a framebuffer has attachments then the height of those attachments is used, otherwise the value of `GL_FRAMEBUFFER_DEFAULT_HEIGHT` is used for the framebuffer. `param` must be greater than or equal to zero and less than or equal to the value of `GL_MAX_FRAMEBUFFER_HEIGHT`.

**GL_FRAMEBUFFER_DEFAULT_LAYERS** — `param` specifies the assumed number of layers for a framebuffer object with no attachments. If a framebuffer has attachments then the layer count of those attachments is used, otherwise the value of `GL_FRAMEBUFFER_DEFAULT_LAYERS` is used for the framebuffer. `param` must be greater than or equal to zero and less than or equal to the value of `GL_MAX_FRAMEBUFFER_LAYERS`.

**GL_FRAMEBUFFER_DEFAULT_SAMPLES** — `param` specifies the assumed number of samples in a framebuffer object with no attachments. If a framebuffer has attachments then the sample count of those attachments is used, otherwise the value of `GL_FRAMEBUFFER_DEFAULT_SAMPLES` is used for the framebuffer. `param` must be greater than or equal to zero and less than or equal to the value of `GL_MAX_FRAMEBUFFER_SAMPLE`.

**GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS** — `param` specifies whether the framebuffer should assume identical sample locations and the same number of samples for all texels in the virtual image. If `param` is zero, then the implementation may vary the position or the count of samples within the virtual image from pixel to pixel, otherwise it will use the same sample position and count for all pixels in the virtual image.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glFramebufferParameteri` if `target` is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` is generated by `glFramebufferParameteri` if the default framebuffer is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glNamedFramebufferParameteri` if `framebuffer` is not the name of an existing framebuffer object.

`GL_INVALID_VALUE` is generated if `pname` is `GL_FRAMEBUFFER_DEFAULT_WIDTH` and `param` is less than zero or greater than the value of `GL_MAX_FRAMEBUFFER_WIDTH`.

`GL_INVALID_VALUE` is generated if `pname` is `GL_FRAMEBUFFER_DEFAULT_HEIGHT` and `param` is less than zero or greater than the value of `GL_MAX_FRAMEBUFFER_HEIGHT`.

`GL_INVALID_VALUE` is generated if `pname` is `GL_FRAMEBUFFER_DEFAULT_LAYERS` and `param` is less than zero or greater than the value of `GL_MAX_FRAMEBUFFER_LAYERS`.

`GL_INVALID_VALUE` is generated if `pname` is `GL_FRAMEBUFFER_DEFAULT_SAMPLES` and `param` is less than zero or greater than the value of `GL_MAX_FRAMEBUFFER_SAMPLES`.

## 关联查询 / Associated Gets

`glGetFramebufferParameteriv`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFramebufferParameteri`](./glFramebufferParameteri.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedFramebufferParameteri` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glCreateFramebuffers`](../gl-api/glCreateFramebuffers.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glFramebufferTexture`](../gl-api/glFramebufferTexture.md), [`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glGetFramebufferParameter`](../gl-api/glGetFramebufferParameter.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
