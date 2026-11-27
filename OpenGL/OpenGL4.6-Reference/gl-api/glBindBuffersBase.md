# glBindBuffersBase

> **用途 / Purpose**
>
> **中文**：
> 将一个或多个缓冲区对象绑定到一系列带索引的缓冲区目标
>
> **EN**：
> bind one or more buffer objects to a sequence of indexed buffer targets

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindBuffersBase.xml`)

## 声明 / C Specification

```c
void glBindBuffersBase(GLenum target, GLuint first, GLsizei count, const GLuint *buffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specify the target of the bind operation. `target` must be one of `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER` or `GL_SHADER_STORAGE_BUFFER`. |
| `first` | `GLuint` | Specify the index of the first binding point within the array specified by `target`. |
| `count` | `GLsizei` | Specify the number of contiguous binding points to which to bind buffers. |
| `*buffers` | `const GLuint` | — |

## 说明 / Description

`glBindBuffersBase` 将一组 `count` 个缓冲区对象绑定到从索引 `first` 开始的 `count` 个连续绑定点，这些对象的名称在数组 `buffers` 中给出，绑定点则由 `target` 所指定的目标数组定义。若 `buffers` 为 `NULL`，则 `glBindBuffersBase` 会解绑当前绑定在所引用绑定点上的任何缓冲区。在不产生错误的前提下，它等价于以下伪代码，该伪代码调用 `glBindBufferBase`，但有一个例外：非索引的 `target` 不会被 `glBindBuffersBase` 改变：

```c
    for (i = 0; i < count; i++) {
        if (buffers != NULL) {
            glBindBufferBase(target, first + i, buffers[i]);
        } else {
            glBindBufferBase(target, first + i, 0);
        }
    }
```

`buffers` 中的每一项都会被单独检查，若发现某项无效，则该缓冲区绑定索引的状态不会被改变，并且会产生一个错误。不过，该命令所引用的其他缓冲区绑定索引的状态仍会被更新。

**English original**

`glBindBuffersBase` binds a set of `count` buffer objects whose names are given in the array `buffers` to the `count` consecutive binding points starting from index `first` of the array of targets specified by `target`. If `buffers` is `NULL` then `glBindBuffersBase` unbinds any buffers that are currently bound to the referenced binding points. Assuming no errors are generated, it is equivalent to the following pseudo-code, which calls `glBindBufferBase`, with the exception that the non-indexed `target` is not changed by `glBindBuffersBase`:

```c
    for (i = 0; i < count; i++) {
        if (buffers != NULL) {
            glBindBufferBase(target, first + i, buffers[i]);
        } else {
            glBindBufferBase(target, first + i, 0);
        }
    }
```

Each entry in `buffers` will be checked individually and if found to be invalid, the state for that buffer binding index will not be changed and an error will be generated. However, the state for other buffer binding indices referenced by the command will still be updated.

## 注意 / Notes

`glBindBuffersBase` 仅在 GL 版本为 4.4 或更高时才可用。

**English original**

`glBindBuffersBase` is available only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER` or `GL_SHADER_STORAGE_BUFFER`.

`GL_INVALID_OPERATION` is generated if `first` + `count` is greater than the number of target-specific indexed binding points.

`GL_INVALID_OPERATION` is generated if any value in `buffers` is not zero or the name of an existing buffer object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindBuffersBase`](./glBindBuffersBase.md) | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenBuffers`](../gl-api/glGenBuffers.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glBindBuffersRange`](../gl-api/glBindBuffersRange.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
