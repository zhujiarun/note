# glCheckFramebufferStatus

> **用途 / Purpose**
>
> **中文**：
> 检查帧缓冲的完整性状态
>
> **EN**：
> check the completeness status of a framebuffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCheckFramebufferStatus.xml`)

## 声明 / C Specification

```c
GLenum glCheckFramebufferStatus(GLenum target);
```

```c
GLenum glCheckNamedFramebufferStatus(GLuint framebuffer, GLenum target);
```

## 参数 / Parameters

### glCheckFramebufferStatus

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specify the target to which the framebuffer is bound for `glCheckFramebufferStatus`, and the target against which framebuffer completeness of `framebuffer` is checked for `glCheckNamedFramebufferStatus`. |

### glCheckNamedFramebufferStatus

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glCheckNamedFramebufferStatus` |
| `target` | `GLenum` | Specify the target to which the framebuffer is bound for `glCheckFramebufferStatus`, and the target against which framebuffer completeness of `framebuffer` is checked for `glCheckNamedFramebufferStatus`. |

## 说明 / Description

`glCheckFramebufferStatus` 和 `glCheckNamedFramebufferStatus` 返回帧缓冲对象被当作读帧缓冲或绘制帧缓冲时的完整性状态，具体取决于 `target` 的取值。

对于 `glCheckFramebufferStatus`，被检查的帧缓冲是绑定到 `target` 的那个帧缓冲，`target` 必须是 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER`。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。

对于 `glCheckNamedFramebufferStatus`，`framebuffer` 为零或要检查的帧缓冲对象的名称。如果 `framebuffer` 为零，则返回由 `target` 决定的默认读帧缓冲或绘制帧缓冲的状态。

如果指定的帧缓冲是完整的，则返回值为 `GL_FRAMEBUFFER_COMPLETE`。否则，返回值按以下规则确定：如果指定的帧缓冲是默认读帧缓冲或绘制帧缓冲，但默认帧缓冲不存在，则返回 `GL_FRAMEBUFFER_UNDEFINED`。如果任何帧缓冲附加点都是帧缓冲不完整的，则返回 `GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT`。如果该帧缓冲没有至少附加一个图像，则返回 `GL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT`。如果对于 `GL_DRAW_BUFFERi` 所指定的任何颜色附加点，`GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值为 `GL_NONE`，则返回 `GL_FRAMEBUFFER_INCOMPLETE_DRAW_BUFFER`。如果 `GL_READ_BUFFER` 不是 `GL_NONE`，且对于 `GL_READ_BUFFER` 所指定的颜色附加点，`GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值为 `GL_NONE`，则返回 `GL_FRAMEBUFFER_INCOMPLETE_READ_BUFFER`。如果所附加图像的内部格式组合违反了某一组依赖实现的限制，则返回 `GL_FRAMEBUFFER_UNSUPPORTED`。如果所有附加的渲染缓冲对象的 `GL_RENDERBUFFER_SAMPLES` 值不相同；如果所有附加纹理的 `GL_TEXTURE_SAMPLES` 值不相同；或者如果所附加的图像是渲染缓冲对象与纹理的混合，且 `GL_RENDERBUFFER_SAMPLES` 的值与 `GL_TEXTURE_SAMPLES` 的值不匹配，则返回 `GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE`。如果所有附加纹理的 `GL_TEXTURE_FIXED_SAMPLE_LOCATIONS` 值不相同；或者如果所附加的图像是渲染缓冲对象与纹理的混合，且所有附加纹理的 `GL_TEXTURE_FIXED_SAMPLE_LOCATIONS` 值不是 `GL_TRUE`，则同样返回 `GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE`。如果任何帧缓冲附加是分层的，而任何已填充的附加不是分层的，或者如果所有已填充的颜色附加并非来自同一目标的纹理，则返回 `GL_FRAMEBUFFER_INCOMPLETE_LAYER_TARGETS`。

此外，如果发生错误，则返回零。

**English original**

`glCheckFramebufferStatus` and `glCheckNamedFramebufferStatus` return the completeness status of a framebuffer object when treated as a read or draw framebuffer, depending on the value of `target`.

For `glCheckFramebufferStatus`, the framebuffer checked is that bound to `target`, which must be `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`.

For `glCheckNamedFramebufferStatus`, `framebuffer` is zero or the name of the framebuffer object to check. If `framebuffer` is zero, then the status of the default read or draw framebuffer, as determined by `target`, is returned.

The return value is `GL_FRAMEBUFFER_COMPLETE` if the specified framebuffer is complete. Otherwise, the return value is determined as follows: `GL_FRAMEBUFFER_UNDEFINED` is returned if the specified framebuffer is the default read or draw framebuffer, but the default framebuffer does not exist. `GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT` is returned if any of the framebuffer attachment points are framebuffer incomplete. `GL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT` is returned if the framebuffer does not have at least one image attached to it. `GL_FRAMEBUFFER_INCOMPLETE_DRAW_BUFFER` is returned if the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_NONE` for any color attachment point(s) named by `GL_DRAW_BUFFERi`. `GL_FRAMEBUFFER_INCOMPLETE_READ_BUFFER` is returned if `GL_READ_BUFFER` is not `GL_NONE` and the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_NONE` for the color attachment point named by `GL_READ_BUFFER`. `GL_FRAMEBUFFER_UNSUPPORTED` is returned if the combination of internal formats of the attached images violates an implementation-dependent set of restrictions. `GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE` is returned if the value of `GL_RENDERBUFFER_SAMPLES` is not the same for all attached renderbuffers; if the value of `GL_TEXTURE_SAMPLES` is the not same for all attached textures; or, if the attached images are a mix of renderbuffers and textures, the value of `GL_RENDERBUFFER_SAMPLES` does not match the value of `GL_TEXTURE_SAMPLES`. `GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE` is also returned if the value of `GL_TEXTURE_FIXED_SAMPLE_LOCATIONS` is not the same for all attached textures; or, if the attached images are a mix of renderbuffers and textures, the value of `GL_TEXTURE_FIXED_SAMPLE_LOCATIONS` is not `GL_TRUE` for all attached textures. `GL_FRAMEBUFFER_INCOMPLETE_LAYER_TARGETS` is returned if any framebuffer attachment is layered, and any populated attachment is not layered, or if all populated color attachments are not from textures of the same target.

Additionally, if an error occurs, zero is returned.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`.

`GL_INVALID_OPERATION` is generated by `glCheckNamedFramebufferStatus` if `framebuffer` is not zero or the name of an existing framebuffer object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCheckFramebufferStatus`](./glCheckFramebufferStatus.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glCheckNamedFramebufferStatus` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md) [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
