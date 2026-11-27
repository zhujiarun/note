# groupMemoryBarrier

> **用途 / Purpose**
>
> **中文**：
> 控制着色器调用所发出的内存事务相对于工作组的顺序
>
> **EN**：
> controls the ordering of memory transaction issued shader invocation relative to a work group

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/groupMemoryBarrier.xml`)

## 声明 / C Specification

```c
void groupMemoryBarrier();
```

## 说明 / Description

`groupMemoryBarrier` 等待相对于同一工作组中其他调用所执行的同一访问的、由计算着色器某次调用所执行的所有内存访问完成，然后返回且没有其他效果。

**English original**

`groupMemoryBarrier` waits on the completion of all memory accesses performed by an invocation of a compute shader relative to the same access performed by other invocations in the same work group and then returns with no other effect.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`groupMemoryBarrier`](./groupMemoryBarrier.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`memoryBarrier`](../glsl-builtin/memoryBarrier.md), [`memoryBarrierImage`](../glsl-builtin/memoryBarrierImage.md), [`memoryBarrierBuffer`](../glsl-builtin/memoryBarrierBuffer.md), [`memoryBarrierShared`](../glsl-builtin/memoryBarrierShared.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
