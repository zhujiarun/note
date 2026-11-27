# glGetObjectLabel

> **用途 / Purpose**
>
> **中文**：
> 获取某个命名空间内所标识命名对象的标签
>
> **EN**：
> retrieve the label of a named object identified within a namespace

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetObjectLabel.xml`)

## 声明 / C Specification

```c
void glGetObjectLabel(GLenum identifier, GLuint name, GLsizei bufSize, GLsizei * length, char * label);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `identifier` | `GLenum` | The namespace from which the name of the object is allocated. |
| `name` | `GLuint` | The name of the object whose label to retrieve. |
| `bufSize` | `GLsizei` | The length of the buffer whose address is in `label`. |
| [`length`](../glsl-builtin/length.md) | `GLsizei *` | The address of a variable to receive the length of the object label. |
| `label` | `char *` | The address of a string that will receive the object label. |

## 说明 / Description

`glGetObjectLabel` 获取在由 `identifier` 给定的命名空间内、由 `name` 标识的对象的标签。`identifier` 必须为 `GL_BUFFER`、`GL_SHADER`、`GL_PROGRAM`、`GL_VERTEX_ARRAY`、`GL_QUERY`、`GL_PROGRAM_PIPELINE`、`GL_TRANSFORM_FEEDBACK`、`GL_SAMPLER`、`GL_TEXTURE`、`GL_RENDERBUFFER`、`GL_FRAMEBUFFER` 之一，用以分别指示包含缓冲区、着色器、程序、顶点数组对象、查询对象、程序管线、变换反馈对象、采样器、纹理、渲染缓冲和帧缓冲名称的命名空间。

`label` 是一个字符串的地址，该字符串将用于存储对象标签。`bufSize` 指定由 `label` 标识的数组中的字符数。`length` 包含一个变量的地址，该变量将接收对象标签中的字符数。如果 `length` 为 NULL，则忽略它，不写入任何数据。同理，如果 `label` 为 NULL，或如果 `bufSize` 为零，则不会向 `label` 写入任何数据。

**English original**

`glGetObjectLabel` retrieves the label of the object identified by `name` within the namespace given by `identifier`. `identifier` must be one of `GL_BUFFER`, `GL_SHADER`, `GL_PROGRAM`, `GL_VERTEX_ARRAY`, `GL_QUERY`, `GL_PROGRAM_PIPELINE`, `GL_TRANSFORM_FEEDBACK`, `GL_SAMPLER`, `GL_TEXTURE`, `GL_RENDERBUFFER`, `GL_FRAMEBUFFER`, to indicate the namespace containing the names of buffers, shaders, programs, vertex array objects, query objects, program pipelines, transform feedback objects, samplers, textures, renderbuffers and frame buffers, respectively.

`label` is the address of a string that will be used to store the object label. `bufSize` specifies the number of characters in the array identified by `label`. `length` contains the address of a variable which will receive the number of characters in the object label. If `length` is NULL, then it is ignored and no data is written. Likewise, if `label` is NULL, or if `bufSize` is zero then no data is written to `label`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `identifier` is not one of the accepted object types.

`GL_INVALID_OPERATION` is generated if `name` is not the name of an existing object of the type specified by `identifier`.

`GL_INVALID_VALUE` is generated if `bufSize` is zero.

If not NULL, `length` and `label` should be addresses to which the client has write access, otherwise undefined behavior, including process termination may occur.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_LABEL_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetObjectLabel`](./glGetObjectLabel.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPushDebugGroup`](../gl-api/glPushDebugGroup.md), [`glPopDebugGroup`](../gl-api/glPopDebugGroup.md), [`glObjectLabel`](../gl-api/glObjectLabel.md), [`glGetObjectPtrLabel`](../gl-api/glGetObjectPtrLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
