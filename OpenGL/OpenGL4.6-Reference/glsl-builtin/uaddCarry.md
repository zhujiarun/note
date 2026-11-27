# uaddCarry

> **用途 / Purpose**
>
> **中文**：
> 无符号整数相加并产生进位
>
> **EN**：
> add unsigned integers and generate carry

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/uaddCarry.xml`)

## 声明 / C Specification

```c
genUType uaddCarry(genUType x, genUType y, out genUType carry);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genUType` | Specifies the first vector to be used in the summation operation. |
| `y` | `genUType` | Specifies the second vector to be used in the summation operation. |
| `carry` | `out genUType` | Specifies the variable to receive the carry output of the sum. |

## 说明 / Description

`uaddCarry` 将两个 32 位无符号整数变量（标量或向量）相加，产生一个 32 位无符号整数结果以及一个进位输出。结果为 `x` 与 `y` 之和模 2^32。若该和小于 2^32，则 `carry` 的值置为 0，否则置为 1。

**English original**

`uaddCarry` adds two 32-bit unsigned integer variables (scalars or vectors) and generates a 32-bit unsigned integer result, along with a carry output. The result is the sum of `x` and `y` modulo 2^32. The value `carry` is set to 0 if the sum is less than 2^32 and to 1 otherwise.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`uaddCarry`](./uaddCarry.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`usubBorrow`](../glsl-builtin/usubBorrow.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
