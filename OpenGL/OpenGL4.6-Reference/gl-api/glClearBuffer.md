# glClearBuffer

> **用途 / Purpose**
>
> **中文**：
> 清除帧缓冲的单个缓冲区
>
> **EN**：
> clear individual buffers of a framebuffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearBuffer.xml`)

## 声明 / C Specification

```c
void glClearBufferiv(GLenum buffer, GLint drawbuffer, const GLint * value);
```

```c
void glClearBufferuiv(GLenum buffer, GLint drawbuffer, const GLuint * value);
```

```c
void glClearBufferfv(GLenum buffer, GLint drawbuffer, const GLfloat * value);
```

```c
void glClearBufferfi(GLenum buffer, GLint drawbuffer, GLfloat depth, GLint stencil);
```

```c
void glClearNamedFramebufferiv(GLuint framebuffer, GLenum buffer, GLint drawbuffer, const GLint *value);
```

```c
void glClearNamedFramebufferuiv(GLuint framebuffer, GLenum buffer, GLint drawbuffer, const GLuint *value);
```

```c
void glClearNamedFramebufferfv(GLuint framebuffer, GLenum buffer, GLint drawbuffer, const GLfloat *value);
```

```c
void glClearNamedFramebufferfi(GLuint framebuffer, GLenum buffer, GLint drawbuffer, GLfloat depth, GLint stencil);
```

## 参数 / Parameters

### glClearBufferiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `value` | `const GLint *` | A pointer to the value or values to clear the buffer to. |

### glClearBufferuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `value` | `const GLuint *` | A pointer to the value or values to clear the buffer to. |

### glClearBufferfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `value` | `const GLfloat *` | A pointer to the value or values to clear the buffer to. |

### glClearBufferfi

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `depth` | `GLfloat` | The value to clear the depth buffer to. |
| `stencil` | `GLint` | The value to clear the stencil buffer to. |

### glClearNamedFramebufferiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glClearNamedFramebuffer*`. |
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `*value` | `const GLint` | — |

### glClearNamedFramebufferuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glClearNamedFramebuffer*`. |
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `*value` | `const GLuint` | — |

### glClearNamedFramebufferfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glClearNamedFramebuffer*`. |
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `*value` | `const GLfloat` | — |

### glClearNamedFramebufferfi

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glClearNamedFramebuffer*`. |
| `buffer` | `GLenum` | Specify the buffer to clear. |
| `drawbuffer` | `GLint` | Specify a particular draw buffer to clear. |
| `depth` | `GLfloat` | The value to clear the depth buffer to. |
| `stencil` | `GLint` | The value to clear the stencil buffer to. |

## 说明 / Description

这些命令把帧缓冲的指定缓冲区清除为指定的值。对于 `glClearBuffer*`，帧缓冲是当前绑定的绘制帧缓冲对象。对于 `glClearNamedFramebuffer*`，`framebuffer` 为零表示默认绘制帧缓冲，或为某个帧缓冲对象的名称。

`buffer` 和 `drawbuffer` 标识要清除的缓冲区。

如果 `buffer` 是 `GL_COLOR`，则通过把 `i` 作为 `drawbuffer` 传入来指定某个绘制缓冲区 `GL_DRAW_BUFFER``i`，而 `value` 指向一个四元素向量，用于指定要把该绘制缓冲区清除成的 R、G、B 和 A 颜色。如果 `GL_DRAW_BUFFER``i` 的值为 `GL_NONE`，该命令不起作用。否则，`GL_DRAW_BUFFER``i` 的值标识一个或多个颜色缓冲区，每个缓冲区都被清除为相同的值。定点颜色缓冲区的钳制和类型转换与 `glClearColor` 的方式完全相同。这些命令的 `*fv`、`*iv` 和 `*uiv` 形式分别应用于清除定点与浮点、有符号整数和无符号整数颜色缓冲区。

如果 `buffer` 是 `GL_DEPTH`，则 `drawbuffer` 必须为零，`value` 指向一个用于把深度缓冲区清除成的单一数值。定点深度缓冲区的钳制和类型转换与 `glClearDepth` 的方式完全相同。只有这些命令的 `*fv` 形式应用于清除深度缓冲区；其他形式不接受 `GL_DEPTH` 的 `buffer`。

如果 `buffer` 是 `GL_STENCIL`，则 `drawbuffer` 必须为零，`value` 指向一个用于把模板缓冲区清除成的单一数值。掩码操作与 `glClearStencil` 的方式完全相同。只有这些命令的 `*iv` 形式应用于清除模板缓冲区；应用于清除模板缓冲区；其他形式不接受 `GL_STENCIL` 的 `buffer`。

`glClearBufferfi` 和 `glClearNamedFramebufferfi` 用于同时清除深度缓冲区和模板缓冲区。`buffer` 必须是 `GL_DEPTH_STENCIL`，`drawbuffer` 必须为零。`depth` 和 `stencil` 分别是把深度缓冲区和模板缓冲区清除成的值。定点深度缓冲区中 `depth` 的钳制和类型转换与 `glClearDepth` 的方式完全相同。模板缓冲区中 `stencil` 的掩码操作与 `glClearStencil` 的方式完全相同。这些命令等价于分别清除深度缓冲区和模板缓冲区，但在清除内部格式为 `GL_DEPTH_STENCIL` 的缓冲区时可能更快。为 `glClear` 定义的相同的逐片元和掩码操作会被应用。

如果所指定 `value` 的类型与被清除缓冲区的类型之间没有定义转换（例如，对定点或浮点缓冲区调用 `glClearBufferiv`，或对有符号或无符号整数缓冲区调用 `glClearBufferfv`），则这些命令的结果是未定义的。这不是错误。

**English original**

These commands clear a specified buffer of a framebuffer to specified value(s). For `glClearBuffer*`, the framebuffer is the currently bound draw framebuffer object. For `glClearNamedFramebuffer*`, `framebuffer` is zero, indicating the default draw framebuffer, or the name of a framebuffer object.

`buffer` and `drawbuffer` identify the buffer to clear.

If `buffer` is `GL_COLOR`, a particular draw buffer `GL_DRAW_BUFFER``i` is specified by passing `i` as `drawbuffer`, and `value` points to a four-element vector specifying the R, G, B and A color to clear that draw buffer to. If the value of `GL_DRAW_BUFFER``i` is `GL_NONE`, the command has no effect. Otherwise, the value of `GL_DRAW_BUFFER``i` identifies one or more color buffers, each of which is cleared to the same value. Clamping and type conversion for fixed-point color buffers are performed in the same fashion as for `glClearColor`. The `*fv`, `*iv` and `*uiv` forms of these commands should be used to clear fixed- and floating-point, signed integer, and unsigned integer color buffers respectively.

If `buffer` is `GL_DEPTH`, `drawbuffer` must be zero, and `value` points to a single value to clear the depth buffer to. Clamping and type conversion for fixed-point depth buffers are performed in the same fashion as for `glClearDepth`. Only the `*fv` forms of these commands should be used to clear depth buffers; other forms do not accept a `buffer` of `GL_DEPTH`.

If `buffer` is `GL_STENCIL`, `drawbuffer` must be zero, and `value` points to a single value to clear the stencil buffer to. Masking is performed in the same fashion as for `glClearStencil`. Only the `*iv` forms of these commands should be used to clear stencil buffers; be used to clear stencil buffers; other forms do not accept a `buffer` of `GL_STENCIL`.

`glClearBufferfi` and `glClearNamedFramebufferfi` are used to clear the depth and stencil buffers simultaneously. `buffer` must be `GL_DEPTH_STENCIL` and `drawbuffer` must be zero. `depth` and `stencil` are the values to clear the depth and stencil buffers to, respectively. Clamping and type conversion of `depth` for fixed-point depth buffers are performed in the same fashion as for `glClearDepth`. Masking of `stencil` for stencil buffers is performed in the same fashion as for `glClearStencil`. These commands are equivalent to clearing the depth and stencil buffers separately, but may be faster when a buffer of internal format `GL_DEPTH_STENCIL` is being cleared. The same per-fragment and masking operations defined for `glClear` are applied.

The result of these commands is undefined if no conversion between the type of the specified `value` and the type of the buffer being cleared is defined (for example, if `glClearBufferiv` is called for a fixed- or floating-point buffer, or if `glClearBufferfv` is called for a signed or unsigned integer buffer). This is not an error.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `glClearNamedFramebuffer*` if `framebuffer` is not zero or the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated by `glClearBufferiv` and `glClearNamedFramebufferiv` `buffer` is not `GL_COLOR` or `GL_STENCIL`.

`GL_INVALID_ENUM` is generated by `glClearBufferuiv` and `glClearNamedFramebufferuiv` `buffer` is not `GL_COLOR`.

`GL_INVALID_ENUM` is generated by `glClearBufferfv` and `glClearNamedFramebufferfv` `buffer` is not `GL_COLOR` or `GL_DEPTH`.

`GL_INVALID_ENUM` is generated by `glClearBufferfi` and `glClearNamedFramebufferfi` `buffer` is not `GL_DEPTH_STENCIL`.

`GL_INVALID_VALUE` is generated if `buffer` is `GL_COLOR` `drawbuffer` is negative, or greater than the value of `GL_MAX_DRAW_BUFFERS` minus one.

`GL_INVALID_VALUE` is generated if `buffer` is `GL_DEPTH`, `GL_STENCIL` or `GL_DEPTH_STENCIL` and `drawbuffer` is not zero.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearBufferfi` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearBufferfv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearBufferiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearBufferuiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearNamedFramebufferfi` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearNamedFramebufferfv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearNamedFramebufferiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glClearNamedFramebufferuiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glClearColor`](../gl-api/glClearColor.md), [`glClearDepth`](../gl-api/glClearDepth.md), [`glClearStencil`](../gl-api/glClearStencil.md), [`glClear`](../gl-api/glClear.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
