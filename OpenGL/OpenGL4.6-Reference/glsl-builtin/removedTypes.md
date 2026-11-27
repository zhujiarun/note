# removedTypes

> **用途 / Purpose**
>
> **中文**：
> 描述在 OpenGL 4.2 中被移除并替换的 OpenGL API 类型
>
> **EN**：
> Describes types removed and replaced in the OpenGL API in OpenGL 4.2

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/removedTypes.xml`)

## 声明 / C Specification

## 说明 / Description

在 2012 年 5 月的 OpenGL 4.2 规范更新中，所有使用 GLclampf 和 GLclampd 类型的 API 都改为分别使用 GLfloat 和 GLdouble。规范中还增加了相关措辞，要求这些参数在需要时于使用时进行钳制，而不是在规定时钳制。

这一改动使得可以针对非定点帧缓冲（整数格式和浮点格式）来指定恰当范围的参数。该改动不要求用户调用这些函数的代码做任何更改，因为实际的底层类型是相同的，外部行为没有变化，而且头文件仍然继续定义旧类型，以保持与旧代码的兼容性。

**English original**

In the May, 2012 update of the OpenGL 4.2 Specification, all APIs using the types GLclampf and GLclampd were modified to use GLfloat and GLdouble, respectively, instead. Language was added to the Specification requiring that these parameters be clamped, when required, at use time rather than at specification time.

This change allows specifying parameters in ranges appropriate for non-fixed-point framebuffers (integer and floating-point formats). The change does not require any changes to user code calling these functions, because the actual underlying types are identical, the behavior is externally unchanged, and the header files continue to define the old types for compatibility with older code.

## 相关函数 / See Also

[`glBlendColor`](../gl-api/glBlendColor.md), [`glClearColor`](../gl-api/glClearColor.md), [`glClearDepth`](../gl-api/glClearDepth.md), [`glDepthRange`](../gl-api/glDepthRange.md), [`glDepthRangeArray`](../gl-api/glDepthRangeArray.md), [`glDepthRangeIndexed`](../gl-api/glDepthRangeIndexed.md), [`glMinSampleShading`](../gl-api/glMinSampleShading.md), [`glSampleCoverage`](../gl-api/glSampleCoverage.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
