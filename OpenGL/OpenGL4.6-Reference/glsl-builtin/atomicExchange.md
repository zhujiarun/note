# atomicExchange

> **用途 / Purpose**
>
> **中文**：
> 对变量执行原子交换操作
>
> **EN**：
> perform an atomic exchange operation to a variable

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/atomicExchange.xml`)

## 声明 / C Specification

```c
int atomicExchange(inout int mem, int data);
uint atomicExchange(inout uint mem, uint data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mem` | `inout int` | The variable to use as the target of the operation. |
| `data` | `int` | The data to be exchanged with `mem`. |

## 说明 / Description

`atomicExchange` 以原子方式将 `data` 与 `mem` 的内容进行交换。`data` 的内容被写入 `mem`，并返回 `mem` 的原有内容。保证从读取原值到写入新值之间，在任何着色器调用中，被该原子操作更新的内存内容都不会被任何其他赋值或原子内存函数修改。

原子内存函数仅支持有限的变量集合。如果传递给原子内存函数 `mem` 参数的值不对应于缓冲区变量或共享变量，则着色器将编译失败。可以将数组的元素或向量的单个分量传递给原子内存函数的 `mem` 参数，只要底层的数组或向量是缓冲区变量或共享变量。

**English original**

`atomicExchange` performs an atomic exhange of `data` with the contents of `mem`. The content of `data` is written into `mem` and the original contents of `mem` are returned. The contents of the memory being updated by the atomic operation are guaranteed not to be modified by any other assignment or atomic memory function in any shader invocation between the time the original value is read and the time the new value is written.

Atomic memory functions are supported only for a limited set of variables. A shader will fail to compile if the value passed to the mem argument of an atomic memory function does not correspond to a buffer or shared variable. It is acceptable to pass an element of an array or a single component of a vector to the mem argument of an atomic memory function, as long as the underlying array or vector is a buffer or shared variable.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`atomicExchange`](./atomicExchange.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`atomicAdd`](../glsl-builtin/atomicAdd.md), [`atomicAnd`](../glsl-builtin/atomicAnd.md), [`atomicOr`](../glsl-builtin/atomicOr.md), [`atomicXor`](../glsl-builtin/atomicXor.md), [`atomicMin`](../glsl-builtin/atomicMin.md), [`atomicMax`](../glsl-builtin/atomicMax.md), [`atomicCompSwap`](../glsl-builtin/atomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
