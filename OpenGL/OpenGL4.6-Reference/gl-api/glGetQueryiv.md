# glGetQueryiv

> **用途 / Purpose**
>
> **中文**：
> 返回查询对象目标的参数
>
> **EN**：
> return parameters of a query object target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetQueryiv.xml`)

## 声明 / C Specification

```c
void glGetQueryiv(GLenum target, GLenum pname, GLint * params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies a query object target. Must be `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, `GL_TIME_ELAPSED`, or `GL_TIMESTAMP`. |
| `pname` | `GLenum` | Specifies the symbolic name of a query object target parameter. Accepted values are `GL_CURRENT_QUERY` or `GL_QUERY_COUNTER_BITS`. |
| `params` | `GLint *` | Returns the requested data. |

## 说明 / Description

`glGetQueryiv` 在 `params` 中返回由 `target` 指定的查询对象目标的某个选定参数。

`pname` 指明某个具体的查询对象目标参数。当 `pname` 为 `GL_CURRENT_QUERY` 时，`target` 当前处于活动状态的查询的名称（若无活动查询则为零）将被放入 `params`。如果 `pname` 为 `GL_QUERY_COUNTER_BITS`，则用于保存 `target` 查询结果的、依赖实现的位数将在 `params` 中返回。

**English original**

`glGetQueryiv` returns in `params` a selected parameter of the query object target specified by `target`.

`pname` names a specific query object target parameter. When `pname` is `GL_CURRENT_QUERY`, the name of the currently active query for `target`, or zero if no query is active, will be placed in `params`. If `pname` is `GL_QUERY_COUNTER_BITS`, the implementation-dependent number of bits used to hold the result of queries for `target` is returned in `params`.

## 注意 / Notes

目标 `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` 只有当 GL 版本为 4.3 或更高时才可用。

如果产生错误，`params` 的内容不会发生变化。

**English original**

The target `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` is available only if the GL version is 4.3 or greater.

If an error is generated, no change is made to the contents of `params`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` or `pname` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetQueryiv`](./glGetQueryiv.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glIsQuery`](../gl-api/glIsQuery.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
