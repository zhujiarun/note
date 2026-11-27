# glTexStorage2D

> **用途 / Purpose**
>
> **中文**：
> 同时指定二维纹理或一维数组纹理所有层级的存储
>
> **EN**：
> simultaneously specify storage for all levels of a two-dimensional or one-dimensional array texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexStorage2D.xml`)

## 声明 / C Specification

```c
void glTexStorage2D(GLenum target, GLsizei levels, GLenum internalformat, GLsizei width, GLsizei height);
```

```c
void glTextureStorage2D(GLuint texture, GLsizei levels, GLenum internalformat, GLsizei width, GLsizei height);
```

## 参数 / Parameters

### glTexStorage2D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture object is bound for `glTexStorage2D`. Must be one of `GL_TEXTURE_2D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP`, `GL_PROXY_TEXTURE_2D`, `GL_PROXY_TEXTURE_1D_ARRAY`, `GL_PROXY_TEXTURE_RECTANGLE`, or `GL_PROXY_TEXTURE_CUBE_MAP`. |
| `levels` | `GLsizei` | Specify the number of texture levels. |
| `internalformat` | `GLenum` | Specifies the sized internal format to be used to store texture image data. |
| `width` | `GLsizei` | Specifies the width of the texture, in texels. |
| `height` | `GLsizei` | Specifies the height of the texture, in texels. |

### glTextureStorage2D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureStorage2D`. The effective target of `texture` must be one of the valid non-proxy `target` values above. |
| `levels` | `GLsizei` | Specify the number of texture levels. |
| `internalformat` | `GLenum` | Specifies the sized internal format to be used to store texture image data. |
| `width` | `GLsizei` | Specifies the width of the texture, in texels. |
| `height` | `GLsizei` | Specifies the height of the texture, in texels. |

## 说明 / Description

`glTexStorage2D` 和 `glTextureStorage2D` 同时指定二维纹理或一维纹理数组所有层级的存储需求。一旦使用该命令指定了某个纹理，除非它是代理纹理，否则所有层级的格式和尺寸都变为不可变。不过，图像的内容仍然可以修改，其存储需求则不可更改。称这样的纹理为不可变格式纹理。

`glTexStorage2D` 的行为取决于 `target` 参数。当 `target` 为 `GL_TEXTURE_2D`、`GL_PROXY_TEXTURE_2D`、`GL_TEXTURE_RECTANGLE`、`GL_PROXY_TEXTURE_RECTANGLE` 或 `GL_PROXY_TEXTURE_CUBE_MAP` 时，调用 `glTexStorage2D` 等价于（假定未产生错误）执行如下伪代码：

```c
    for (i = 0; i < levels; i++) {
        glTexImage2D(target, i, internalformat, width, height, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

当 `target` 为 `GL_TEXTURE_CUBE_MAP` 时，`glTexStorage2D` 等价于：

```c
    for (i = 0; i < levels; i++) {
        for (face in (+X, -X, +Y, -Y, +Z, -Z)) {
            glTexImage2D(face, i, internalformat, width, height, 0, format, type, NULL);
        }
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

当 `target` 为 `GL_TEXTURE_1D_ARRAY` 或 `GL_PROXY_TEXTURE_1D_ARRAY` 时，`glTexStorage2D` 等价于：

```c
    for (i = 0; i < levels; i++) {
        glTexImage2D(target, i, internalformat, width, height, 0, format, type, NULL);
        width = max(1, (width / 2));
    }
```

调用 `glTextureStorage2D` 等价于上述伪代码，其中 `target` 为 `texture` 的有效目标，并且就 `glTexImage2D` 而言，就如同 `texture` 已绑定到 `target` 一样。

由于实际上并未提供任何纹理数据，伪代码中用于 `format` 和 `type` 的取值无关紧要，可以视为对所选 `internalformat` 枚举值而言合法的任意取值。`internalformat` 必须是下表 1 给出的定尺寸内部格式之一、定尺寸深度分量格式 `GL_DEPTH_COMPONENT32F`、`GL_DEPTH_COMPONENT24` 或 `GL_DEPTH_COMPONENT16` 之一、组合深度模板格式 `GL_DEPTH32F_STENCIL8` 或 `GL_DEPTH24_STENCIL8` 之一，或者仅模板格式 `GL_STENCIL_INDEX8`。成功后，`GL_TEXTURE_IMMUTABLE_FORMAT` 的值变为 `GL_TRUE`。可通过调用 `glGetTexParameter` 并将 `pname` 设为 `GL_TEXTURE_IMMUTABLE_FORMAT` 来获取 `GL_TEXTURE_IMMUTABLE_FORMAT` 的值。此后不得再对该纹理对象的尺寸或格式作任何更改。使用任何可能改变纹理对象尺寸或格式的命令（例如 `glTexImage2D` 或再次调用 `glTexStorage2D`）都将产生 `GL_INVALID_OPERATION` 错误，即使它实际上并不会改变该对象的尺寸或格式。

**English original**

`glTexStorage2D` and `glTextureStorage2D` specify the storage requirements for all levels of a two-dimensional texture or one-dimensional texture array simultaneously. Once a texture is specified with this command, the format and dimensions of all levels become immutable unless it is a proxy texture. The contents of the image may still be modified, however, its storage requirements may not change. Such a texture is referred to as an immutable-format texture.

The behavior of `glTexStorage2D` depends on the `target` parameter. When `target` is `GL_TEXTURE_2D`, `GL_PROXY_TEXTURE_2D`, `GL_TEXTURE_RECTANGLE`, `GL_PROXY_TEXTURE_RECTANGLE` or `GL_PROXY_TEXTURE_CUBE_MAP`, calling `glTexStorage2D` is equivalent, assuming no errors are generated, to executing the following pseudo-code:

```c
    for (i = 0; i < levels; i++) {
        glTexImage2D(target, i, internalformat, width, height, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

When `target` is `GL_TEXTURE_CUBE_MAP`, `glTexStorage2D` is equivalent to:

```c
    for (i = 0; i < levels; i++) {
        for (face in (+X, -X, +Y, -Y, +Z, -Z)) {
            glTexImage2D(face, i, internalformat, width, height, 0, format, type, NULL);
        }
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

When `target` is `GL_TEXTURE_1D_ARRAY` or `GL_PROXY_TEXTURE_1D_ARRAY`, `glTexStorage2D` is equivalent to:

```c
    for (i = 0; i < levels; i++) {
        glTexImage2D(target, i, internalformat, width, height, 0, format, type, NULL);
        width = max(1, (width / 2));
    }
```

Calling `glTextureStorage2D` is equivalent to the above pseudo-code, where `target` is the effective target of `texture` and it is as if `texture` were bound to `target` for the purposes of `glTexImage2D`.

Since no texture data is actually provided, the values used in the pseudo-code for `format` and `type` are irrelevant and may be considered to be any values that are legal for the chosen `internalformat` enumerant. `internalformat` must be one of the sized internal formats given in Table 1 below, one of the sized depth-component formats `GL_DEPTH_COMPONENT32F`, `GL_DEPTH_COMPONENT24`, or `GL_DEPTH_COMPONENT16`, one of the combined depth-stencil formats, `GL_DEPTH32F_STENCIL8`, or `GL_DEPTH24_STENCIL8`, or the stencil-only format, `GL_STENCIL_INDEX8`. Upon success, the value of `GL_TEXTURE_IMMUTABLE_FORMAT` becomes `GL_TRUE`. The value of `GL_TEXTURE_IMMUTABLE_FORMAT` may be discovered by calling `glGetTexParameter` with `pname` set to `GL_TEXTURE_IMMUTABLE_FORMAT`. No further changes to the dimensions or format of the texture object may be made. Using any command that might alter the dimensions or format of the texture object (such as `glTexImage2D` or another call to `glTexStorage2D`) will result in the generation of a `GL_INVALID_OPERATION` error, even if it would not, in fact, alter the dimensions or format of the object.

## 注意 / Notes

仅当 GL 版本为 4.4 或更高时，`GL_STENCIL_INDEX8` 才可作为 `internalformat` 被接受。

**English original**

`GL_STENCIL_INDEX8` is accepted for `internalformat` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `glTexStorage2D` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glTextureStorage2D` if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated if `internalformat` is not a valid sized internal format.

`GL_INVALID_ENUM` is generated if `target` or the effective target of `texture` is not one of the accepted targets described above.

`GL_INVALID_VALUE` is generated if `width`, `height` or `levels` are less than 1.

`GL_INVALID_OPERATION` is generated if `target` is `GL_TEXTURE_1D_ARRAY` or `GL_PROXY_TEXTURE_1D_ARRAY` and `levels` is greater than (log_2(width))+1 .

`GL_INVALID_OPERATION` is generated if `target` is not `GL_TEXTURE_1D_ARRAY` or `GL_PROXY_TEXTURE_1D_ARRAY` and `levels` is greater than (log_2(max(width,height)))+1 .

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTexStorage2D`](./glTexStorage2D.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureStorage2D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md).

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
