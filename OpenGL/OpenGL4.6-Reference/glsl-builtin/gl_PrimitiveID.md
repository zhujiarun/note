# gl_PrimitiveID

> **用途 / Purpose**
>
> **中文**：
> 包含当前图元的索引
>
> **EN**：
> contains the index of the current primitive

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_PrimitiveID.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_PrimitiveID` 是曲面细分控制、曲面细分求值和片元语言的输入变量。对于曲面细分控制和曲面细分求值语言，它保存自当前一组渲染图元开始以来着色器已处理的图元数量。绘制命令处理的第一个图元编号为零，此后每处理完一个点、线或三角形图元，图元 ID 计数器就递增一次。对于以点或线模式绘制的三角形，图元 ID 计数器只递增一次，即使实际可能绘制了多个点或线。使用图元重启索引重新开始一个图元拓扑对图元 ID 计数器没有影响。

在几何语言中，`gl_PrimitiveID` 是一个输出变量，会被传递给片元着色器中对应的 `gl_PrimitiveID` 输入变量。如果不存在几何着色器，那么片元语言中的 `gl_PrimitiveID` 的行为与它在曲面细分控制和求值语言中完全相同。如果存在几何着色器但它没有写入 `gl_PrimitiveID`，那么片元着色器中 `gl_PrimitiveID` 的值是未定义的。

**English original**

`gl_PrimitiveID` is a tessellation control, tessellation evaluation and fragment language input variable. For the tessellation control and tessellation evaluation languages, it holds the number of primitives processed by the shader since the current set of rendering primitives was started. The first primitive processed by the drawing command is numbered zero and the primitive ID counter is incremented after every individual point, line or triangle primitive is processed. For triangles drawn in point or line mode, the primitive ID counter is incremented only once, even through multiple points or lines may actually be drawn. Restarting a primitive topology using the primitive restart index has no effect on the primitive ID counter.

In the geometry language, `gl_PrimitiveID` is an output variable that is passed to the corresponding `gl_PrimitiveID` input variable in the fragment shader. If no geomery shader is present then `gl_PrimitiveID` in the fragment language behaves identically as it would in the tessellation control and evaluation languages. If a geometry shader is present but does not write to `gl_PrimitiveID`, the value of `gl_PrimitiveID` in the fragment shader is undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `gl_PrimitiveID (Tessellation Control and Evaluation Languages)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_InstanceID`](../glsl-builtin/gl_InstanceID.md), [`gl_VertexID`](../glsl-builtin/gl_VertexID.md), [`gl_PrimitiveIDIn`](../glsl-builtin/gl_PrimitiveIDIn.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
