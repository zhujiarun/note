# EmitStreamVertex

> **用途 / Purpose**
>
> **中文**：
> 向指定的流发出一个顶点
>
> **EN**：
> emit a vertex to a specified stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/EmitStreamVertex.xml`)

## 声明 / C Specification

```c
void EmitStreamVertex(int stream);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `stream` | `int` | Specifies the stream upon which the vertex will be emitted. |

## 说明 / Description

仅在几何着色器中可用，`EmitStreamVertex` 把输出变量的当前值发射到流 `stream` 上的当前输出图元中。参数 `stream` 必须是常量整型表达式。从本次调用返回后，所有流的所有输出变量的值都是未定义的。

**English original**

Available only in the Geometry Shader, `EmitStreamVertex` emits the current values of output variables to the current output primitive on stream `stream`. The argument `stream` must be a constant integral expression. On return from this call, the value of all output variables for all streams are undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`EmitStreamVertex`](./EmitStreamVertex.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`EmitVertex`](../glsl-builtin/EmitVertex.md), [`EndStreamPrimitive`](../glsl-builtin/EndStreamPrimitive.md), [`EndPrimitive`](../glsl-builtin/EndPrimitive.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
