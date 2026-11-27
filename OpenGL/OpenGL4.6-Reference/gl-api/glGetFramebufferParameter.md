# glGetFramebufferParameteriv

> **用途 / Purpose**
>
> **中文**：
> 查询帧缓冲对象的某个具名参数
>
> **EN**：
> query a named parameter of a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetFramebufferParameteriv.xml`)

## 声明 / C Specification

```c
void glGetFramebufferParameteriv(GLenum target, GLenum pname, GLint *params);
```

```c
void glGetNamedFramebufferParameteriv(GLuint framebuffer, GLenum pname, GLint *param);
```

## 参数 / Parameters

### glGetFramebufferParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer object is bound for `glGetFramebufferParameteriv`. |
| `pname` | `GLenum` | Specifies the parameter of the framebuffer object to query. |
| `*params` | `GLint` | — |

### glGetNamedFramebufferParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glGetNamedFramebufferParameteriv`. |
| `pname` | `GLenum` | Specifies the parameter of the framebuffer object to query. |
| `*param` | `GLint` | — |

## 说明 / Description

`glGetFramebufferParameteriv` 和 `glGetNamedFramebufferParameteriv` 查询指定帧缓冲对象的参数。

对于 `glGetFramebufferParameteriv`，帧缓冲对象是绑定到 `target` 的那个帧缓冲对象，`target` 必须是 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER` 之一。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。如果默认帧缓冲绑定到了 `target`，也可以对其进行查询。

对于 `glGetNamedFramebufferParameteriv`，`framebuffer` 是帧缓冲对象的名称。如果 `framebuffer` 为零，则查询默认绘制帧缓冲。

成功返回后，`param` 将包含由 `pname` 指定的帧缓冲参数的值，如下所述。

以下参数只能针对帧缓冲对象查询：

**GL_FRAMEBUFFER_DEFAULT_WIDTH** — `params` 返回该帧缓冲对象的 `GL_FRAMEBUFFER_DEFAULT_WIDTH` 值。

**GL_FRAMEBUFFER_DEFAULT_HEIGHT** — `params` 返回该帧缓冲对象的 `GL_FRAMEBUFFER_DEFAULT_HEIGHT` 值。

**GL_FRAMEBUFFER_DEFAULT_LAYERS** — `params` 返回该帧缓冲对象的 `GL_FRAMEBUFFER_DEFAULT_LAYERS` 值。

**GL_FRAMEBUFFER_DEFAULT_SAMPLES** — `params` 返回该帧缓冲对象的 `GL_FRAMEBUFFER_DEFAULT_SAMPLES` 值。

**GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS** — `params` 返回 `GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS` 的布尔值。

以下参数既可针对默认帧缓冲，也可针对帧缓冲对象查询：

**GL_DOUBLEBUFFER** — `param` 返回一个布尔值，指示该帧缓冲对象是否支持双缓冲。

**GL_IMPLEMENTATION_COLOR_READ_FORMAT** — `param` 返回一个 GLenum 值，指示该帧缓冲对象的首选像素数据格式。参见 `glReadPixels`。

**GL_IMPLEMENTATION_COLOR_READ_TYPE** — `param` 返回一个 GLenum 值，指示该实现为该帧缓冲对象首选的像素数据类型。参见 `glReadPixels`。

**GL_SAMPLES** — `param` 返回一个整数值，指示该帧缓冲对象的覆盖掩码大小。参见 `glSampleCoverage`。

**GL_SAMPLE_BUFFERS** — `param` 返回一个整数值，指示与该帧缓冲对象关联的采样缓冲区数量。参见 `glSampleCoverage`。

**GL_STEREO** — `param` 返回一个布尔值，指示该帧缓冲对象是否支持立体缓冲（左、右）。

**English original**

`glGetFramebufferParameteriv` and `glGetNamedFramebufferParameteriv` query parameters of a specified framebuffer object.

For `glGetFramebufferParameteriv`, the framebuffer object is that bound to `target`, which must be one of `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`. Default framebuffers may also be queried if bound to `target`.

For `glGetNamedFramebufferParameteriv`, `framebuffer` is the name of the framebuffer object. If `framebuffer` is zero, the default draw framebuffer is queried.

Upon successful return, `param` will contain the value of the framebuffer parameter specified by `pname`, as described below.

The following parameters can only be queried for framebuffer objects:

**GL_FRAMEBUFFER_DEFAULT_WIDTH** — `params` returns the value of `GL_FRAMEBUFFER_DEFAULT_WIDTH` for the framebuffer object.

**GL_FRAMEBUFFER_DEFAULT_HEIGHT** — `params` returns the value of `GL_FRAMEBUFFER_DEFAULT_HEIGHT` for the framebuffer object.

**GL_FRAMEBUFFER_DEFAULT_LAYERS** — `params` returns the value of `GL_FRAMEBUFFER_DEFAULT_LAYERS` for the framebuffer object.

**GL_FRAMEBUFFER_DEFAULT_SAMPLES** — `params` returns the value of `GL_FRAMEBUFFER_DEFAULT_SAMPLES` for the framebuffer object.

**GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS** — `params` returns the boolean value of `GL_FRAMEBUFFER_DEFAULT_FIXED_SAMPLE_LOCATIONS`.

The following parameters can be queried for both default framebuffers and framebuffer objects:

**GL_DOUBLEBUFFER** — `param` returns a boolean value indicating whether double buffering is supported for the framebuffer object.

**GL_IMPLEMENTATION_COLOR_READ_FORMAT** — `param` returns a GLenum value indicating the preferred pixel data format for the framebuffer object. See `glReadPixels`.

**GL_IMPLEMENTATION_COLOR_READ_TYPE** — `param` returns a GLenum value indicating the implementation's preferred pixel data type for the framebuffer object. See `glReadPixels`.

**GL_SAMPLES** — `param` returns an integer value indicating the coverage mask size for the framebuffer object. See `glSampleCoverage`.

**GL_SAMPLE_BUFFERS** — `param` returns an integer value indicating the number of sample buffers associated with the framebuffer object. See `glSampleCoverage`.

**GL_STEREO** — `param` returns a boolean value indicating whether stereo buffers (left and right) are supported for the framebuffer object.

## 注意 / Notes

仅当 GL 版本为 4.5 或更高时，才支持查询默认帧缓冲。否则会产生一个 `GL_INVALID_OPERATION` 错误。

仅当 GL 版本为 4.5 或更高时，才支持查询依赖帧缓冲的参数 `GL_DOUBLEBUFFER`、`GL_IMPLEMENTATION_COLOR_READ_FORMAT`、`GL_IMPLEMENTATION_COLOR_READ_TYPE`、`GL_SAMPLES`、`GL_SAMPLE_BUFFERS` 和 `GL_STEREO`。

依赖帧缓冲的状态 `GL_SAMPLE_POSITION` 不能用这些命令查询。

**English original**

Queries of default framebuffers are supported only if the GL version is 4.5 or higher. Otherwise, an `GL_INVALID_OPERATION` error is generated.

Queries of the framebuffer-dependent parameters `GL_DOUBLEBUFFER`, `GL_IMPLEMENTATION_COLOR_READ_FORMAT`, `GL_IMPLEMENTATION_COLOR_READ_TYPE`, `GL_SAMPLES`, `GL_SAMPLE_BUFFERS` and `GL_STEREO` are supported only if the GL version is 4.5 or higher.

The framebuffer-dependent state `GL_SAMPLE_POSITION` cannot be queried with these commands.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glGetFramebufferParameteriv` if `target` is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` is generated by `glGetNamedFramebufferAttachmentParameteriv` if `framebuffer` is not zero or the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted parameter names.

`GL_INVALID_OPERATION` is generated if a default framebuffer is queried, and `pname` is not one of `GL_DOUBLEBUFFER`, `GL_IMPLEMENTATION_COLOR_READ_FORMAT`, `GL_IMPLEMENTATION_COLOR_READ_TYPE`, `GL_SAMPLES`, `GL_SAMPLE_BUFFERS` or `GL_STEREO`.

## 关联查询 / Associated Gets

`glGetFramebufferAttachmentParameter`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetFramebufferParameteriv` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetNamedFramebufferParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glFramebufferParameteri`](../gl-api/glFramebufferParameteri.md), [`glGetFramebufferAttachmentParameter`](../gl-api/glGetFramebufferAttachmentParameter.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
