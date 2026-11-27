# glGetFramebufferAttachmentParameteriv

> **用途 / Purpose**
>
> **中文**：
> 检索帧缓冲对象附件的相关信息
>
> **EN**：
> retrieve information about attachments of a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetFramebufferAttachmentParameteriv.xml`)

## 声明 / C Specification

```c
void glGetFramebufferAttachmentParameteriv(GLenum target, GLenum attachment, GLenum pname, GLint *params);
```

```c
void glGetNamedFramebufferAttachmentParameteriv(GLuint framebuffer, GLenum attachment, GLenum pname, GLint *params);
```

## 参数 / Parameters

### glGetFramebufferAttachmentParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer object is bound for `glGetFramebufferAttachmentParameteriv`. |
| `attachment` | `GLenum` | Specifies the attachment of the framebuffer object to query. |
| `pname` | `GLenum` | Specifies the parameter of `attachment` to query. |
| `*params` | `GLint` | — |

### glGetNamedFramebufferAttachmentParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glGetNamedFramebufferAttachmentParameteriv`. |
| `attachment` | `GLenum` | Specifies the attachment of the framebuffer object to query. |
| `pname` | `GLenum` | Specifies the parameter of `attachment` to query. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetFramebufferAttachmentParameteriv` 和 `glGetNamedFramebufferAttachmentParameteriv` 返回指定帧缓冲对象附件的参数。

对于 `glGetFramebufferAttachmentParameteriv`，帧缓冲对象即为绑定到 `target` 的对象，而 `target` 必须是 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER` 之一。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。若默认帧缓冲的缓冲区已绑定到 `target`，同样也可以查询它们。

对于 `glGetNamedFramebufferAttachmentParameteriv`，`framebuffer` 为帧缓冲对象的名称。若 `framebuffer` 为零，则查询默认绘制帧缓冲。

若指定的帧缓冲是帧缓冲对象，则 `attachment` 必须为 `GL_DEPTH_ATTACHMENT`、`GL_STENCIL_ATTACHMENT` `GL_DEPTH_STENCIL_ATTACHMENT` 或 `GL_COLOR_ATTACHMENT`i 之一，其中 i 的取值范围为零到 `GL_MAX_COLOR_ATTACHMENTS` 的值减一。

若指定的帧缓冲是默认帧缓冲，则 `target`、`attachment` 必须为 `GL_FRONT_LEFT`、`GL_FRONT_RIGHT`、`GL_BACK_LEFT`、`GL_BACK_RIGHT`、`GL_DEPTH` 或 `GL_STENCIL` 之一，用于标识相应的缓冲区。

若 `attachment` 为 `GL_DEPTH_STENCIL_ATTACHMENT`，则同一个对象必须同时绑定到帧缓冲对象的深度和模板附加点，并返回关于该对象的信息。

成功返回后，若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE`，则 `params` 将包含 `GL_NONE`、`GL_FRAMEBUFFER_DEFAULT`、`GL_TEXTURE` 或 `GL_RENDERBUFFER` 之一，用于标识包含所附着图像的对象类型。`pname` 所接受的其他取值取决于对象的类型，如下所述。

若 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值为 `GL_NONE`，则要么没有帧缓冲绑定到 `target`；要么查询的是默认帧缓冲、`attachment` 为 `GL_DEPTH` 或 `GL_STENCIL`，且相应的深度或模板位数为零。在这种情况下，查询 `pname` `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` 将返回零，而其他所有查询都会产生错误。

若 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值不是 `GL_NONE`，则以下查询适用于所有其他类型的帧缓冲：

-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_RED_SIZE`、`GL_FRAMEBUFFER_ATTACHMENT_GREEN_SIZE`、`GL_FRAMEBUFFER_ATTACHMENT_BLUE_SIZE`、`GL_FRAMEBUFFER_ATTACHMENT_ALPHA_SIZE`、`GL_FRAMEBUFFER_ATTACHMENT_DEPTH_SIZE` 或 `GL_FRAMEBUFFER_ATTACHMENT_STENCIL_SIZE`，则 `params` 将包含指定附件相应的红、绿、蓝、alpha、深度或模板分量的位数。若所请求的分量不存在于该附件中，或者该附件未指定任何数据存储或纹理图像，则 `params` 将包含零。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_COMPONENT_TYPE`，则 `params` 将包含指定附件各分量的格式，分别为 `GL_FLOAT`、`GL_INT`、`GL_UNSIGNED_INT`、`GL_SIGNED_NORMALIZED` 或 `GL_UNSIGNED_NORMALIZED`，对应浮点、有符号整数、无符号整数、有符号归一化定点或无符号归一化定点分量。只有颜色缓冲区才可能具有整数分量。若该附件未指定任何数据存储或纹理图像，则 `params` 将包含 `GL_NONE`。该查询无法对深度与模板组合的附件执行，因为它并不具有单一格式。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_COLOR_ENCODING`，则 `params` 将包含指定附件各分量的编码，分别为 `GL_LINEAR` 或 `GL_SRGB`，对应线性编码或 sRGB 编码的分量。只有颜色缓冲分量才可能是 sRGB 编码的；此类分量的处理方式参见 OpenGL 规范。对于默认帧缓冲，颜色编码由实现决定。对于帧缓冲对象，若颜色附件的内部格式属于可颜色渲染的 SRGB 格式之一，则其分量为 sRGB 编码。若该附件不是颜色附件，或者该附件未指定任何数据存储或纹理图像，则 `params` 将包含 `GL_LINEAR`。

若 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值为 `GL_RENDERBUFFER`，则

-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME`，`params` 将包含包含所附着图像的渲染缓冲对象的名称。

若 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 的值为 `GL_TEXTURE`，则

-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME`，则 `params` 将包含包含所附着图像的纹理对象的名称。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_LEVEL`，则 `params` 将包含包含所附着图像的纹理对象的 mipmap 细节级。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_CUBE_MAP_FACE`，且 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` 的值是立方体贴图纹理的名称，则 `params` 将包含包含所附着图像的立方体贴图纹理的立方体面。否则 `params` 将包含零。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_LAYERED`，则当附加的是三维纹理、立方体贴图纹理或一维/二维数组纹理的完整一个细节级时，`params` 将包含 `GL_TRUE`。否则，`params` 将包含 `GL_FALSE`。
-   若 `pname` 为 `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_LAYER`；`GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` 的值是三维纹理或一维/二维数组纹理的名称；且 `GL_FRAMEBUFFER_ATTACHMENT_LAYERED` 的值为 `GL_FALSE`，则 `params` 将包含包含所附着图像的纹理层。否则 `params` 将包含零。

**English original**

`glGetFramebufferAttachmentParameteriv` and `glGetNamedFramebufferAttachmentParameteriv` return parameters of attachments of a specified framebuffer object.

For `glGetFramebufferAttachmentParameteriv`, the framebuffer object is that bound to `target`, which must be one of `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`. Buffers of default framebuffers may also be queried if bound to `target`.

For `glGetNamedFramebufferAttachmentParameteriv`, `framebuffer` is the name of the framebuffer object. If `framebuffer` is zero, the default draw framebuffer is queried.

If the specified framebuffer is a framebuffer object, `attachment` must be one of `GL_DEPTH_ATTACHMENT`, `GL_STENCIL_ATTACHMENT` `GL_DEPTH_STENCIL_ATTACHMENT`, or `GL_COLOR_ATTACHMENT`i, where i is between zero and the value of `GL_MAX_COLOR_ATTACHMENTS` minus one.

If the specified framebuffer is a default framebuffer, `target`, `attachment` must be one of `GL_FRONT_LEFT`, `GL_FRONT_RIGHT`, `GL_BACK_LEFT`, `GL_BACK_RIGHT`, `GL_DEPTH` or `GL_STENCIL`, identifying the corresponding buffer.

If `attachment` is `GL_DEPTH_STENCIL_ATTACHMENT`, the same object must be bound to both the depth and stencil attachment points of the framebuffer object, and information about that object is returned.

Upon successful return, if `pname` is `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE`, then `params` will contain one of `GL_NONE`, `GL_FRAMEBUFFER_DEFAULT`, `GL_TEXTURE`, or `GL_RENDERBUFFER`, identifying the type of object which contains the attached image. Other values accepted for `pname` depend on the type of object, as described below.

If the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_NONE`, then either no framebuffer is bound to `target`; or a default framebuffer is queried, `attachment` is `GL_DEPTH` or `GL_STENCIL`, and the number of depth or stencil bits, respectively, is zero. In this case querying `pname` `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` will return zero, and all other queries will generate an error.

If the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is not `GL_NONE`, these queries apply to all other framebuffer types:

-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_RED_SIZE`, `GL_FRAMEBUFFER_ATTACHMENT_GREEN_SIZE`, `GL_FRAMEBUFFER_ATTACHMENT_BLUE_SIZE`, `GL_FRAMEBUFFER_ATTACHMENT_ALPHA_SIZE`, `GL_FRAMEBUFFER_ATTACHMENT_DEPTH_SIZE` or `GL_FRAMEBUFFER_ATTACHMENT_STENCIL_SIZE`, then `params` will contain the number of bits in the corresponding red, green, blue, alpha, depth, or stencil component of the specified attachment. If the requested component is not present in the attachment, or if no data storage or texture image has been specified for the attachment, then `params` will contain zero.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_COMPONENT_TYPE`, then `params` will contain the format of components of the specified attachment, one of `GL_FLOAT`, `GL_INT`, `GL_UNSIGNED_INT`, `GL_SIGNED_NORMALIZED`, or `GL_UNSIGNED_NORMALIZED` for floating-point, signed integer, unsigned integer, signed normalized fixed-point, or unsigned normalized fixed-point components respectively. Only color buffers may have integer components. If no data storage or texture image has been specified for the attachment, then `params` will contain `GL_NONE`. This query cannot be performed for a combined depth+stencil attachment, since it does not have a single format.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_COLOR_ENCODING`, then `params` will contain the encoding of components of the specified attachment, one of `GL_LINEAR` or `GL_SRGB` for linear or sRGB-encoded components, respectively. Only color buffer components may be sRGB-encoded; such components are treated as described in the OpenGL Specification. For a default framebuffer, color encoding is determined by the implementation. For framebuffer objects, components are sRGB-encoded if the internal format of a color attachment is one of the color-renderable SRGB formats. If the attachment is not a color attachment, or if no data storage or texture image has been specified for the attachment, then `params` will contain `GL_LINEAR`.

If the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_RENDERBUFFER`, then

-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME`, `params` will contain the name of the renderbuffer object which contains the attached image.

If the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_TEXTURE`, then

-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME`, then `params` will contain the name of the texture object which contains the attached image.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_LEVEL`, then `params` will contain the mipmap level of the texture object which contains the attached image.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_CUBE_MAP_FACE` and the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` is the name of a cube map texture object, then `params` will contain the cube map face of the cubemap texture object which contains the attached image. Otherwise `params` will contain zero.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_LAYERED`, then `params` will contain `GL_TRUE` if an entire level of a three-dimensional texture, cube map texture, or one-or two-dimensional array texture is attached. Otherwise, `params` will contain `GL_FALSE`.
-   If `pname` is `GL_FRAMEBUFFER_ATTACHMENT_TEXTURE_LAYER`; the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` is the name of a three-dimensional, or a one- or two-dimensional array texture; and the value of `GL_FRAMEBUFFER_ATTACHMENT_LAYERED` is `GL_FALSE`, then `params` will contain the texture layer which contains the attached image. Otherwise `params` will contain zero.

## 注意 / Notes

`GL_FRAMEBUFFER_ATTACHMENT_LAYERED` 查询仅在 GL 版本为 3.2 或更高时才受支持。

**English original**

The `GL_FRAMEBUFFER_ATTACHMENT_LAYERED` query is supported only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glGetFramebufferAttachmentParameteriv` if `target` is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` is generated by `glGetNamedFramebufferAttachmentParameteriv` if `framebuffer` is not zero or the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated if `pname` is not valid for the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE`, as described above.

`GL_INVALID_OPERATION` is generated if `attachment` is not one of the accepted framebuffer attachment points, as described above.

`GL_INVALID_OPERATION` is generated if the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` is `GL_NONE` and `pname` is not `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` or `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE`.

`GL_INVALID_OPERATION` is generated if `attachment` is `GL_DEPTH_STENCIL_ATTACHMENT` and different objects are bound to the depth and stencil attachment points of `target`.

`GL_INVALID_OPERATION` is generated if `attachment` is `GL_DEPTH_STENCIL_ATTACHMENT` and `pname` is `GL_FRAMEBUFFER_ATTACHMENT_COMPONENT_TYPE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetFramebufferAttachmentParameteriv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetNamedFramebufferAttachmentParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md) [`glGetFramebufferParameter`](../gl-api/glGetFramebufferParameter.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
