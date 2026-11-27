# glGetFragDataIndex

> **用途 / Purpose**
>
> **中文**：
> 查询颜色索引与用户定义的 varying out 变量的绑定关系
>
> **EN**：
> query the bindings of color indices to user-defined varying out variables

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetFragDataIndex.xml`)

## 声明 / C Specification

```c
GLint glGetFragDataIndex(GLuint program, const char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of the program containing varying out variable whose binding to query |
| `name` | `const char *` | The name of the user-defined varying out variable whose index to query |

## 说明 / Description

`glGetFragDataIndex` 返回变量 `name` 在程序对象 `program` 上次被链接时所绑定的片元颜色的索引。如果 `name` 不是 `program` 的 varying out 变量，或者发生了错误，则返回 -1。

**English original**

`glGetFragDataIndex` returns the index of the fragment color to which the variable `name` was bound when the program object `program` was last linked. If `name` is not a varying out variable of `program`, or if an error occurs, -1 will be returned.

## 注意 / Notes

`glGetFragDataIndex` 仅在 GL 版本为 3.3 或更高时才可用。

**English original**

`glGetFragDataIndex` is available only if the GL version is 3.3 or greater.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetFragDataIndex`](./glGetFragDataIndex.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCreateProgram`](../gl-api/glCreateProgram.md), [`glBindFragDataLocation`](../gl-api/glBindFragDataLocation.md), [`glBindFragDataLocationIndexed`](../gl-api/glBindFragDataLocationIndexed.md), [`glGetFragDataLocation`](../gl-api/glGetFragDataLocation.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
