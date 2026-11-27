# atan

> **用途 / Purpose**
>
> **中文**：
> 返回参数的反正切
>
> **EN**：
> return the arc-tangent of the parameters

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/atan.xml`)

## 声明 / C Specification

```c
genType atan(genType y, genType x);
genType atan(genType y_over_x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `y` | `genType` | Specify the numerator of the fraction whose arctangent to return. |
| `x` | `genType` | Specify the denominator of the fraction whose arctangent to return. |
| `y_over_x` | `genType` | Specify the fraction whose arctangent to return. |

## 说明 / Description

`atan` 根据调用的重载版本，返回三角反正切为 $y \over x$ 或 `y_over_x` 的角度。在第一个重载中，由 $y$ 和 $x$ 的符号确定该角度所在的象限。此时 `atan` 返回的值位于范围 $[-\pi,\pi]$ 内。若 $x = 0$，则结果未定义。

对于第二个重载，`atan` 返回正切为 `y_over_x` 的角度。此时返回的值位于范围 $[-{\pi \over 2 },{\pi \over 2}]$ 内。

**English original**

`atan` returns either the angle whose trigonometric arctangent is $y \over x$ or `y_over_x`, depending on which overload is invoked. In the first overload, the signs of $y$ and $x$ are used to determine the quadrant that the angle lies in. The value returned by `atan` in this case is in the range $[-\pi,\pi]$. The result is undefined if $x = 0$.

For the second overload, `atan` returns the angle whose tangent is `y_over_x`. The value returned in this case is in the range $[-{\pi \over 2 },{\pi \over 2}]$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`tan`](../glsl-builtin/tan.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
