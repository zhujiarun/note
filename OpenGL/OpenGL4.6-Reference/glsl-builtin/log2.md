# log2

> **用途 / Purpose**
>
> **中文**：
> 返回参数的以 2 为底的对数
>
> **EN**：
> return the base 2 logarithm of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/log2.xml`)

## 声明 / C Specification

```c
genType log2(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value of which to take the base 2 logarithm. |

## 说明 / Description

`log2` 返回 $x$ 的以 2 为底的对数，即满足 $x = 2^y$ 的数值 $y$。若 $x \leq 0$，则结果未定义。

**English original**

`log2` returns the base 2 logarithm of $x$, i.e. the value $y$ which satisfies $x = 2^y$. The result is undefined if $x \leq 0$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`exp`](../glsl-builtin/exp.md), [`log`](../glsl-builtin/log.md), [`exp2`](../glsl-builtin/exp2.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
