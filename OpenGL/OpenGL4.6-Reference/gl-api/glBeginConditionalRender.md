# glBeginConditionalRender

> **用途 / Purpose**
>
> **中文**：
> 开始条件渲染
>
> **EN**：
> start conditional rendering

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBeginConditionalRender.xml`)

## 声明 / C Specification

```c
void glBeginConditionalRender(GLuint id, GLenum mode);
```

```c
void glEndConditionalRender(void);
```

## 参数 / Parameters

### glBeginConditionalRender

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of an occlusion query object whose results are used to determine if the rendering commands are discarded. |
| `mode` | `GLenum` | Specifies how `glBeginConditionalRender` interprets the results of the occlusion query. |

### glEndConditionalRender

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `void` | `` | — |

## 说明 / Description

条件渲染使用 `glBeginConditionalRender` 开始，使用 `glEndConditionalRender` 结束。在条件渲染期间，如果查询对象 `id` 的（`GL_SAMPLES_PASSED`）结果为零，或（`GL_ANY_SAMPLES_PASSED`）结果为 `GL_FALSE`，则所有顶点数组命令以及 `glClear` 和 `glClearBuffer` 都不产生任何效果。诸如 `glVertexAttrib` 这类设置当前顶点状态的命令，其结果未定义。如果（`GL_SAMPLES_PASSED`）结果非零，或（`GL_ANY_SAMPLES_PASSED`）结果为 `GL_TRUE`，则此类命令不会被丢弃。传给 `glBeginConditionalRender` 的 `id` 参数必须是由先前一次 `glGenQueries` 调用返回的查询对象名称。`mode` 指定如何解释查询对象的结果。如果 `mode` 为 `GL_QUERY_WAIT`，则 GL 会等待查询结果可用，然后使用该结果决定后续渲染命令是否被丢弃。如果 `mode` 为 `GL_QUERY_NO_WAIT`，则 GL 可以选择无条件执行后续渲染命令，而不等待查询完成。

如果 `mode` 为 `GL_QUERY_BY_REGION_WAIT`，则 GL 还会等待遮挡查询结果，并在遮挡查询结果为零时丢弃渲染命令。如果查询结果非零，则后续渲染命令会被执行，但 GL 可以丢弃帧缓冲中任何未对该指定遮挡查询的采样计数作出贡献的区域所对应的命令结果。任何此类丢弃都以依赖于实现的方式进行，但对于对该遮挡查询采样计数作出贡献的采样，不得丢弃渲染命令结果。如果 `mode` 为 `GL_QUERY_BY_REGION_NO_WAIT`，则 GL 的行为与 `GL_QUERY_BY_REGION_WAIT` 相同，但可以选择无条件执行后续渲染命令，而不等待查询完成。

**English original**

Conditional rendering is started using `glBeginConditionalRender` and ended using `glEndConditionalRender`. During conditional rendering, all vertex array commands, as well as `glClear` and `glClearBuffer` have no effect if the (`GL_SAMPLES_PASSED`) result of the query object `id` is zero, or if the (`GL_ANY_SAMPLES_PASSED`) result is `GL_FALSE`. The results of commands setting the current vertex state, such as `glVertexAttrib` are undefined. If the (`GL_SAMPLES_PASSED`) result is non-zero or if the (`GL_ANY_SAMPLES_PASSED`) result is `GL_TRUE`, such commands are not discarded. The `id` parameter to `glBeginConditionalRender` must be the name of a query object previously returned from a call to `glGenQueries`. `mode` specifies how the results of the query object are to be interpreted. If `mode` is `GL_QUERY_WAIT`, the GL waits for the results of the query to be available and then uses the results to determine if subsequent rendering commands are discarded. If `mode` is `GL_QUERY_NO_WAIT`, the GL may choose to unconditionally execute the subsequent rendering commands without waiting for the query to complete.

If `mode` is `GL_QUERY_BY_REGION_WAIT`, the GL will also wait for occlusion query results and discard rendering commands if the result of the occlusion query is zero. If the query result is non-zero, subsequent rendering commands are executed, but the GL may discard the results of the commands for any region of the framebuffer that did not contribute to the sample count in the specified occlusion query. Any such discarding is done in an implementation-dependent manner, but the rendering command results may not be discarded for any samples that contributed to the occlusion query sample count. If `mode` is `GL_QUERY_BY_REGION_NO_WAIT`, the GL operates as in `GL_QUERY_BY_REGION_WAIT`, but may choose to unconditionally execute the subsequent rendering commands without waiting for the query to complete.

## 注意 / Notes

`glBeginConditionalRender` 和 `glEndConditionalRender` 仅在 GL 版本为 3.0 或更高时才可用。

`GL_ANY_SAMPLES_PASSED` 查询结果仅在 GL 版本为 3.3 或更高时才可用。

**English original**

`glBeginConditionalRender` and `glEndConditionalRender` are available only if the GL version is 3.0 or greater.

The `GL_ANY_SAMPLES_PASSED` query result is available only if the GL version is 3.3 or greater.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `id` is not the name of an existing query object.

`GL_INVALID_ENUM` is generated if `mode` is not one of the accepted tokens.

`GL_INVALID_OPERATION` is generated if `glBeginConditionalRender` is called while conditional rendering is active, or if `glEndConditionalRender` is called while conditional rendering is inactive.

`GL_INVALID_OPERATION` is generated if `id` is the name of a query object with a target other than `GL_SAMPLES_PASSED` or `GL_ANY_SAMPLES_PASSED`.

`GL_INVALID_OPERATION` is generated if `id` is the name of a query currently in progress.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBeginConditionalRender`](./glBeginConditionalRender.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glEndConditionalRender` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenQueries`](../gl-api/glGenQueries.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), [`glBeginQuery`](../gl-api/glBeginQuery.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
