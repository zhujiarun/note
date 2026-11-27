# packHalf2x16

> **用途 / Purpose**
>
> **中文**：
> 将两个 32 位浮点量转换为 16 位量，并打包进单个 32 位整数
>
> **EN**：
> convert two 32-bit floating-point quantities to 16-bit quantities and pack them into a single 32-bit integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/packHalf2x16.xml`)

## 声明 / C Specification

```c
uint packHalf2x16(vec2 v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `vec2` | Specify a vector of two 32-bit floating point values that are to be converted to 16-bit representation and packed into the result. |

## 说明 / Description

`packHalf2x16` 返回一个无符号整数，它由一个二分量浮点向量的各分量转换为 OpenGL 规范中所定义的 16 位浮点表示，再将这两个 16 位整数打包进一个 32 位无符号整数而得到。第一个向量分量指定结果中最低的 16 位；第二个分量指定最高的 16 位。

**English original**

`packHalf2x16` returns an unsigned integer obtained by converting the components of a two-component floating-point vector to the 16-bit floating-point representation found in the OpenGL Specification, and then packing these two 16-bit integers into a 32-bit unsigned integer. The first vector component specifies the 16 least-significant bits of the result; the second component specifies the 16 most-significant bits.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`packHalf2x16`](./packHalf2x16.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`packDouble2x32`](../glsl-builtin/packDouble2x32.md), [`unpackDouble2x32`](../glsl-builtin/unpackDouble2x32.md), [`unpackHalf2x16`](../glsl-builtin/unpackHalf2x16.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
