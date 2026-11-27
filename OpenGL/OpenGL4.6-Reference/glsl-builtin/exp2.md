# exp2

> **用途 / Purpose**
>
> **中文**：
> 返回以参数为指数的 2 的幂
>
> **EN**：
> return 2 raised to the power of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/exp2.xml`)

## 声明 / C Specification

```c
genType exp2(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value of the power to which 2 will be raised. |

## 说明 / Description

`exp2` 返回以 `x` 为指数的 2 的幂，即 2^x。

**English original**

`exp2` returns 2 raised to the power of `x`. i.e., 2^x.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`exp`](../glsl-builtin/exp.md), [`log`](../glsl-builtin/log.md), [`log2`](../glsl-builtin/log2.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
