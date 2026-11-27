# EndStreamPrimitive

> **用途 / Purpose**
>
> **中文**：
> 完成指定流上的当前输出图元
>
> **EN**：
> complete the current output primitive on a specified stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/EndStreamPrimitive.xml`)

## 声明 / C Specification

```c
void EndStreamPrimitive(int stream);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `stream` | `int` | Specifies the stream upon which the current primitive will be ended. |

## 说明 / Description

仅在几何着色器中可用，`EndStreamPrimitive` 完成流 `stream` 上的当前输出图元，并开始一个新的输出图元。传给 `stream` 的参数必须是常量整型表达式。不会发出任何顶点。

**English original**

Available only in the Geometry Shader, `EndStreamPrimitive` completes the current output primitive on stream `stream` and starts a new one. The argument to `stream` must be a constant integral expression. No vertex is emitted.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`EndStreamPrimitive`](./EndStreamPrimitive.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`EmitVertex`](../glsl-builtin/EmitVertex.md), [`EmitStreamVertex`](../glsl-builtin/EmitStreamVertex.md), [`EndPrimitive`](../glsl-builtin/EndPrimitive.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
