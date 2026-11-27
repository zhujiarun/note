# atomicCounterIncrement

> **用途 / Purpose**
>
> **中文**：
> 以原子方式递增计数器并返回先前的值
>
> **EN**：
> atomically increment a counter and return the prior value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/atomicCounterIncrement.xml`)

## 声明 / C Specification

```c
uint atomicCounterIncrement(atomic_uint c);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `c` | `atomic_uint` | Specify the handle to the atomic counter to increment. |

## 说明 / Description

`atomicCounterIncrement` 以原子方式递增原子计数器 `c` 的值并返回其先前的值。

**English original**

`atomicCounterIncrement` atomically increments the value of the atomic counter `c` and returns its prior value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`atomicCounterIncrement`](./atomicCounterIncrement.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`atomicCounterDecrement`](../glsl-builtin/atomicCounterDecrement.md), [`atomicCounter`](../glsl-builtin/atomicCounter.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
