# glBindTextureUnit

> **用途 / Purpose**
>
> **中文**：
> 将已有的纹理对象绑定到指定的纹理单元
>
> **EN**：
> bind an existing texture object to the specified texture unit

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindTextureUnit.xml`)

## 声明 / C Specification

```c
void glBindTextureUnit(GLuint unit, GLuint texture);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `unit` | `GLuint` | Specifies the texture unit, to which the texture object should be bound to. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of a texture. |

## 说明 / Description

`glBindTextureUnit` 将已有的纹理对象绑定到编号为 `unit` 的纹理单元。

`texture` 必须为零或已有纹理对象的名称。当 `texture` 为已有纹理对象的名称时，该对象被绑定到创建它时所指定的目标，并绑定在相应的纹理单元上。当 `texture` 为零时，本节开头列举的各个目标都被重置为对应纹理图像单元的默认纹理。

**English original**

`glBindTextureUnit` binds an existing texture object to the texture unit numbered `unit`.

`texture` must be zero or the name of an existing texture object. When `texture` is the name of an existing texture object, that object is bound to the target, in the corresponding texture unit, that was specified when the object was created. When `texture` is zero, each of the targets enumerated at the beginning of this section is reset to its default texture for the corresponding texture image unit.

## 关联查询 / Associated Gets

`glGet` with argument `GL_TEXTURE_BINDING_1D`, `GL_TEXTURE_BINDING_2D`, `GL_TEXTURE_BINDING_3D`, `GL_TEXTURE_BINDING_1D_ARRAY`, `GL_TEXTURE_BINDING_2D_ARRAY`, `GL_TEXTURE_BINDING_RECTANGLE`, `GL_TEXTURE_BINDING_BUFFER`, `GL_TEXTURE_BINDING_CUBE_MAP`, `GL_TEXTURE_BINDING_CUBE_MAP_ARRAY`, `GL_TEXTURE_BINDING_2D_MULTISAMPLE` or `GL_TEXTURE_BINDING_2D_MULTISAMPLE_ARRAY`.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `texture` is not zero or the name of an existing texture object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindTextureUnit`](./glBindTextureUnit.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteTextures`](../gl-api/glDeleteTextures.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glIsTexture`](../gl-api/glIsTexture.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage2DMultisample`](../gl-api/glTexImage2DMultisample.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexImage3DMultisample`](../gl-api/glTexImage3DMultisample.md), [`glTexBuffer`](../gl-api/glTexBuffer.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
