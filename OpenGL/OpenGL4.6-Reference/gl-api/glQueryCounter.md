# glQueryCounter

> **用途 / Purpose**
>
> **中文**：
> 在所有先前的命令都已到达 GL 服务器但尚未必执行之后，把 GL 时间记录到查询对象中
>
> **EN**：
> record the GL time into a query object after all previous commands have reached the GL server but have not yet necessarily executed.

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glQueryCounter.xml`)

## 声明 / C Specification

```c
void glQueryCounter(GLuint id, GLenum target);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specify the name of a query object into which to record the GL time. |
| `target` | `GLenum` | Specify the counter to query. `target` must be `GL_TIMESTAMP`. |

## 说明 / Description

`glQueryCounter` 使 GL 把当前时间记录到名为 `id` 的查询对象中。`target` 必须是 `GL_TIMESTAMP`。该时间在 GL 客户端与服务器状态以及帧缓冲上的所有先前命令都完全实现之后被记录。当时间被记录时，该对象的查询结果被标记为可用。`glQueryCounter` 定时器查询可以在目标为 `GL_TIME_ELAPSED` 的 `glBeginQuery` / `glEndQuery` 块中使用，并且它不影响该查询对象的结果。

**English original**

`glQueryCounter` causes the GL to record the current time into the query object named `id`. `target` must be `GL_TIMESTAMP`. The time is recorded after all previous commands on the GL client and server state and the framebuffer have been fully realized. When the time is recorded, the query result for that object is marked available. `glQueryCounter` timer queries can be used within a `glBeginQuery` / `glEndQuery` block where the target is `GL_TIME_ELAPSED` and it does not affect the result of that query object.

## 注意 / Notes

`glQueryCounter` 仅在 GL 版本为 3.3 或更高时才可用。

**English original**

`glQueryCounter` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `id` is the name of a query object that is already in use within a `glBeginQuery` / `glEndQuery` block.

`GL_INVALID_VALUE` is generated if `id` is not the name of a query object returned from a previous call to `glGenQueries`.

`GL_INVALID_ENUM` is generated if `target` is not `GL_TIMESTAMP`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glQueryCounter`](./glQueryCounter.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenQueries`](../gl-api/glGenQueries.md), [`glBeginQuery`](../gl-api/glBeginQuery.md), `glEndQuery`, [`glDeleteQueries`](../gl-api/glDeleteQueries.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glGet`](../gl-api/glGet.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
