# glTexStorage3D

> **用途 / Purpose**
>
> **中文**：
> 同时指定三维、二维数组或立方体贴图数组纹理所有层级的存储
>
> **EN**：
> simultaneously specify storage for all levels of a three-dimensional, two-dimensional array or cube-map array texture

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexStorage3D.xml`)

## 声明 / C Specification

```c
void glTexStorage3D(GLenum target, GLsizei levels, GLenum internalformat, GLsizei width, GLsizei height, GLsizei depth);
```

```c
void glTextureStorage3D(GLuint texture, GLsizei levels, GLenum internalformat, GLsizei width, GLsizei height, GLsizei depth);
```

## 参数 / Parameters

### glTexStorage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture object is bound for `glTexStorage3D`. Must be one of `GL_TEXTURE_3D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_PROXY_TEXTURE_3D`, `GL_PROXY_TEXTURE_2D_ARRAY` or `GL_PROXY_TEXTURE_CUBE_MAP_ARRAY`. |
| `levels` | `GLsizei` | Specify the number of texture levels. |
| `internalformat` | `GLenum` | Specifies the sized internal format to be used to store texture image data. |
| `width` | `GLsizei` | Specifies the width of the texture, in texels. |
| `height` | `GLsizei` | Specifies the height of the texture, in texels. |
| `depth` | `GLsizei` | Specifies the depth of the texture, in texels. |

### glTextureStorage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureStorage3D`. The effective target of `texture` must be one of the valid non-proxy `target` values above. |
| `levels` | `GLsizei` | Specify the number of texture levels. |
| `internalformat` | `GLenum` | Specifies the sized internal format to be used to store texture image data. |
| `width` | `GLsizei` | Specifies the width of the texture, in texels. |
| `height` | `GLsizei` | Specifies the height of the texture, in texels. |
| `depth` | `GLsizei` | Specifies the depth of the texture, in texels. |

## 说明 / Description

`glTexStorage3D` 和 `glTextureStorage3D` 同时指定三维纹理、二维数组纹理或立方体贴图数组纹理所有层级的存储需求。一旦使用该命令指定了某个纹理，除非它是代理纹理，否则其所有层级的格式和尺寸都变为不可变。图像的内容仍可被修改，但其存储需求不可更改。称这样的纹理为不可变格式纹理。

`glTexStorage3D` 的行为取决于 `target` 参数。当 `target` 为 `GL_TEXTURE_3D` 或 `GL_PROXY_TEXTURE_3D` 时，调用 `glTexStorage3D` 等价于（在未产生错误的前提下）执行以下伪代码：

```c
    for (i = 0; i < levels; i++) {
        glTexImage3D(target, i, internalformat, width, height, depth, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
        depth = max(1, (depth / 2));
    }
```

当 `target` 为 `GL_TEXTURE_2D_ARRAY`、`GL_PROXY_TEXTURE_2D_ARRAY`、`GL_TEXTURE_CUBE_MAP_ARRAY` 或 `GL_PROXY_TEXTURE_CUBE_MAP_ARRAY` 时，`glTexStorage3D` 等价于：

```c
    for (i = 0; i < levels; i++) {
        glTexImage3D(target, i, internalformat, width, height, depth, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

调用 `glTextureStorage3D` 等价于上述伪代码，其中 `target` 是 `texture` 的有效目标，并且就 `glTexImage3D` 而言，就如同 `texture` 已绑定到 `target` 一样。

由于实际上并未提供任何纹理数据，伪代码中用于 `format` 和 `type` 的取值无关紧要，可以认为是对于所选 `internalformat` 枚举量而言合法的任意取值。`internalformat` 必须是下表 1 中给出的带尺寸内部格式之一，或者是带尺寸深度分量格式 `GL_DEPTH_COMPONENT32F`、`GL_DEPTH_COMPONENT24` 或 `GL_DEPTH_COMPONENT16` 之一，或者是一般的深度模板格式 `GL_DEPTH32F_STENCIL8` 或 `GL_DEPTH24_STENCIL8`，又或者仅含模板的格式 `GL_STENCIL_INDEX8`。成功之后，`GL_TEXTURE_IMMUTABLE_FORMAT` 的值变为 `GL_TRUE`。可以通过调用 `glGetTexParameter` 并将 `pname` 设为 `GL_TEXTURE_IMMUTABLE_FORMAT` 来获取 `GL_TEXTURE_IMMUTABLE_FORMAT` 的值。此后不得再对纹理对象的尺寸或格式做任何更改。使用任何可能改变纹理对象尺寸或格式的命令（例如 `glTexImage3D` 或另一次 `glTexStorage3D` 调用）都将导致产生 `GL_INVALID_OPERATION` 错误，即使该命令实际上并不会改变该对象的尺寸或格式。

**English original**

`glTexStorage3D` and `glTextureStorage3D` specify the storage requirements for all levels of a three-dimensional, two-dimensional array or cube-map array texture simultaneously. Once a texture is specified with this command, the format and dimensions of all levels become immutable unless it is a proxy texture. The contents of the image may still be modified, however, its storage requirements may not change. Such a texture is referred to as an immutable-format texture.

The behavior of `glTexStorage3D` depends on the `target` parameter. When `target` is `GL_TEXTURE_3D`, or `GL_PROXY_TEXTURE_3D`, calling `glTexStorage3D` is equivalent, assuming no errors are generated, to executing the following pseudo-code:

```c
    for (i = 0; i < levels; i++) {
        glTexImage3D(target, i, internalformat, width, height, depth, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
        depth = max(1, (depth / 2));
    }
```

When `target` is `GL_TEXTURE_2D_ARRAY`, `GL_PROXY_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_PROXY_TEXTURE_CUBE_MAP_ARRAY`, `glTexStorage3D` is equivalent to:

```c
    for (i = 0; i < levels; i++) {
        glTexImage3D(target, i, internalformat, width, height, depth, 0, format, type, NULL);
        width = max(1, (width / 2));
        height = max(1, (height / 2));
    }
```

Calling `glTextureStorage3D` is equivalent to the above pseudo-code, where `target` is the effective target of `texture` and it is as if `texture` were bound to `target` for the purposes of `glTexImage3D`.

Since no texture data is actually provided, the values used in the pseudo-code for `format` and `type` are irrelevant and may be considered to be any values that are legal for the chosen `internalformat` enumerant. `internalformat` must be one of the sized internal formats given in Table 1 below, one of the sized depth-component formats `GL_DEPTH_COMPONENT32F`, `GL_DEPTH_COMPONENT24`, or `GL_DEPTH_COMPONENT16`, one of the combined depth-stencil formats, `GL_DEPTH32F_STENCIL8`, or `GL_DEPTH24_STENCIL8`, or the stencil-only format, `GL_STENCIL_INDEX8`. Upon success, the value of `GL_TEXTURE_IMMUTABLE_FORMAT` becomes `GL_TRUE`. The value of `GL_TEXTURE_IMMUTABLE_FORMAT` may be discovered by calling `glGetTexParameter` with `pname` set to `GL_TEXTURE_IMMUTABLE_FORMAT`. No further changes to the dimensions or format of the texture object may be made. Using any command that might alter the dimensions or format of the texture object (such as `glTexImage3D` or another call to `glTexStorage3D`) will result in the generation of a `GL_INVALID_OPERATION` error, even if it would not, in fact, alter the dimensions or format of the object.

## 注意 / Notes

只有当 GL 版本为 4.4 或更高时，`GL_STENCIL_INDEX8` 才可作为 `internalformat` 被接受。

**English original**

`GL_STENCIL_INDEX8` is accepted for `internalformat` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `glTexStorage3D` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glTextureStorage3D` if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated if `internalformat` is not a valid sized internal format.

`GL_INVALID_ENUM` is generated if `target` or the effective target of `texture` is not one of the accepted targets described above.

`GL_INVALID_VALUE` is generated if `width`, `height`, `depth` or `levels` are less than 1.

`GL_INVALID_OPERATION` is generated if `target` is `GL_TEXTURE_3D` or `GL_PROXY_TEXTURE_3D` and `levels` is greater than (log_2(max(width,height,depth)))+1 .

`GL_INVALID_OPERATION` is generated if `target` is `GL_TEXTURE_2D_ARRAY`, `GL_PROXY_TEXTURE_2D_ARRAY`, `GL_TEXURE_CUBE_MAP_ARRAY`, or `GL_PROXY_TEXTURE_CUBE_MAP_ARRAY` and `levels` is greater than (log_2(max(width,height)))+1 .

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTexStorage3D`](./glTexStorage3D.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureStorage3D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md).

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
