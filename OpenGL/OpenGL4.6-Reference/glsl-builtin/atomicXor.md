# atomicXor

> **用途 / Purpose**
>
> **中文**：
> 对变量执行原子逻辑异或操作
>
> **EN**：
> perform an atomic logical exclusive OR operation to a variable

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/atomicXor.xml`)

## 声明 / C Specification

```c
int atomicXor(inout int mem, int data);
uint atomicXor(inout uint mem, uint data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mem` | `inout int` | The variable to use as the target of the operation. |
| `data` | `int` | The data to be logically exclusive ORed with to `mem`. |

## 说明 / Description

`atomicXor` 用 `data` 与 `mem` 的内容进行原子逻辑异或，并返回逻辑运算发生前 `mem` 的原始内容。在读取原值到写入新值之间的时间段内，被该原子操作更新的内存内容保证不会被任何其他着色器调用中的赋值或原子内存函数修改。

原子内存函数仅支持有限的一组变量。如果传递给原子内存函数 mem 参数的值不对应于某个缓冲区或共享变量，则着色器编译失败。向原子内存函数的 mem 参数传入数组的元素或向量的单个分量是可以接受的，只要其底层的数组或向量是缓冲区或共享变量。

**English original**

`atomicXor` performs an atomic logical exclusive OR with `data` to the contents of `mem` and returns the original contents of `mem` from before the logical operation occurred. The contents of the memory being updated by the atomic operation are guaranteed not to be modified by any other assignment or atomic memory function in any shader invocation between the time the original value is read and the time the new value is written.

Atomic memory functions are supported only for a limited set of variables. A shader will fail to compile if the value passed to the mem argument of an atomic memory function does not correspond to a buffer or shared variable. It is acceptable to pass an element of an array or a single component of a vector to the mem argument of an atomic memory function, as long as the underlying array or vector is a buffer or shared variable.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`atomicXor`](./atomicXor.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`atomicAdd`](../glsl-builtin/atomicAdd.md), [`atomicAnd`](../glsl-builtin/atomicAnd.md), [`atomicOr`](../glsl-builtin/atomicOr.md), [`atomicMin`](../glsl-builtin/atomicMin.md), [`atomicMax`](../glsl-builtin/atomicMax.md), [`atomicExchange`](../glsl-builtin/atomicExchange.md), [`atomicCompSwap`](../glsl-builtin/atomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
