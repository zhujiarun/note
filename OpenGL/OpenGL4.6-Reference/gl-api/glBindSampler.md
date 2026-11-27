# glBindSampler

> **用途 / Purpose**
>
> **中文**：
> 将命名采样器绑定到纹理目标
>
> **EN**：
> bind a named sampler to a texturing target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindSampler.xml`)

## 声明 / C Specification

```c
void glBindSampler(GLuint unit, GLuint sampler);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `unit` | `GLuint` | Specifies the index of the texture unit to which the sampler is bound. |
| `sampler` | `GLuint` | Specifies the name of a sampler. |

## 说明 / Description

`glBindSampler` 将 `sampler` 绑定到索引为 `unit` 的纹理单元。`sampler` 必须为零，或者是先前调用 `glGenSamplers` 返回的采样器对象名称。`unit` 必须小于 `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS` 的值。

当采样器对象绑定到某个纹理单元时，其状态优先于绑定到该纹理单元的纹理对象的状态。若名称为零的采样器被绑定到某个纹理单元，则当前绑定纹理的采样器状态变为生效状态。同一个采样器对象可以同时绑定到多个纹理单元。

**English original**

`glBindSampler` binds `sampler` to the texture unit at index `unit`. `sampler` must be zero or the name of a sampler object previously returned from a call to `glGenSamplers`. `unit` must be less than the value of `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS`.

When a sampler object is bound to a texture unit, its state supersedes that of the texture object bound to that texture unit. If the sampler name zero is bound to a texture unit, the currently bound texture's sampler state becomes active. A single sampler object may be bound to multiple texture units simultaneously.

## 注意 / Notes

仅当 GL 版本为 3.3 或更高时，`glBindSampler` 才可用。

**English original**

`glBindSampler` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `unit` is greater than or equal to the value of `GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS`.

`GL_INVALID_OPERATION` is generated if `sampler` is not zero or a name previously returned from a call to `glGenSamplers`, or if such a name has been deleted by a call to `glDeleteSamplers`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_SAMPLER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindSampler`](./glBindSampler.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenSamplers`](../gl-api/glGenSamplers.md), [`glDeleteSamplers`](../gl-api/glDeleteSamplers.md), [`glGet`](../gl-api/glGet.md), [`glSamplerParameter`](../gl-api/glSamplerParameter.md), [`glGetSamplerParameter`](../gl-api/glGetSamplerParameter.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glBindTexture`](../gl-api/glBindTexture.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
