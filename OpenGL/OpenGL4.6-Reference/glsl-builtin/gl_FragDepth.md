# gl_FragDepth

> **用途 / Purpose**
>
> **中文**：
> 为当前片元确定深度值
>
> **EN**：
> establishes a depth value for the current fragment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_FragDepth.xml`)

## 声明 / C Specification

## 说明 / Description

仅在片元语言中可用，`gl_FragDepth` 是一个输出变量，用于确定当前片元的深度值。如果启用了深度缓冲且没有着色器写入 `gl_FragDepth`，则将使用深度的固定功能值（该值包含在 `gl_FragCoord` 的 z 分量中）；否则使用写入 `gl_FragDepth` 的值。如果着色器静态地为 `gl_FragDepth` 赋值，那么对于未走该路径的着色器执行，该片元的深度值可能是未定义的。也就是说，如果所链接的片元着色器集合在静态上包含对 `gl_FragDepth` 的写入，那么它就有责任始终进行写入。

**English original**

Available only in the fragment language, `gl_FragDepth` is an output variable that is used to establish the depth value for the current fragment. If depth buffering is enabled and no shader writes to `gl_FragDepth`, then the fixed function value for depth will be used (this value is contained in the z component of `gl_FragCoord`) otherwise, the value written to `gl_FragDepth` is used. If a shader statically assigns to `gl_FragDepth`, then the value of the fragment's depth may be undefined for executions of the shader that don't take that path. That is, if the set of linked fragment shaders statically contain a write to `gl_FragDepth`, then it is responsible for always writing it.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
