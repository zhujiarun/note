# glReleaseShaderCompiler

> **用途 / Purpose**
>
> **中文**：
> 释放实现所消耗的着色器编译器资源
>
> **EN**：
> release resources consumed by the implementation's shader compiler

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glReleaseShaderCompiler.xml`)

## 声明 / C Specification

```c
void glReleaseShaderCompiler();
```

## 说明 / Description

`glReleaseShaderCompiler` 向实现提供一个提示，表明它可以释放与其着色器编译器相关联的内部资源。此后仍可调用 `glCompileShader`，实现也可以在那时重新分配先前由调用 `glReleaseShaderCompiler` 所释放的资源。

**English original**

`glReleaseShaderCompiler` provides a hint to the implementation that it may free internal resources associated with its shader compiler. `glCompileShader` may subsequently be called and the implementation may at that time reallocate resources previously freed by the call to `glReleaseShaderCompiler`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glReleaseShaderCompiler`](./glReleaseShaderCompiler.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCompileShader`](../gl-api/glCompileShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
