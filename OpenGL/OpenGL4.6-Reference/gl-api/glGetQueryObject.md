# glGetQueryObject

> **用途 / Purpose**
>
> **中文**：
> 返回查询对象的参数
>
> **EN**：
> return parameters of a query object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetQueryObject.xml`)

## 声明 / C Specification

```c
void glGetQueryObjectiv(GLuint id, GLenum pname, GLint * params);
```

```c
void glGetQueryObjectuiv(GLuint id, GLenum pname, GLuint * params);
```

```c
void glGetQueryObjecti64v(GLuint id, GLenum pname, GLint64 * params);
```

```c
void glGetQueryObjectui64v(GLuint id, GLenum pname, GLuint64 * params);
```

```c
void glGetQueryBufferObjectiv(GLuint id, GLuint buffer, GLenum pname, GLintptr offset);
```

```c
void glGetQueryBufferObjectuiv(GLuint id, GLuint buffer, GLenum pname, GLintptr offset);
```

```c
void glGetQueryBufferObjecti64v(GLuint id, GLuint buffer, GLenum pname, GLintptr offset);
```

```c
void glGetQueryBufferObjectui64v(GLuint id, GLuint buffer, GLenum pname, GLintptr offset);
```

## 参数 / Parameters

### glGetQueryObjectiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `params` | `GLint *` | If a buffer is bound to the `GL_QUERY_RESULT_BUFFER` target, then `params` is treated as an offset to a location within that buffer's data store to receive the result of the query. If no buffer is bound to `GL_QUERY_RESULT_BUFFER`, then `params` is treated as an address in client memory of a variable to receive the resulting data. |

### glGetQueryObjectuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `params` | `GLuint *` | If a buffer is bound to the `GL_QUERY_RESULT_BUFFER` target, then `params` is treated as an offset to a location within that buffer's data store to receive the result of the query. If no buffer is bound to `GL_QUERY_RESULT_BUFFER`, then `params` is treated as an address in client memory of a variable to receive the resulting data. |

### glGetQueryObjecti64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `params` | `GLint64 *` | If a buffer is bound to the `GL_QUERY_RESULT_BUFFER` target, then `params` is treated as an offset to a location within that buffer's data store to receive the result of the query. If no buffer is bound to `GL_QUERY_RESULT_BUFFER`, then `params` is treated as an address in client memory of a variable to receive the resulting data. |

### glGetQueryObjectui64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `params` | `GLuint64 *` | If a buffer is bound to the `GL_QUERY_RESULT_BUFFER` target, then `params` is treated as an offset to a location within that buffer's data store to receive the result of the query. If no buffer is bound to `GL_QUERY_RESULT_BUFFER`, then `params` is treated as an address in client memory of a variable to receive the resulting data. |

### glGetQueryBufferObjectiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `buffer` | `GLuint` | Specifies the name of a buffer object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `offset` | `GLintptr` | Specifies the byte offset into `buffer`'s data store where the queried result will be written. |

### glGetQueryBufferObjectuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `buffer` | `GLuint` | Specifies the name of a buffer object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `offset` | `GLintptr` | Specifies the byte offset into `buffer`'s data store where the queried result will be written. |

### glGetQueryBufferObjecti64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `buffer` | `GLuint` | Specifies the name of a buffer object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `offset` | `GLintptr` | Specifies the byte offset into `buffer`'s data store where the queried result will be written. |

### glGetQueryBufferObjectui64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies the name of a query object. |
| `buffer` | `GLuint` | Specifies the name of a buffer object. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object parameter. Accepted values are `GL_QUERY_RESULT`, `GL_QUERY_RESULT_AVAILABLE`, `GL_QUERY_RESULT_NO_WAIT`, or `GL_QUERY_TARGET`. |
| `offset` | `GLintptr` | Specifies the byte offset into `buffer`'s data store where the queried result will be written. |

## 说明 / Description

这些命令返回由 `id` 指定的查询对象的某个选定参数。`glGetQueryObject` 在 `params` 中返回由 `id` 指定的查询对象的某个选定参数。`glGetQueryBufferObject` 通过将所选参数写入 `buffer` 的数据存储中由 `offset` 指定的字节偏移处，在 `buffer` 中返回由 `id` 指定的查询对象的某个选定参数。

`pname` 指明某个具体的查询对象参数。`pname` 可以是以下值：

**GL_QUERY_RESULT** — `params` 或 `buffer` 返回该查询对象的已通过采样计数器值。初始值为 0。

**GL_QUERY_RESULT_NO_WAIT** — 如果查询的结果可用（即对 `GL_QUERY_RESULT_AVAILABLE` 的查询将返回非零值），则 `params` 或 `buffer` 返回该查询对象的已通过采样计数器值；否则，`params` 或 `buffer` 所指的数据不会被修改。初始值为 0。

**GL_QUERY_RESULT_AVAILABLE** — `params` 或 `buffer` 返回已通过采样计数器是否立即可用。如果等待查询结果会造成延迟，则返回 `GL_FALSE`。否则返回 `GL_TRUE`，这也表明所有先前查询的结果同样可用。

**GL_QUERY_TARGET** — `params` 或 `buffer` 返回该查询对象的 target。

**English original**

These commands return a selected parameter of the query object specified by `id`. `glGetQueryObject` returns in `params` a selected parameter of the query object specified by `id`. `glGetQueryBufferObject` returns in `buffer` a selected parameter of the query object specified by `id`, by writing it to `buffer`'s data store at the byte offset specified by `offset`.

`pname` names a specific query object parameter. `pname` can be as follows:

**GL_QUERY_RESULT** — `params` or `buffer` returns the value of the query object's passed samples counter. The initial value is 0.

**GL_QUERY_RESULT_NO_WAIT** — If the result of the query is available (that is, a query of `GL_QUERY_RESULT_AVAILABLE` would return non-zero), then `params` or `buffer` returns the value of the query object's passed samples counter, otherwise, the data referred to by `params` or `buffer` is not modified. The initial value is 0.

**GL_QUERY_RESULT_AVAILABLE** — `params` or `buffer` returns whether the passed samples counter is immediately available. If a delay would occur waiting for the query result, `GL_FALSE` is returned. Otherwise, `GL_TRUE` is returned, which also indicates that the results of all previous queries are available as well.

**GL_QUERY_TARGET** — `params` or `buffer` returns the query object's target.

## 注意 / Notes

如果产生错误，`params` 或 `buffer` 的内容不会改变。

`glGetQueryObject` 和 `glGetQueryBufferObject` 会隐式刷新 GL 管线，使得由遮挡查询界定的任何未完成渲染都能在有限时间内完成。

如果在调用 `glGetQueryObject` 或 `glGetQueryBufferObject` 之前使用同一个查询对象 `id` 发出了多个查询，则返回最近一次查询的结果。在这种情况下，发出新查询时，先前查询的结果会被丢弃。

仅当 GL 版本为 3.3 或更高时，`glGetQueryObjecti64v` 和 `glGetQueryObjectui64v` 才可用。

仅当 GL 版本为 4.4 或更高时，`GL_QUERY_RESULT_NO_WAIT` 才会被接受作为 `pname`。

仅当 GL 版本为 4.4 或更高时，`GL_QUERY_RESULT_BUFFER` target 才可用。在更早的 GL 版本中，`params` 始终是客户端内存中的地址。

**English original**

If an error is generated, no change is made to the contents of `params` or `buffer`.

`glGetQueryObject` and `glGetQueryBufferObject` implicitly flush the GL pipeline so that any incomplete rendering delimited by the occlusion query completes in finite time.

If multiple queries are issued using the same query object `id` before calling `glGetQueryObject` or `glGetQueryBufferObject`, the results of the most recent query will be returned. In this case, when issuing a new query, the results of the previous query are discarded.

`glGetQueryObjecti64v` and `glGetQueryObjectui64v` are available only if the GL version is 3.3 or greater.

`GL_QUERY_RESULT_NO_WAIT` is accepted for `pname` only if the GL version is 4.4 or greater.

The `GL_QUERY_RESULT_BUFFER` target is available only if the GL version is 4.4 or higher. On earlier versions of the GL, `params` is always an address in client memory.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_OPERATION` is generated if `id` is not the name of a query object.

`GL_INVALID_OPERATION` is generated by `glGetQueryBufferObject` if `buffer` is not the name of an already created buffer object.

`GL_INVALID_OPERATION` is generated if `id` is the name of a currently active query object.

`GL_INVALID_OPERATION` is generated by `glGetQueryObject` if a buffer is currently bound to the `GL_QUERY_RESULT_BUFFER` target and the command would cause data to be written beyond the bounds of that buffer's data store.

`GL_INVALID_OPERATION` is generated by `glGetQueryBufferObject` if the command would cause data to be written beyond the bounds of `buffer`'s data store.

`GL_INVALID_VALUE` is generated by `glGetQueryBufferObject` if `offset` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryObjecti64v` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryObjectiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryObjectui64v` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryObjectuiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryBufferObjecti64v` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryBufferObjectiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryBufferObjectui64v` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetQueryBufferObjectuiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), `glEndQuery`, [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glIsQuery`](../gl-api/glIsQuery.md), [`glQueryCounter`](../gl-api/glQueryCounter.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
