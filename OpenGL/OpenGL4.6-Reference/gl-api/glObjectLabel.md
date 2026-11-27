# glObjectLabel

> **用途 / Purpose**
>
> **中文**：
> 为某个命名空间内标识的命名对象添加标签
>
> **EN**：
> label a named object identified within a namespace

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glObjectLabel.xml`)

## 声明 / C Specification

```c
void glObjectLabel(GLenum identifier, GLuint name, GLsizei length, const char * label);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `identifier` | `GLenum` | The namespace from which the name of the object is allocated. |
| `name` | `GLuint` | The name of the object to label. |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | The length of the label to be used for the object. |
| `label` | `const char *` | The address of a string containing the label to assign to the object. |

## 说明 / Description

`glObjectLabel` 为由 `identifier` 给定的命名空间内、由 `name` 标识的对象添加标签。`identifier` 必须是 `GL_BUFFER`、`GL_SHADER`、`GL_PROGRAM`、`GL_VERTEX_ARRAY`、`GL_QUERY`、`GL_PROGRAM_PIPELINE`、`GL_TRANSFORM_FEEDBACK`、`GL_SAMPLER`、`GL_TEXTURE`、`GL_RENDERBUFFER`、`GL_FRAMEBUFFER` 之一，分别表示包含缓冲区、着色器、程序、顶点数组对象、查询对象、程序管线、变换反馈对象、采样器、纹理、渲染缓冲器和帧缓冲名称的命名空间。

`label` 是用于给对象添加标签的字符串的地址。`length` 包含 `label` 中的字符数。如果 `length` 为负值，则隐含 `label` 包含一个以空字符结尾的字符串。如果 `label` 为 NULL，则该对象上的任何调试标签实际上都被移除。

**English original**

`glObjectLabel` labels the object identified by `name` within the namespace given by `identifier`. `identifier` must be one of `GL_BUFFER`, `GL_SHADER`, `GL_PROGRAM`, `GL_VERTEX_ARRAY`, `GL_QUERY`, `GL_PROGRAM_PIPELINE`, `GL_TRANSFORM_FEEDBACK`, `GL_SAMPLER`, `GL_TEXTURE`, `GL_RENDERBUFFER`, `GL_FRAMEBUFFER`, to indicate the namespace containing the names of buffers, shaders, programs, vertex array objects, query objects, program pipelines, transform feedback objects, samplers, textures, renderbuffers and frame buffers, respectively.

`label` is the address of a string that will be used to label an object. `length` contains the number of characters in `label`. If `length` is negative, it is implied that `label` contains a null-terminated string. If `label` is NULL, any debug label is effectively removed from the object.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `identifier` is not one of the accepted object types.

`GL_INVALID_OPERATION` is generated if `name` is not the name of an existing object of the type specified by `identifier`.

`GL_INVALID_VALUE` is generated if the number of characters in `label`, excluding the null terminator when `length` is negative, is greater than the value of `GL_MAX_LABEL_LENGTH`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_LABEL_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glObjectLabel`](./glObjectLabel.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPushDebugGroup`](../gl-api/glPushDebugGroup.md), [`glPopDebugGroup`](../gl-api/glPopDebugGroup.md), [`glObjectPtrLabel`](../gl-api/glObjectPtrLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
