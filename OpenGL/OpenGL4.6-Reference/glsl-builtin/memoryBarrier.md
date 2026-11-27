# memoryBarrier

> **用途 / Purpose**
>
> **中文**：
> 控制单次着色器调用所发出的内存事务的顺序
>
> **EN**：
> controls the ordering of memory transactions issued by a single shader invocation

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/memoryBarrier.xml`)

## 声明 / C Specification

```c
void memoryBarrier();
```

## 说明 / Description

`memoryBarrier` 等待由使用图像变量或原子计数器而产生的所有内存访问完成，然后返回且没有其他作用。当该函数返回时，调用之前使用一致变量所执行的任何内存存储的结果，将对来自其他着色器调用的、对相同地址的后续一致性内存访问可见。特别地，以这种方式在一个着色器阶段中写入的值，保证对后续阶段中着色器调用的一致性内存访问可见，前提是这些调用是由原始着色器调用的执行所触发的（例如，由某个特定几何着色器调用所产生的图元所对应的片元着色器调用）。

**English original**

`memoryBarrier` waits on the completion of all memory accesses resulting from the use of image variables or atomic counters and then returns with no other effect. When this function returns, the results of any memory stores performed using coherent variables performed prior to the call will be visible to any future coherent memory access to the same addresses from other shader invocations. In particular, the values written this way in one shader stage are guaranteed to be visible to coherent memory accesses performed by shader invocations in subsequent stages when those invocations were triggered by the execution of the original shader invocation (e.g., fragment shader invocations for a primitive resulting from a particular geometry shader invocation).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`memoryBarrier`](./memoryBarrier.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md), [`groupMemoryBarrier`](../glsl-builtin/groupMemoryBarrier.md), [`memoryBarrierImage`](../glsl-builtin/memoryBarrierImage.md), [`memoryBarrierBuffer`](../glsl-builtin/memoryBarrierBuffer.md), [`memoryBarrierShared`](../glsl-builtin/memoryBarrierShared.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
