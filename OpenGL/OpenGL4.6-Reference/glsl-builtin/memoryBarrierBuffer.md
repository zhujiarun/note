# memoryBarrierBuffer

> **用途 / Purpose**
>
> **中文**：
> 控制单次着色器调用所发出的对缓冲区变量的操作的顺序
>
> **EN**：
> controls the ordering of operations on buffer variables issued by a single shader invocation

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/memoryBarrierBuffer.xml`)

## 声明 / C Specification

```c
void memoryBarrierBuffer();
```

## 说明 / Description

`memoryBarrierBuffer` 等待由使用缓冲区变量所导致的所有内存访问完成，然后返回且不产生其他效果。当该函数返回时，对缓冲区变量内容的任何修改结果都将对来自其他着色器调用的同一缓冲区访问可见。特别地，在一个着色器阶段中所做的任何修改，都保证对后续阶段中着色器调用所执行的访问可见——只要这些调用是由原有着色器调用的执行所触发的（例如，由某次特定几何着色器调用所生成的图元所对应的片元着色器调用）。

**English original**

`memoryBarrierBuffer` waits on the completion of all memory accesses resulting from the use of buffer variables and then returns with no other effect. When this function returns, the results of any modifications to the content of buffer variables will be visible to any access to the same buffer from other shader invocations. In particular, any modifications made in one shader stage are guaranteed to be visible to accesses performed by shader invocations in subsequent stages when those invocations were triggered by the execution of the original shader invocation (e.g., fragment shader invocations for a primitive resulting from a particular geometry shader invocation).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`memoryBarrierBuffer`](./memoryBarrierBuffer.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`memoryBarrier`](../glsl-builtin/memoryBarrier.md), [`memoryBarrierImage`](../glsl-builtin/memoryBarrierImage.md), [`memoryBarrierShared`](../glsl-builtin/memoryBarrierShared.md), [`groupMemoryBarrier`](../glsl-builtin/groupMemoryBarrier.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
