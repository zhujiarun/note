# glGetBufferParameteriv

> **用途 / Purpose**
>
> **中文**：
> 返回缓冲区对象的参数
>
> **EN**：
> return parameters of a buffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetBufferParameteriv.xml`)

## 声明 / C Specification

```c
void glGetBufferParameteriv(GLenum target, GLenum value, GLint * data);
```

```c
void glGetBufferParameteri64v(GLenum target, GLenum value, GLint64 * data);
```

```c
void glGetNamedBufferParameteriv(GLuint buffer, GLenum pname, GLint *params);
```

```c
void glGetNamedBufferParameteri64v(GLuint buffer, GLenum pname, GLint64 *params);
```

## 参数 / Parameters

### glGetBufferParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glGetBufferParameteriv` and `glGetBufferParameteri64v`. Must be one of the buffer binding targets in the following table: |
| `value` | `GLenum` | Specifies the name of the buffer object parameter to query. |
| `data` | `GLint *` | Returns the requested parameter. |

### glGetBufferParameteri64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glGetBufferParameteriv` and `glGetBufferParameteri64v`. Must be one of the buffer binding targets in the following table: |
| `value` | `GLenum` | Specifies the name of the buffer object parameter to query. |
| `data` | `GLint64 *` | Returns the requested parameter. |

### glGetNamedBufferParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glGetNamedBufferParameteriv` and `glGetNamedBufferParameteri64v`. |
| `pname` | `GLenum` | — |
| `*params` | `GLint` | — |

### glGetNamedBufferParameteri64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glGetNamedBufferParameteriv` and `glGetNamedBufferParameteri64v`. |
| `pname` | `GLenum` | — |
| `*params` | `GLint64` | — |

## 说明 / Description

这些函数在 `data` 中返回指定缓冲区对象的某个选定参数。

`pname` 指定一个特定的缓冲区对象参数，如下：

**GL_BUFFER_ACCESS** — `params` 返回在映射该缓冲区对象时设置的访问策略（即传给 `glMapBuffer` 的 `access` 参数枚举的值）。如果该缓冲区是用 `glMapBufferRange` 映射的，则按照 OpenGL 规范中所述，将该 `access` 参数中的各位置位转换为 `glMapBuffer` 所支持的枚举之一来确定访问策略。

**GL_BUFFER_ACCESS_FLAGS** — `params` 返回在映射该缓冲区对象时设置的访问策略（即传给 `glMapBufferRange` 的 `access` 参数位域的值）。如果该缓冲区是用 `glMapBuffer` 映射的，则按照 OpenGL 规范中所述，将该 `access` 参数中的各枚举转换为 `glMapBufferRange` 对应的各位置位来确定访问策略。初始值为零。

**GL_BUFFER_IMMUTABLE_STORAGE** — `params` 返回一个布尔标志，指示该缓冲区对象是否不可变。初始值为 `GL_FALSE`。

**GL_BUFFER_MAPPED** — `params` 返回一个标志，指示该缓冲区对象当前是否处于映射状态。初始值为 `GL_FALSE`。

**GL_BUFFER_MAP_LENGTH** — `params` 返回用 `glMapBuffer*` 建立的到该缓冲区对象的映射的长度。对于该参数应使用这些查询的 `i64v` 版本。初始值为零。

**GL_BUFFER_MAP_OFFSET** — `params` 返回用 `glMapBuffer*` 建立的到该缓冲区对象的映射的偏移量。对于该参数应使用这些查询的 `i64v` 版本。初始值为零。

**GL_BUFFER_SIZE** — `params` 返回该缓冲区对象的大小，以字节计。初始值为 0。

**GL_BUFFER_STORAGE_FLAGS** — `params` 返回一个位域，指示该缓冲区对象的存储标志。如果该缓冲区对象是不可变的，则返回的值将是使用 `glBufferStorage` 建立数据存储时所指定的值。如果数据存储是使用 `glBufferData` 建立的，则该值为 `GL_MAP_READ_BIT` | `GL_MAP_WRITE_BIT` | `GL_DYNAMIC_STORAGE_BIT` | `GL_MAP_WRITE_BIT`。初始值为零。

**GL_BUFFER_USAGE** — `params` 返回该缓冲区对象的使用模式。初始值为 `GL_STATIC_DRAW`。

**English original**

These functions return in `data` a selected parameter of the specified buffer object.

`pname` names a specific buffer object parameter, as follows:

**GL_BUFFER_ACCESS** — `params` returns the access policy set while mapping the buffer object (the value of the `access` parameter enum passed to `glMapBuffer`). If the buffer was mapped with `glMapBufferRange`, the access policy is determined by translating the bits in that `access` parameter to one of the supported enums for `glMapBuffer` as described in the OpenGL Specification.

**GL_BUFFER_ACCESS_FLAGS** — `params` returns the access policy set while mapping the buffer object (the value of the `access` parameter bitfield passed to `glMapBufferRange`). If the buffer was mapped with `glMapBuffer`, the access policy is determined by translating the enums in that `access` parameter to the corresponding bits for `glMapBufferRange` as described in the OpenGL Specification. The initial value is zero.

**GL_BUFFER_IMMUTABLE_STORAGE** — `params` returns a boolean flag indicating whether the buffer object is immutable. The initial value is `GL_FALSE`.

**GL_BUFFER_MAPPED** — `params` returns a flag indicating whether the buffer object is currently mapped. The initial value is `GL_FALSE`.

**GL_BUFFER_MAP_LENGTH** — `params` returns the length of the mapping into the buffer object established with `glMapBuffer*`. The `i64v` versions of these queries should be used for this parameter. The initial value is zero.

**GL_BUFFER_MAP_OFFSET** — `params` returns the offset of the mapping into the buffer object established with `glMapBuffer*`. The `i64v` versions of these queries should be used for this parameter. The initial value is zero.

**GL_BUFFER_SIZE** — `params` returns the size of the buffer object, measured in bytes. The initial value is 0.

**GL_BUFFER_STORAGE_FLAGS** — `params` returns a bitfield indicating the storage flags for the buffer object. If the buffer object is immutable, the value returned will be that specified when the data store was established with `glBufferStorage`. If the data store was established with `glBufferData`, the value will be `GL_MAP_READ_BIT` | `GL_MAP_WRITE_BIT` | `GL_DYNAMIC_STORAGE_BIT` | `GL_MAP_WRITE_BIT`. The initial value is zero.

**GL_BUFFER_USAGE** — `params` returns the buffer object's usage pattern. The initial value is `GL_STATIC_DRAW`.

## 注意 / Notes

如果产生错误，`data` 的内容不会发生改变。

`GL_ATOMIC_COUNTER_BUFFER` 目标仅在 GL 版本为 4.2 或更高时才可用。

`GL_DISPATCH_INDIRECT_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` 目标仅在 GL 版本为 4.3 或更高时才可用。

`GL_QUERY_BUFFER` 目标仅在 GL 版本为 4.4 或更高时才可用。

**English original**

If an error is generated, no change is made to the contents of `data`.

The `GL_ATOMIC_COUNTER_BUFFER` target is available only if the GL version is 4.2 or greater.

The `GL_DISPATCH_INDIRECT_BUFFER` and `GL_SHADER_STORAGE_BUFFER` targets are available only if the GL version is 4.3 or greater.

The `GL_QUERY_BUFFER` target is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glGetBufferParameter*` if `target` is not one of the accepted buffer targets.

`GL_INVALID_OPERATION` is generated by `glGetBufferParameter*` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glGetNamedBufferParameter*` if `buffer` is not the name of an existing buffer object.

`GL_INVALID_ENUM` is generated if `pname` is not one of the buffer object parameter names described above.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetBufferParameteri64v` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetBufferParameteriv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetNamedBufferParameteri64v` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetNamedBufferParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBufferData`](../gl-api/glBufferData.md), [`glGetBufferPointerv`](../gl-api/glGetBufferPointerv.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
