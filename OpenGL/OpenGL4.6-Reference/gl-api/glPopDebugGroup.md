# glPopDebugGroup

> **用途 / Purpose**
>
> **中文**：
> 弹出活动的调试组
>
> **EN**：
> pop the active debug group

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPopDebugGroup.xml`)

## 声明 / C Specification

```c
void glPopDebugGroup();
```

## 说明 / Description

`glPopDebugGroup` 弹出活动的调试组。弹出调试组后，GL 还会生成一条调试输出消息，根据 `message` 字符串、源 `source` 以及提交给相应 `glPushDebugGroup` 命令的 ID `id` 来描述其原因。`GL_DEBUG_TYPE_PUSH_GROUP` 和 `GL_DEBUG_TYPE_POP_GROUP` 共享消息 `id` 的单一命名空间。`severity` 的值为 `GL_DEBUG_SEVERITY_NOTIFICATION`。`type` 的值为 `GL_DEBUG_TYPE_POP_GROUP`。弹出调试组会恢复父调试组的调试输出音量控制。

**English original**

`glPopDebugGroup` pops the active debug group. After popping a debug group, the GL will also generate a debug output message describing its cause based on the `message` string, the source `source`, and an ID `id` submitted to the corresponding `glPushDebugGroup` command. `GL_DEBUG_TYPE_PUSH_GROUP` and `GL_DEBUG_TYPE_POP_GROUP` share a single namespace for message `id`. `severity` has the value `GL_DEBUG_SEVERITY_NOTIFICATION`. The `type` has the value `GL_DEBUG_TYPE_POP_GROUP`. Popping a debug group restores the debug output volume control of the parent debug group.

## 错误 / Errors

`GL_STACK_UNDERFLOW` is generated if an attempt is made to pop the default debug group from the stack.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_DEBUG_MESSAGE_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPopDebugGroup`](./glPopDebugGroup.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPushDebugGroup`](../gl-api/glPushDebugGroup.md), [`glObjectLabel`](../gl-api/glObjectLabel.md), [`glObjectPtrLabel`](../gl-api/glObjectPtrLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
