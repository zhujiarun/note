# EmitVertex

> **用途 / Purpose**
>
> **中文**：
> 向第一条顶点流发出一个顶点
>
> **EN**：
> emit a vertex to the first vertex stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/EmitVertex.xml`)

## 声明 / C Specification

```c
void EmitVertex();
```

## 说明 / Description

仅在几何着色器中可用，`EmitVertex` 将输出变量的当前值发往第一条（且可能是唯一的一条）图元流上的当前输出图元。它等价于以 `stream` 设为 0 调用 `EmitStreamVertex`。

**English original**

Available only in the Geometry Shader, `EmitVertex` emits the current values of output variables to the current output primitive on the first (and possibly only) primitive stream. It is equivalent to calling `EmitStreamVertex` with `stream` set to 0.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`EmitStreamVertex`](../glsl-builtin/EmitStreamVertex.md), [`EndStreamPrimitive`](../glsl-builtin/EndStreamPrimitive.md), [`EndPrimitive`](../glsl-builtin/EndPrimitive.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
