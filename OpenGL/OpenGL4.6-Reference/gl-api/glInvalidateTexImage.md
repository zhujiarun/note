# glInvalidateTexImage

> **用途 / Purpose**
>
> **中文**：
> 使整个纹理图像失效
>
> **EN**：
> invalidate the entirety a texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glInvalidateTexImage.xml`)

## 声明 / C Specification

```c
void glInvalidateTexImage(GLuint texture, GLint level);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | The name of a texture object to invalidate. |
| `level` | `GLint` | The level of detail of the texture object to invalidate. |

## 说明 / Description

`glInvalidateTexSubImage` 使整个纹理图像失效。`texture` 和 `level` 指明正在失效的是哪个纹理图像。在该命令之后，纹理图像中的数据具有未定义的值。

`level` 必须大于或等于零，并且小于最大纹理宽度、高度或深度的以 2 为底的对数。

对于目标为 `GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_BUFFER`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 的纹理，level 必须为零。

**English original**

`glInvalidateTexSubImage` invalidates all of a texture image. `texture` and `level` indicated which texture image is being invalidated. After this command, data in the texture image has undefined values.

`level` must be greater than or equal to zero and be less than the base 2 logarithm of the maximum texture width, height, or depth.

For textures of targets `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, level must be zero.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `level` is less than zero or if it is greater or equal to the base 2 logarithm of the maximum texture width, height, or depth.

`GL_INVALID_VALUE` is generated if the target of `texture` is any of `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` and `level` is not zero.

`GL_INVALID_VALUE` is generated if `texture` is not the name of an existing texture object.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_TEXTURE_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glInvalidateTexImage`](./glInvalidateTexImage.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glInvalidateTexSubImage`](../gl-api/glInvalidateTexSubImage.md),, [`glInvalidateBufferSubData`](../gl-api/glInvalidateBufferSubData.md), [`glInvalidateBufferData`](../gl-api/glInvalidateBufferData.md), [`glInvalidateFramebuffer`](../gl-api/glInvalidateFramebuffer.md), [`glInvalidateSubFramebuffer`](../gl-api/glInvalidateSubFramebuffer.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
