# inversesqrt

> **用途 / Purpose**
>
> **中文**：
> 返回参数平方根的倒数
>
> **EN**：
> return the inverse of the square root of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/inversesqrt.xml`)

## 声明 / C Specification

```c
genType inversesqrt(genType x);
genDType inversesqrt(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value of which to take the inverse of the square root. |

## 说明 / Description

`inversesqrt` 返回 $x$ 的平方根的倒数，即数值 $1 \over { \sqrt x }$。若 $x \leq 0$，则结果未定义。

**English original**

`inversesqrt` returns the inverse of the square root of $x$; i.e. the value $1 \over { \sqrt x }$. The result is undefined if $x \leq 0$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `inversesqrt (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`pow`](../glsl-builtin/pow.md), [`sqrt`](../glsl-builtin/sqrt.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
