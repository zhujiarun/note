# bitfieldExtract

> **用途 / Purpose**
>
> **中文**：
> 从一个整数中提取一段位
>
> **EN**：
> extract a range of bits from an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/bitfieldExtract.xml`)

## 声明 / C Specification

```c
genIType bitfieldExtract(genIType value, int offset, int bits);
genUType bitfieldExtract(genUType value, int offset, int bits);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `genIType` | Specifies the integer from which to extract bits. |
| `offset` | `int` | Specifies the index of the first bit to extract. |
| `bits` | `int` | Specifies the number of bits to extract. |

## 说明 / Description

`bitfieldExtract` 提取 `value` 的若干位的一个子集，并在结果的最低有效位中返回它。所提取的位范围为 [`offset`, `offset` + `bits` - 1]。

对于无符号数据类型，结果的最高有效位将被置为零。对于有符号数据类型，最高有效位将被置为第 `offset` + `base` - 1 位的值（即按返回类型的宽度进行符号扩展）。

如果 `bits` 为零，则结果为零。如果 `offset` 或 `bits` 为负，或者 `offset` 与 `bits` 之和大于用于存储该操作数的位数，则结果是未定义的。

**English original**

`bitfieldExtract` extracts a subset of the bits of `value` and returns it in the least significant bits of the result. The range of bits extracted is [`offset`, `offset` + `bits` - 1].

For unsigned data types, the most significant bits of the result will be set to zero. For signed data types, the most significant bits will be set to the value of bit `offset` + `base` - 1 (i.e., it is sign extended to the width of the return type).

If `bits` is zero, the result will be zero. The result will be undefined if `offset` or `bits` is negative, or if the sum of `offset` and `bits` is greater than the number of bits used to store the operand.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`bitfieldInsert`](../glsl-builtin/bitfieldInsert.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`bitfieldExtract`](./bitfieldExtract.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
