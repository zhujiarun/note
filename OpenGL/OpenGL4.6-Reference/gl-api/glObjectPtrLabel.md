# glObjectPtrLabel

> **用途 / Purpose**
>
> **中文**：
> 为指针所标识的同步对象添加标签
>
> **EN**：
> label a sync object identified by a pointer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glObjectPtrLabel.xml`)

## 声明 / C Specification

```c
void glObjectPtrLabel(void * ptr, GLsizei length, const char * label);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `ptr` | `void *` | A pointer identifying a sync object. |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | The length of the label to be used for the object. |
| `label` | `const char *` | The address of a string containing the label to assign to the object. |

## 说明 / Description

`glObjectPtrLabel` 为由 `ptr` 标识的同步对象添加标签。

`label` 是一个字符串的地址，该字符串将用于标注该对象。`length` 包含 `label` 中的字符数。如果 `length` 为负，则意味着 `label` 包含一个以 null 结尾的字符串。如果 `label` 为 NULL，则实际上会移除该对象上的任何调试标签。

**English original**

`glObjectPtrLabel` labels the sync object identified by `ptr`.

`label` is the address of a string that will be used to label the object. `length` contains the number of characters in `label`. If `length` is negative, it is implied that `label` contains a null-terminated string. If `label` is NULL, any debug label is effectively removed from the object.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `ptr` is not a valid sync object.

`GL_INVALID_VALUE` is generated if the number of characters in `label`, excluding the null terminator when `length` is negative, is greater than the value of `GL_MAX_LABEL_LENGTH`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_LABEL_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glObjectPtrLabel`](./glObjectPtrLabel.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPushDebugGroup`](../gl-api/glPushDebugGroup.md), [`glPopDebugGroup`](../gl-api/glPopDebugGroup.md), [`glObjectLabel`](../gl-api/glObjectLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
