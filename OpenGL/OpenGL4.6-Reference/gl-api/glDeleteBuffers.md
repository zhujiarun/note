# glDeleteBuffers

> **用途 / Purpose**
>
> **中文**：
> 删除命名的缓冲区对象
>
> **EN**：
> delete named buffer objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteBuffers.xml`)

## 声明 / C Specification

```c
void glDeleteBuffers(GLsizei n, const GLuint * buffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of buffer objects to be deleted. |
| `buffers` | `const GLuint *` | Specifies an array of buffer objects to be deleted. |

## 说明 / Description

`glDeleteBuffers` 删除由数组 `buffers` 的各元素所命名的 `n` 个缓冲区对象。缓冲区对象被删除之后，它不再有任何内容，其名字可以被重新使用（例如供 `glGenBuffers` 使用）。如果删除的是当前处于绑定状态的缓冲区对象，则该绑定恢复为 0（即不存在任何缓冲区对象）。

`glDeleteBuffers` 会静默忽略 0 以及不对应现有缓冲区对象的名字。

**English original**

`glDeleteBuffers` deletes `n` buffer objects named by the elements of the array `buffers`. After a buffer object is deleted, it has no contents, and its name is free for reuse (for example by `glGenBuffers`). If a buffer object that is currently bound is deleted, the binding reverts to 0 (the absence of any buffer object).

`glDeleteBuffers` silently ignores 0's and names that do not correspond to existing buffer objects.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsBuffer`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteBuffers`](./glDeleteBuffers.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glGenBuffers`](../gl-api/glGenBuffers.md), [`glGet`](../gl-api/glGet.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
