# glBindVertexArray

> **用途 / Purpose**
>
> **中文**：
> 绑定顶点数组对象
>
> **EN**：
> bind a vertex array object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindVertexArray.xml`)

## 声明 / C Specification

```c
void glBindVertexArray(GLuint array);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `array` | `GLuint` | Specifies the name of the vertex array to bind. |

## 说明 / Description

`glBindVertexArray` 绑定名为 `array` 的顶点数组对象。`array` 是先前调用 `glGenVertexArrays` 返回的顶点数组对象名称，或者是零以解除现有的顶点数组对象绑定。

如果不存在名为 `array` 的顶点数组对象，则在首次绑定 `array` 时创建该对象。如果绑定成功，则不会对顶点数组对象的状态做任何改变，并且先前的顶点数组对象绑定被解除。

**English original**

`glBindVertexArray` binds the vertex array object with name `array`. `array` is the name of a vertex array object previously returned from a call to `glGenVertexArrays`, or zero to break the existing vertex array object binding.

If no vertex array object with name `array` exists, one is created when `array` is first bound. If the bind is successful no change is made to the state of the vertex array object, and any previous vertex array object binding is broken.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `array` is not zero or the name of a vertex array object previously returned from a call to `glGenVertexArrays`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindVertexArray`](./glBindVertexArray.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteVertexArrays`](../gl-api/glDeleteVertexArrays.md), [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md), [`glGenVertexArrays`](../gl-api/glGenVertexArrays.md), [`glIsVertexArray`](../gl-api/glIsVertexArray.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
