# unpackUnorm2x16, unpackUnorm4x8, unpackSnorm4x8

> **用途 / Purpose**
>
> **中文**：
> 从无符号整数中解包浮点值
>
> **EN**：
> unpack floating-point values from an unsigned integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/unpackUnorm2x16, unpackUnorm4x8, unpackSnorm4x8.xml`)

## 声明 / C Specification

```c
vec2 unpackUnorm2x16(uint p);
```

```c
vec2 unpackSnorm2x16(uint p);
```

```c
vec4 unpackUnorm4x8(uint p);
```

```c
vec4 unpackSnorm4x8(uint p);
```

## 参数 / Parameters

### unpackUnorm2x16

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `uint` | Specifies an unsigned integer containing packed floating-point values. |

### unpackSnorm2x16

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `uint` | Specifies an unsigned integer containing packed floating-point values. |

### unpackUnorm4x8

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `uint` | Specifies an unsigned integer containing packed floating-point values. |

### unpackSnorm4x8

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `uint` | Specifies an unsigned integer containing packed floating-point values. |

## 说明 / Description

`unpackUnorm2x16`、`unpackSnorm2x16`、`unpackUnorm4x8` 和 `unpackSnorm4x8` 把在参数 `p` 中指定的单个 32 位无符号整数解包为一对 16 位无符号整数、四个 8 位无符号整数或四个 8 位有符号整数。然后，每个分量被转换为一个归一化浮点值，从而生成所返回的两分量或四分量向量。

把解包出的定点值 f 转换为浮点值的方式如下：`packUnorm2x16`：f / 65535.0 `packSnorm2x16`：`clamp`(f / 32727.0, -1.0, 1.0) `packUnorm4x8`：f / 255.0 `packSnorm4x8`：`clamp`(f / 127.0, -1.0, 1.0)

所返回向量的第一个分量从输入的最低有效位中提取；最后一个分量从最高有效位中提取。

**English original**

`unpackUnorm2x16`, `unpackSnorm2x16`, `unpackUnorm4x8` and `unpackSnorm4x8` unpack single 32-bit unsigned integers, specified in the parameter `p` into a pair of 16-bit unsigned integers, four 8-bit unsigned integers or four 8-bit signed integers. Then, each component is converted to a normalized floating-point value to generate the returned two- or four-component vector.

The conversion for unpacked fixed point value f to floating-point is performed as follows: `packUnorm2x16`: f / 65535.0 `packSnorm2x16`: `clamp`(f / 32727.0, -1.0, 1.0) `packUnorm4x8`: f / 255.0 `packSnorm4x8`: `clamp`(f / 127.0, -1.0, 1.0)

The first component of the returned vector will be extracted from the least significant bits of the input; the last component will be extracted from the most significant bits.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `unpackUnorm2x16` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `unpackSnorm2x16` | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `unpackUnorm4x8` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `unpackSnorm4x8` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

`packUnorm2x16`, `packUnorm4x8`, `packSnorm4x8`

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
