# findMSB

> **用途 / Purpose**
>
> **中文**：
> 找出整数中被置为 1 的最高位的索引
>
> **EN**：
> find the index of the most significant bit set to 1 in an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/findMSB.xml`)

## 声明 / C Specification

```c
genIType findMSB(genIType value);
genIType findMSB(genUType value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `genIType` | Specifies the value whose bits to scan. |

## 说明 / Description

`findMSB` 返回 `value` 的二进制表示中被置为 1 的最高位的位号。对于正整数，结果是被置为 1 的最高位的位号。对于负整数，结果是被置为 0 的最高位的位号。对于 `value` 为零或负 1 的情况，将返回 -1。

**English original**

`findMSB` returns the bit number of the most significant bit that is set to 1 in the binary representation of `value`. For positive integers, the result will be the bit number of the most significant bit that is set to 1. For negative integers, the result will be the bit number of the most significant bit set to 0. For a `value` of zero or negative 1, -1 will be returned.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`findMSB`](./findMSB.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`findLSB`](../glsl-builtin/findLSB.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
