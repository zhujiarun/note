# packDouble2x32

> **用途 / Purpose**
>
> **中文**：
> 从一对无符号整数创建一个双精度值
>
> **EN**：
> create a double-precision value from a pair of unsigned integers

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/packDouble2x32.xml`)

## 声明 / C Specification

```c
double packDouble2x32(uvec2 v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `uvec2` | Specifies a vector of two unsigned integers to be packed into a single double-precision result. |

## 说明 / Description

`packDouble2x32` 把参数 `v` 的各分量打包成一个 64 位值。如果产生的是 IEEE-754 的无穷大或 NaN，它不会引发异常，且由此得到的浮点值是未定义的。否则，`v` 的位级表示会被保留下来。第一个向量分量（v[0]）指定结果的 32 个最低有效位；第二个分量（v[1]）指定 32 个最高有效位。

**English original**

`packDouble2x32` packs the component of parameter `v` into a 64-bit value. If an IEEE-754 infinity or NaN is created, it will not signal and the resulting floating-point value is undefined. Otherwise, the bit-level representation of `v` is preserved. The first vector component (v[0]) specifies the 32 least significant bits of the result; the second component (v[1]) specifies the 32 most significant bits.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`packDouble2x32`](./packDouble2x32.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`unpackDouble2x32`](../glsl-builtin/unpackDouble2x32.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
