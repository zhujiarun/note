# glGetActiveAtomicCounterBufferiv

> **用途 / Purpose**
>
> **中文**：
> 获取关于某个程序的一组活动原子计数器缓冲区的信息
>
> **EN**：
> retrieve information about the set of active atomic counter buffers for a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveAtomicCounterBufferiv.xml`)

## 声明 / C Specification

```c
void glGetActiveAtomicCounterBufferiv(GLuint program, GLuint bufferIndex, GLenum pname, GLint *params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object from which to retrieve information. |
| `bufferIndex` | `GLuint` | Specifies index of an active atomic counter buffer. |
| `pname` | `GLenum` | Specifies which parameter of the atomic counter buffer to retrieve. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetActiveAtomicCounterBufferiv` 获取关于某个程序对象的一组活动原子计数器缓冲区的信息。`program` 是过去曾对其发出 `glLinkProgram` 命令的程序对象的名称。`program` 不必成功链接过。链接可能因为活动原子计数器的数量超出限制而失败。

`bufferIndex` 指定活动原子计数器的索引，其取值必须位于零到 `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS` 的值减一这一范围内。`program` 的 `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS` 值指示活动原子计数器的数量，可以用 `glGetProgram` 查询。

如果没有发生错误，则由 `pname` 指定的参数在 `params` 中返回。如果产生错误，则 `params` 的内容不会被修改。

如果 `pname` 为 `GL_ATOMIC_COUNTER_BUFFER_BINDING`，则返回与 `program` 的活动原子计数器 `bufferIndex` 相关联的计数器绑定点索引。

如果 `pname` 为 `GL_ATOMIC_COUNTER_BUFFER_DATA_SIZE`，则返回以基本机器单位计的、实现相关的最小缓冲区对象总大小，该大小是容纳由 `bufferIndex` 标识的原子计数器绑定点中所有活动原子计数器所需的。

如果 `pname` 为 `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTERS`，则返回由 `bufferIndex` 标识的原子计数器的活动原子计数器数量。

如果 `pname` 为 `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTER_INDICES`，则返回由 `bufferIndex` 标识的原子计数器的活动原子计数器索引列表。将写入 `params` 的元素数量是 `bufferIndex` 的 `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTERS` 的值。

如果 `pname` 为 `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_VERTEX_SHADER`、`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_TESS_CONTROL_SHADER`、`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_TESS_EVALUATION_SHADER`、`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_GEOMETRY_SHADER`、`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_FRAGMENT_SHADER`、`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_COMPUTE_SHADER`，则返回一个布尔值，指示由 `bufferIndex` 标识的原子计数器是否分别被 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元或计算处理阶段所引用。

**English original**

`glGetActiveAtomicCounterBufferiv` retrieves information about the set of active atomic counter buffers for a program object. `program` is the name of a program object for which the command `glLinkProgram` has been issued in the past. It is not necessary for `program` to have been linked successfully. The link may have failed because the number of active atomic counters exceeded the limits.

`bufferIndex` specifies the index of an active atomic counter buffer and must be in the range zero to the value of `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS` minus one. The value of `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS` for `program` indicates the number of active atomic counter buffer and can be queried with `glGetProgram`.

If no error occurs, the parameter(s) specified by `pname` are returned in `params`. If an error is generated, the contents of `params` are not modified.

If `pname` is `GL_ATOMIC_COUNTER_BUFFER_BINDING`, then the index of the counter buffer binding point associated with the active atomic counter buffer `bufferIndex` for `program` is returned.

If `pname` is `GL_ATOMIC_COUNTER_BUFFER_DATA_SIZE`, then the implementation-dependent minimum total buffer object size, in baseic machine units, required to hold all active atomic counters in the atomic counter binding point identified by `bufferIndex` is returned.

If `pname` is `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTERS`, then the number of active atomic counters for the atomic counter buffer identified by `bufferIndex` is returned.

If `pname` is `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTER_INDICES`, then a list of the active atomic counter indices for the atomic counter buffer identified by `bufferIndex` is returned. The number of elements that will be written into `params` is the value of `GL_ATOMIC_COUNTER_BUFFER_ACTIVE_ATOMIC_COUNTERS` for `bufferIndex`.

If `pname` is `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_VERTEX_SHADER`, `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_TESS_CONTROL_SHADER`, `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_TESS_EVALUATION_SHADER`, `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_GEOMETRY_SHADER`, `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_FRAGMENT_SHADER`, `GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_COMPUTE_SHADER` then a boolean value indicating whether the atomic counter buffer identified by `bufferIndex` is referenced by the vertex, tessellation control, tessellation evaluation, geometry, fragment or compute processing stages of `program`, respectively, is returned.

## 注意 / Notes

`glGetActiveAtomicCounterBufferiv` 仅在 GL 版本为 4.2 或更高时可用。

`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_COMPUTE_SHADER` 仅在 GL 版本为 4.3 或更高时可用。

**English original**

`glGetActiveAtomicCounterBufferiv` is available only if the GL version is 4.2 or higher.

`GL_ATOMIC_COUNTER_BUFFER_REFERENCED_BY_COMPUTE_SHADER` is available only of the GL version is 4.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not the name of a program object for which `glLinkProgram` has been called in the past.

`GL_INVALID_VALUE` is generated if `bufferIndex` is greater than or equal to the value of `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS` for `program`.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted tokens.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveAtomicCounterBufferiv`](./glGetActiveAtomicCounterBufferiv.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md), [`glGetUniformLocation`](../gl-api/glGetUniformLocation.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
