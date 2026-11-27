# glGenBuffers

> **用途 / Purpose**
>
> **中文**：
> 生成缓冲区对象名称
>
> **EN**：
> generate buffer object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenBuffers.xml`)

## 声明 / C Specification

```c
void glGenBuffers(GLsizei n, GLuint * buffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of buffer object names to be generated. |
| `buffers` | `GLuint *` | Specifies an array in which the generated buffer object names are stored. |

## 说明 / Description

`glGenBuffers` 在 `buffers` 中返回 `n` 个缓冲区对象名称。这些名称并不保证构成一组连续的整数；但是可以保证在调用 `glGenBuffers` 之前，返回的名称中没有任何一个正在被使用。

由 `glGenBuffers` 调用返回的缓冲区对象名称不会被后续调用再次返回，除非先用 `glDeleteBuffers` 将其删除。

在首次调用 `glBindBuffer` 绑定之前，返回的缓冲区对象名称并不与任何缓冲区对象相关联。

**English original**

`glGenBuffers` returns `n` buffer object names in `buffers`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenBuffers`.

Buffer object names returned by a call to `glGenBuffers` are not returned by subsequent calls, unless they are first deleted with `glDeleteBuffers`.

No buffer objects are associated with the returned buffer object names until they are first bound by calling `glBindBuffer`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsBuffer`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenBuffers`](./glGenBuffers.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glGet`](../gl-api/glGet.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
