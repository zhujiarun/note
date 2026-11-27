# EndPrimitive

> **用途 / Purpose**
>
> **中文**：
> 在第一个顶点流上完成当前输出图元
>
> **EN**：
> complete the current output primitive on the first vertex stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/EndPrimitive.xml`)

## 声明 / C Specification

```c
void EndPrimitive();
```

## 说明 / Description

仅在几何着色器中可用，`EndPrimitive` 在第一个（也可能是唯一的）顶点流上完成当前输出图元，并开始一个新的图元。不会发射任何顶点。调用 `EndPrimitive` 等价于调用 `EmitStreamVertex` 并将 `stream` 设为 0。

**English original**

Available only in the Geometry Shader, `EndPrimitive` completes the current output primitive on the first (and possibly only) vertex stream and starts a new one.No vertex is emitted. Calling `EndPrimitive` is equivalent to calling `EmitStreamVertex` with `stream` set to 0.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`EmitVertex`](../glsl-builtin/EmitVertex.md), [`EmitStreamVertex`](../glsl-builtin/EmitStreamVertex.md), [`EndStreamPrimitive`](../glsl-builtin/EndStreamPrimitive.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
