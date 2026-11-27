# glGetFragDataLocation

> **用途 / Purpose**
>
> **中文**：
> 查询颜色编号与用户定义 varying 输出变量的绑定关系
>
> **EN**：
> query the bindings of color numbers to user-defined varying out variables

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetFragDataLocation.xml`)

## 声明 / C Specification

```c
GLint glGetFragDataLocation(GLuint program, const char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of the program containing varying out variable whose binding to query |
| `name` | `const char *` | The name of the user-defined varying out variable whose binding to query |

## 说明 / Description

`glGetFragDataLocation` 获取程序 `program` 中用户定义的 varying 输出变量 `name` 所分配的颜色编号绑定。`program` 必须先前已经链接过。`name` 必须是以空字符结尾的字符串。如果 `name` 不是 `program` 中活动的用户定义 varying 片元着色器变量的名称，则返回 -1。

**English original**

`glGetFragDataLocation` retrieves the assigned color number binding for the user-defined varying out variable `name` for program `program`. `program` must have previously been linked. `name` must be a null-terminated string. If `name` is not the name of an active user-defined varying out fragment shader variable within `program`, -1 will be returned.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetFragDataLocation`](./glGetFragDataLocation.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCreateProgram`](../gl-api/glCreateProgram.md), [`glBindFragDataLocation`](../gl-api/glBindFragDataLocation.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
