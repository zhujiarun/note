# modf

> **用途 / Purpose**
>
> **中文**：
> 将一个值分离为整数部分和小数部分
>
> **EN**：
> separate a value into its integer and fractional components

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/modf.xml`)

## 声明 / C Specification

```c
genType modf(genType x, out genType i);
genDType modf(genDType x, out genDType i);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to separate. |
| `i` | `out genType` | — |

## 说明 / Description

`modf` 将浮点值 `x` 分离为整数部分和小数部分。该数值的小数部分由函数返回，而整数部分（以浮点量的形式）则通过输出参数 `i` 返回。

**English original**

`modf` separates a floating point value `x` into its integer and fractional parts. The fractional part of the number is returned from the function and the integer part (as a floating point quantity) is returned in the output parameter `i`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `modf (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`fract`](../glsl-builtin/fract.md), [`floor`](../glsl-builtin/floor.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
