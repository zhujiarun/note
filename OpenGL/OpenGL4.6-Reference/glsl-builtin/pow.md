# pow

> **用途 / Purpose**
>
> **中文**：
> 返回第一个参数的值为第二个参数的幂的结果
>
> **EN**：
> return the value of the first parameter raised to the power of the second

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/pow.xml`)

## 声明 / C Specification

```c
genType pow(genType x, genType y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to raise to the power `y`. |
| `y` | `genType` | Specify the power to which to raise `x`. |

## 说明 / Description

`pow` 返回 $x$ 的 $y$ 次幂的值，即 $x^y$。如果 $x < 0$，或者 $x = 0$ 且 $y \leq 0$，则结果未定义。

**English original**

`pow` returns the value of $x$ raised to the $y$ power, i.e. $x^y$. The result is undefined if $x < 0$ or if $x = 0$ and $y \leq 0$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`sinh`](../glsl-builtin/sinh.md), [`cosh`](../glsl-builtin/cosh.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
