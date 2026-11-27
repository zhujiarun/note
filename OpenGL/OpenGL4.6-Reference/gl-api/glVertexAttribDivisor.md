# glVertexAttribDivisor

> **用途 / Purpose**
>
> **中文**：
> 修改实例化渲染期间通用顶点属性的推进速率
>
> **EN**：
> modify the rate at which generic vertex attributes advance during instanced rendering

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glVertexAttribDivisor.xml`)

## 声明 / C Specification

```c
void glVertexAttribDivisor(GLuint index, GLuint divisor);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specify the index of the generic vertex attribute. |
| `divisor` | `GLuint` | Specify the number of instances that will pass between updates of the generic attribute at slot `index`. |

## 说明 / Description

`glVertexAttribDivisor` 修改在一次绘制调用中渲染多个图元实例时通用顶点属性的推进速率。若 `divisor` 为零，位于槽位 `index` 的属性每顶点推进一次。若 `divisor` 非零，该属性每 `divisor` 个正在渲染的顶点实例推进一次。若某属性的 `GL_VERTEX_ATTRIB_ARRAY_DIVISOR` 值非零，则称该属性为实例化属性。

`index` 必须小于 `GL_MAX_VERTEX_ATTRIBS` 的值。

**English original**

`glVertexAttribDivisor` modifies the rate at which generic vertex attributes advance when rendering multiple instances of primitives in a single draw call. If `divisor` is zero, the attribute at slot `index` advances once per vertex. If `divisor` is non-zero, the attribute advances once per `divisor` instances of the set(s) of vertices being rendered. An attribute is referred to as instanced if its `GL_VERTEX_ATTRIB_ARRAY_DIVISOR` value is non-zero.

`index` must be less than the value of `GL_MAX_VERTEX_ATTRIBS`.

## 注意 / Notes

仅当 GL 版本为 3.3 或更高时，才可使用 `glVertexAttribDivisor`。

**English original**

`glVertexAttribDivisor` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_MAX_VERTEX_ATTRIBS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glVertexAttribDivisor`](./glVertexAttribDivisor.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md), [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md), `glDisableVertexAttribArray`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
