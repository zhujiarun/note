# glCreateBuffers

> **用途 / Purpose**
>
> **中文**：
> 创建缓冲区对象
>
> **EN**：
> create buffer objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateBuffers.xml`)

## 声明 / C Specification

```c
void glCreateBuffers(GLsizei n, GLuint *buffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of buffer objects to create. |
| `*buffers` | `GLuint` | — |

## 说明 / Description

`glCreateBuffers` 在 `buffers` 中返回 `n` 个先前未使用的缓冲区名称，每个名称代表一个新的缓冲区对象，其初始化状态如同已绑定到一个未指定的目标。

**English original**

`glCreateBuffers` returns `n` previously unused buffer names in `buffers`, each representing a new buffer object initialized as if it had been bound to an unspecified target.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateBuffers`](./glCreateBuffers.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenBuffers`](../gl-api/glGenBuffers.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glGet`](../gl-api/glGet.md), [`glIsBuffer`](../gl-api/glIsBuffer.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
