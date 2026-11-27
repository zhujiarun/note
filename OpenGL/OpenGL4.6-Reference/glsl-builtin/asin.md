# asin

> **用途 / Purpose**
>
> **中文**：
> 返回该参数的反正弦
>
> **EN**：
> return the arcsine of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/asin.xml`)

## 声明 / C Specification

```c
genType asin(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value whose arcsine to return. |

## 说明 / Description

`asin` 返回其三角正弦为 $x$ 的角。`asin` 所返回值的范围为 $[-{\pi \over 2}, {\pi \over 2}]$。如果 $\left| x \right| > 1$，则结果未定义。

**English original**

`asin` returns the angle whose trigonometric sine is $x$. The range of values returned by `asin` is $[-{\pi \over 2}, {\pi \over 2}]$. The result is undefined if $\left| x \right| > 1$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`acos`](../glsl-builtin/acos.md), [`tan`](../glsl-builtin/tan.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
