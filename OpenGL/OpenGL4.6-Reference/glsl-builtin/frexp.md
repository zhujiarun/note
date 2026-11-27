# frexp

> **用途 / Purpose**
>
> **中文**：
> 拆分一个浮点数
>
> **EN**：
> split a floating point number

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/frexp.xml`)

## 声明 / C Specification

```c
genType frexp(genType x, out genIType exp);
genDType frexp(genDType x, out genIType exp);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value from which significand and exponent are to be extracted. |
| [`exp`](../glsl-builtin/exp.md) | `out genIType` | — |

## 说明 / Description

`frexp` 将 `x` 分解为范围在 [0.5, 1.0) 内的浮点尾数和一个以 2 为底的整数指数，使得：

x=significand⋅2^exponent

尾数由函数返回，指数通过输出参数 `exp` 返回。对于值为零的浮点值，尾数和指数均为零。对于值为无穷大或浮点 NaN 的浮点值，结果未定义。

**English original**

`frexp` extracts `x` into a floating-point significand in the range [0.5, 1.0) and in integral exponent of two, such that:

x=significand⋅2^exponent

The significand is returned by the function and the exponent is returned in the output parameter `exp`. For a floating-point value of zero, the significand and exponent are both zero. For a floating-point value that is an infinity or a floating-point NaN, the results are undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `frexp (genType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `frexp (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`ldexp`](../glsl-builtin/ldexp.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
