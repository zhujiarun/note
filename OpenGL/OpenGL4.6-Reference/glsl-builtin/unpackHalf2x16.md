# unpackHalf2x16

> **用途 / Purpose**
>
> **中文**：
> 将打包进单个 32 位整数的两个 16 位浮点值转换为由两个 32 位浮点值组成的向量
>
> **EN**：
> convert two 16-bit floating-point values packed into a single 32-bit integer into a vector of two 32-bit floating-point quantities

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/unpackHalf2x16.xml`)

## 声明 / C Specification

```c
vec2 unpackHalf2x16(uint v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `uint` | Specify a single 32-bit unsigned integer values that contains two 16-bit floating point values to be unpacked. |

## 说明 / Description

`unpackHalf2x16` 返回一个两分量浮点向量，其分量由把一个 32 位无符号整数解包为一对 16 位值得到，这些值按照 OpenGL 规范被解释为 16 位浮点数，再转换为 32 位浮点值。向量的第一个分量取自 v 的 16 个最低有效位；第二个分量取自 v 的 16 个最高有效位。

**English original**

`unpackHalf2x16` returns a two-component floating-point vector with components obtained by unpacking a 32-bit unsigned integer into a pair of 16-bit values, interpreting those values as 16-bit floating-point numbers according to the OpenGL Specification, and converting them to 32-bit floating-point values. The first component of the vector is obtained from the 16 least-significant bits of v; the second component is obtained from the 16 most-significant bits of v.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`unpackHalf2x16`](./unpackHalf2x16.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`packDouble2x32`](../glsl-builtin/packDouble2x32.md), [`unpackDouble2x32`](../glsl-builtin/unpackDouble2x32.md), [`packHalf2x16`](../glsl-builtin/packHalf2x16.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
