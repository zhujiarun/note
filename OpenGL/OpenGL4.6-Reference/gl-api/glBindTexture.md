# glBindTexture

> **用途 / Purpose**
>
> **中文**：
> 将一个命名纹理绑定到纹理目标上
>
> **EN**：
> bind a named texture to a texturing target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindTexture.xml`)

## 声明 / C Specification

```c
void glBindTexture(GLenum target, GLuint texture);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of a texture. |

## 说明 / Description

`glBindTexture` 让你可以创建或使用一个命名纹理。当以 `GL_TEXTURE_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_3D`、`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_CUBE_MAP`、`GL_TEXTURE_CUBE_MAP_ARRAY`、`GL_TEXTURE_BUFFER`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 为 `target`、以新纹理的名称为 `texture` 调用 `glBindTexture` 时，就把该纹理名称绑定到该目标上。当一个纹理被绑定到某个目标时，该目标之前的绑定会自动解除。

纹理名称是无符号整数。值零被保留，用来表示每个纹理目标的默认纹理。纹理名称以及相应的纹理内容都是当前 GL 渲染上下文共享对象空间的局部内容；只有当两个渲染上下文通过适当的 GL 窗口接口函数显式启用了上下文之间的共享时，它们才共享纹理名称。

你必须使用 `glGenTextures` 来生成一组新的纹理名称。

当一个纹理首次被绑定时，它就采用所指定的目标：首次绑定到 `GL_TEXTURE_1D` 的纹理成为一维纹理，首次绑定到 `GL_TEXTURE_2D` 的纹理成为二维纹理，首次绑定到 `GL_TEXTURE_3D` 的纹理成为三维纹理，首次绑定到 `GL_TEXTURE_1D_ARRAY` 的纹理成为一维数组纹理，首次绑定到 `GL_TEXTURE_2D_ARRAY` 的纹理成为二维数组纹理，首次绑定到 `GL_TEXTURE_RECTANGLE` 的纹理成为矩形纹理，首次绑定到 `GL_TEXTURE_CUBE_MAP` 的纹理成为立方体贴图纹理，首次绑定到 `GL_TEXTURE_CUBE_MAP_ARRAY` 的纹理成为立方体贴图数组纹理，首次绑定到 `GL_TEXTURE_BUFFER` 的纹理成为缓冲区纹理，首次绑定到 `GL_TEXTURE_2D_MULTISAMPLE` 的纹理成为二维多重采样纹理，首次绑定到 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 的纹理成为二维多重采样数组纹理。一维纹理在首次绑定之后紧接着的状态，等同于 GL 初始化时默认 `GL_TEXTURE_1D` 的状态，其他纹理类型同理。

当一个纹理处于绑定状态时，针对其所绑定目标的 GL 操作会影响这个已绑定的纹理，而针对其所绑定目标的查询则返回该已绑定纹理的状态。实际上，纹理目标成为当前绑定到它们的纹理的别名，而纹理名称零则指向初始化时绑定到它们的默认纹理。

由 `glBindTexture` 创建的纹理绑定会一直保持有效，直到有另一个纹理被绑定到同一目标，或者该已绑定纹理被 `glDeleteTextures` 删除。

一旦创建完成，一个命名纹理可以按需要任意多次地重新绑定到它最初的目标上。通常用 `glBindTexture` 把已有的命名纹理绑定到某个纹理目标，要比用 `glTexImage1D`、`glTexImage2D`、`glTexImage3D` 或其他类似函数重新加载纹理图像快得多。

**English original**

`glBindTexture` lets you create or use a named texture. Calling `glBindTexture` with `target` set to `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` and `texture` set to the name of the new texture binds the texture name to the target. When a texture is bound to a target, the previous binding for that target is automatically broken.

Texture names are unsigned integers. The value zero is reserved to represent the default texture for each texture target. Texture names and the corresponding texture contents are local to the shared object space of the current GL rendering context; two rendering contexts share texture names only if they explicitly enable sharing between contexts through the appropriate GL windows interfaces functions.

You must use `glGenTextures` to generate a set of new texture names.

When a texture is first bound, it assumes the specified target: A texture first bound to `GL_TEXTURE_1D` becomes one-dimensional texture, a texture first bound to `GL_TEXTURE_2D` becomes two-dimensional texture, a texture first bound to `GL_TEXTURE_3D` becomes three-dimensional texture, a texture first bound to `GL_TEXTURE_1D_ARRAY` becomes one-dimensional array texture, a texture first bound to `GL_TEXTURE_2D_ARRAY` becomes two-dimensional array texture, a texture first bound to `GL_TEXTURE_RECTANGLE` becomes rectangle texture, a texture first bound to `GL_TEXTURE_CUBE_MAP` becomes a cube-mapped texture, a texture first bound to `GL_TEXTURE_CUBE_MAP_ARRAY` becomes a cube-mapped array texture, a texture first bound to `GL_TEXTURE_BUFFER` becomes a buffer texture, a texture first bound to `GL_TEXTURE_2D_MULTISAMPLE` becomes a two-dimensional multisampled texture, and a texture first bound to `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` becomes a two-dimensional multisampled array texture. The state of a one-dimensional texture immediately after it is first bound is equivalent to the state of the default `GL_TEXTURE_1D` at GL initialization, and similarly for the other texture types.

While a texture is bound, GL operations on the target to which it is bound affect the bound texture, and queries of the target to which it is bound return state from the bound texture. In effect, the texture targets become aliases for the textures currently bound to them, and the texture name zero refers to the default textures that were bound to them at initialization.

A texture binding created with `glBindTexture` remains active until a different texture is bound to the same target, or until the bound texture is deleted with `glDeleteTextures`.

Once created, a named texture may be re-bound to its same original target as often as needed. It is usually much faster to use `glBindTexture` to bind an existing named texture to one of the texture targets than it is to reload the texture image using `glTexImage1D`, `glTexImage2D`, `glTexImage3D` or another similar function.

## 注意 / Notes

`GL_TEXTURE_2D_MULTISAMPLE` 和 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 目标只有在 GL 版本为 3.2 或更高时才可用。

**English original**

The `GL_TEXTURE_2D_MULTISAMPLE` and `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` targets are available only if the GL version is 3.2 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of the allowable values.

`GL_INVALID_VALUE` is generated if `texture` is not a name returned from a previous call to `glGenTextures`.

`GL_INVALID_OPERATION` is generated if `texture` was previously created with a target that doesn't match that of `target`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_TEXTURE_BINDING_1D`, `GL_TEXTURE_BINDING_2D`, `GL_TEXTURE_BINDING_3D`, `GL_TEXTURE_BINDING_1D_ARRAY`, `GL_TEXTURE_BINDING_2D_ARRAY`, `GL_TEXTURE_BINDING_RECTANGLE`, `GL_TEXTURE_BINDING_BUFFER`, `GL_TEXTURE_BINDING_CUBE_MAP`, `GL_TEXTURE_BINDING_CUBE_MAP_ARRAY`, `GL_TEXTURE_BINDING_2D_MULTISAMPLE`, or `GL_TEXTURE_BINDING_2D_MULTISAMPLE_ARRAY`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindTexture`](./glBindTexture.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteTextures`](../gl-api/glDeleteTextures.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glGet`](../gl-api/glGet.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glIsTexture`](../gl-api/glIsTexture.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage2DMultisample`](../gl-api/glTexImage2DMultisample.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexImage3DMultisample`](../gl-api/glTexImage3DMultisample.md), [`glTexBuffer`](../gl-api/glTexBuffer.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
