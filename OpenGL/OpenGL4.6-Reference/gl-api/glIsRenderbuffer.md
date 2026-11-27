# glIsRenderbuffer

> **用途 / Purpose**
>
> **中文**：
> 判断某个名称是否对应渲染缓冲区对象
>
> **EN**：
> determine if a name corresponds to a renderbuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsRenderbuffer.xml`)

## 声明 / C Specification

```c
GLboolean glIsRenderbuffer(GLuint renderbuffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `renderbuffer` | `GLuint` | Specifies a value that may be the name of a renderbuffer object. |

## 说明 / Description

`glIsRenderbuffer` 在 `renderbuffer` 当前是某个渲染缓冲区对象的名称时返回 `GL_TRUE`。如果 `renderbuffer` 为零，或者 `renderbuffer` 不是渲染缓冲区对象的名称，或者发生错误，`glIsRenderbuffer` 返回 `GL_FALSE`。如果 `renderbuffer` 是 `glGenRenderbuffers` 返回的名称，但尚未通过调用 `glBindRenderbuffer` 或 `glFramebufferRenderbuffer` 绑定，则该名称不是渲染缓冲区对象，`glIsRenderbuffer` 返回 `GL_FALSE`。

**English original**

`glIsRenderbuffer` returns `GL_TRUE` if `renderbuffer` is currently the name of a renderbuffer object. If `renderbuffer` is zero, or if `renderbuffer` is not the name of a renderbuffer object, or if an error occurs, `glIsRenderbuffer` returns `GL_FALSE`. If `renderbuffer` is a name returned by `glGenRenderbuffers`, by that has not yet been bound through a call to `glBindRenderbuffer` or `glFramebufferRenderbuffer`, then the name is not a renderbuffer object and `glIsRenderbuffer` returns `GL_FALSE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsRenderbuffer`](./glIsRenderbuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glBindRenderbuffer`](../gl-api/glBindRenderbuffer.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glDeleteRenderbuffers`](../gl-api/glDeleteRenderbuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
