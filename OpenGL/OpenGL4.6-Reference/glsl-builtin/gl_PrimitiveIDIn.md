# gl_PrimitiveIDIn

> **用途 / Purpose**
>
> **中文**：
> 包含当前图元的索引
>
> **EN**：
> contains the index of the current primitive

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_PrimitiveIDIn.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_PrimitiveIDIn` 是一个几何语言输入变量，保存自当前这组渲染图元开始以来着色器已处理的图元数量。绘制命令所处理的第一个图元编号为零，并且在每个点、线或三角形图元处理完毕后，图元 ID 计数器都会递增一次。对于以点或线模式绘制的三角形，即使实际上可能绘制了多个点或线，图元 ID 计数器也只递增一次。使用图元重启索引来重启图元拓扑，对图元 ID 计数器没有影响。

**English original**

`gl_PrimitiveIDIn` is a geometry language input variable that holds the number of primitives processed by the shader since the current set of rendering primitives was started. The first primitive processed by the drawing command is numbered zero and the primitive ID counter is incremented after every individual point, line or triangle primitive is processed. For triangles drawn in point or line mode, the primitive ID counter is incremented only once, even through multiple points or lines may actually be drawn. Restarting a primitive topology using the primitive restart index has no effect on the primitive ID counter.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_InstanceID`](../glsl-builtin/gl_InstanceID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
