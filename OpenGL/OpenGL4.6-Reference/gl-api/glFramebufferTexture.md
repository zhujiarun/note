# glFramebufferTexture

> **用途 / Purpose**
>
> **中文**：
> 将纹理对象的某个级别作为帧缓冲对象的逻辑缓冲区附加上去
>
> **EN**：
> attach a level of a texture object as a logical buffer of a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFramebufferTexture.xml`)

## 声明 / C Specification

```c
void glFramebufferTexture(GLenum target, GLenum attachment, GLuint texture, GLint level);
```

```c
void glFramebufferTexture1D(GLenum target, GLenum attachment, GLenum textarget, GLuint texture, GLint level);
```

```c
void glFramebufferTexture2D(GLenum target, GLenum attachment, GLenum textarget, GLuint texture, GLint level);
```

```c
void glFramebufferTexture3D(GLenum target, GLenum attachment, GLenum textarget, GLuint texture, GLint level, GLint layer);
```

```c
void glNamedFramebufferTexture(GLuint framebuffer, GLenum attachment, GLuint texture, GLint level);
```

## 参数 / Parameters

### glFramebufferTexture

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for all commands except `glNamedFramebufferTexture`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of an existing texture object to attach. |
| `level` | `GLint` | Specifies the mipmap level of the texture object to attach. |

### glFramebufferTexture1D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for all commands except `glNamedFramebufferTexture`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| `textarget` | `GLenum` | For `glFramebufferTexture1D`, `glFramebufferTexture2D` and `glFramebufferTexture3D`, specifies what type of texture is expected in the `texture` parameter, or for cube map textures, which face is to be attached. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of an existing texture object to attach. |
| `level` | `GLint` | Specifies the mipmap level of the texture object to attach. |

### glFramebufferTexture2D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for all commands except `glNamedFramebufferTexture`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| `textarget` | `GLenum` | For `glFramebufferTexture1D`, `glFramebufferTexture2D` and `glFramebufferTexture3D`, specifies what type of texture is expected in the `texture` parameter, or for cube map textures, which face is to be attached. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of an existing texture object to attach. |
| `level` | `GLint` | Specifies the mipmap level of the texture object to attach. |

### glFramebufferTexture3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for all commands except `glNamedFramebufferTexture`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| `textarget` | `GLenum` | For `glFramebufferTexture1D`, `glFramebufferTexture2D` and `glFramebufferTexture3D`, specifies what type of texture is expected in the `texture` parameter, or for cube map textures, which face is to be attached. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of an existing texture object to attach. |
| `level` | `GLint` | Specifies the mipmap level of the texture object to attach. |
| `layer` | `GLint` | — |

### glNamedFramebufferTexture

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glNamedFramebufferTexture`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of an existing texture object to attach. |
| `level` | `GLint` | Specifies the mipmap level of the texture object to attach. |

## 说明 / Description

这些命令把纹理对象的某个选定的 mipmap 级别或图像，作为指定帧缓冲对象的逻辑缓冲区之一附加上去。纹理不能附加到默认绘制帧缓冲和默认读取帧缓冲上，因此它们不是这些命令的有效目标。

对于除 `glNamedFramebufferTexture` 之外的所有命令，帧缓冲对象就是绑定到 `target` 的那个对象，而该对象必须是 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER`。`GL_FRAMEBUFFER` 等同于 `GL_DRAW_FRAMEBUFFER`。

对于 `glNamedFramebufferTexture`，`framebuffer` 是帧缓冲对象的名称。

`attachment` 指定帧缓冲的逻辑附加点，必须是 `GL_COLOR_ATTACHMENT`i、`GL_DEPTH_ATTACHMENT`、`GL_STENCIL_ATTACHMENT` 或 `GL_DEPTH_STENCIL_ATTACHMENT`。`GL_COLOR_ATTACHMENT`i 中的 i 取值范围为零到 `GL_MAX_COLOR_ATTACHMENTS` 的值减一。将纹理的某个级别附加到 `GL_DEPTH_STENCIL_ATTACHMENT`，等价于同时把该级别附加到 `GL_DEPTH_ATTACHMENT` 和 `GL_STENCIL_ATTACHMENT` 两个附加点。

对于 `glFramebufferTexture1D`、`glFramebufferTexture2D` 和 `glFramebufferTexture3D`，`textarget` 指定 `texture` 所命名的纹理类型；对于立方体贴图纹理，它还指定要附加的哪个面。如果 `texture` 不为零，则它必须是一个已存在的纹理对象的名称，其有效目标为 `textarget`；但如果它是立方体贴图纹理，那么 `textarget` 必须是 `GL_TEXTURE_CUBE_MAP_POSITIVE_X` `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Y`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Z` 或 `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`。

如果 `texture` 不为零，则名为 `texture` 的纹理对象的指定 `level` 将被附加到由 `attachment` 命名的帧缓冲附加点。对于 `glFramebufferTexture1D`、`glFramebufferTexture2D` 和 `glFramebufferTexture3D`，`texture` 必须为零，或是一个有效目标为 `textarget` 的已存在纹理的名称；或者 `texture` 必须是一个已存在的立方体贴图纹理的名称，且 `textarget` 必须是 `GL_TEXTURE_CUBE_MAP_POSITIVE_X`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Y`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Z`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_X`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Y` 或 `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` 之一。

如果 `textarget` 是 `GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`，则 `level` 必须为零。

如果 `textarget` 是 `GL_TEXTURE_3D`，则 `level` 必须大于或等于零，并且小于或等于 `GL_MAX_3D_TEXTURE_SIZE` 的值的 $log_2$。

如果 `textarget` 是 `GL_TEXTURE_CUBE_MAP_POSITIVE_X`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Y`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Z`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_X`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Y` 或 `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` 之一，则 `level` 必须大于或等于零，并且小于或等于 `GL_MAX_CUBE_MAP_TEXTURE_SIZE` 的值的 $log_2$。

对于 `textarget` 的所有其他取值，`level` 必须大于或等于零，并且小于或等于 `GL_MAX_TEXTURE_SIZE` 的值的 $log_2$。

`layer` 指定三维纹理中二维图像所在的层。

对于 `glFramebufferTexture1D`，如果 `texture` 不为零，则 `textarget` 必须是 `GL_TEXTURE_1D`。对于 `glFramebufferTexture2D`，如果 `texture` 不为零，则 `textarget` 必须是 `GL_TEXTURE_2D`、`GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_CUBE_MAP_POSITIVE_X`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Y`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Z`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_X`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` 或 `GL_TEXTURE_2D_MULTISAMPLE` 之一。对于 `glFramebufferTexture3D`，如果 `texture` 不为零，则 `textarget` 必须是 `GL_TEXTURE_3D`。

对于 `glFramebufferTexture` 和 `glNamedFramebufferTexture`，如果 `texture` 是三维纹理、立方体贴图数组纹理、立方体贴图纹理、一维或二维数组纹理、或二维多重采样数组纹理的名称，则指定的纹理级别是一个图像数组，该帧缓冲附加点被视为是分层的。

**English original**

These commands attach a selected mipmap level or image of a texture object as one of the logical buffers of the specified framebuffer object. Textures cannot be attached to the default draw and read framebuffer, so they are not valid targets of these commands.

For all commands except `glNamedFramebufferTexture`, the framebuffer object is that bound to `target`, which must be `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER`, or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`.

For `glNamedFramebufferTexture`, `framebuffer` is the name of the framebuffer object.

`attachment` specifies the logical attachment of the framebuffer and must be `GL_COLOR_ATTACHMENT`i, `GL_DEPTH_ATTACHMENT`, `GL_STENCIL_ATTACHMENT` or `GL_DEPTH_STENCIL_ATTACHMENT`. i in `GL_COLOR_ATTACHMENT`i may range from zero to the value of `GL_MAX_COLOR_ATTACHMENTS` minus one. Attaching a level of a texture to `GL_DEPTH_STENCIL_ATTACHMENT` is equivalent to attaching that level to both the `GL_DEPTH_ATTACHMENT` and the `GL_STENCIL_ATTACHMENT` attachment points simultaneously.

For `glFramebufferTexture1D`, `glFramebufferTexture2D` and `glFramebufferTexture3D`, `textarget` specifies what type of texture is named by `texture`, and for cube map textures, specifies the face that is to be attached. If `texture` is not zero, it must be the name of an existing texture object with effective target `textarget` unless it is a cube map texture, in which case `textarget` must be `GL_TEXTURE_CUBE_MAP_POSITIVE_X` `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, or `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`.

If `texture` is non-zero, the specified `level` of the texture object named `texture` is attached to the framebuffer attachment point named by `attachment`. For `glFramebufferTexture1D`, `glFramebufferTexture2D`, and `glFramebufferTexture3D`, `texture` must be zero or the name of an existing texture with an effective target of `textarget`, or `texture` must be the name of an existing cube-map texture and `textarget` must be one of `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, or `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`.

If `textarget` is `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, then `level` must be zero.

If `textarget` is `GL_TEXTURE_3D`, then `level` must be greater than or equal to zero and less than or equal to $log_2$ of the value of `GL_MAX_3D_TEXTURE_SIZE`.

If `textarget` is one of `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, or `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, then `level` must be greater than or equal to zero and less than or equal to $log_2$ of the value of `GL_MAX_CUBE_MAP_TEXTURE_SIZE`.

For all other values of `textarget`, `level` must be greater than or equal to zero and less than or equal to $log_2$ of the value of `GL_MAX_TEXTURE_SIZE`.

`layer` specifies the layer of a 2-dimensional image within a 3-dimensional texture.

For `glFramebufferTexture1D`, if `texture` is not zero, then `textarget` must be `GL_TEXTURE_1D`. For `glFramebufferTexture2D`, if `texture` is not zero, `textarget` must be one of `GL_TEXTURE_2D`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, or `GL_TEXTURE_2D_MULTISAMPLE`. For `glFramebufferTexture3D`, if `texture` is not zero, then `textarget` must be `GL_TEXTURE_3D`.

For `glFramebufferTexture` and `glNamedFramebufferTexture`, if `texture` is the name of a three-dimensional, cube map array, cube map, one- or two-dimensional array, or two-dimensional multisample array texture, the specified texture level is an array of images, and the framebuffer attachment is considered to be layered.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by all commands accepting a `target` parameter if it is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` is generated by all commands accepting a `target` parameter if zero is bound to that target.

`GL_INVALID_OPERATION` is generated by `glNamedFramebufferTexture` if `framebuffer` is not the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated if `attachment` is not one of the accepted attachment points.

`GL_INVALID_VALUE` is generated if `texture` is not zero or the name of an existing texture object.

`GL_INVALID_VALUE` is generated if `texture` is not zero and `level` is not a supported texture level for `texture`.

`GL_INVALID_VALUE` is generated by `glFramebufferTexture3D` if `texture` is not zero and `layer` is larger than the value of `GL_MAX_3D_TEXTURE_SIZE` minus one.

`GL_INVALID_OPERATION` is generated by all commands accepting a `textarget` parameter if `texture` is not zero, and `textarget` and the effective target of `texture` are not compatible.

`GL_INVALID_OPERATION` is generated by if `texture` is a buffer texture.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFramebufferTexture`](./glFramebufferTexture.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glFramebufferTexture1D` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glFramebufferTexture2D` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glFramebufferTexture3D` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedFramebufferTexture` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glFramebufferTexture`](./glFramebufferTexture.md), `glFramebufferTexture1D`, `glFramebufferTexture2D`, `glFramebufferTexture3D`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
