# packUnorm

> **用途 / Purpose**
>
> **中文**：
> 将浮点值打包为无符号整数
>
> **EN**：
> pack floating-point values into an unsigned integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/packUnorm.xml`)

## 声明 / C Specification

```c
uint packUnorm2x16(vec2 v);
```

```c
uint packSnorm2x16(vec2 v);
```

```c
uint packUnorm4x8(vec4 v);
```

```c
uint packSnorm4x8(vec4 v);
```

## 参数 / Parameters

### packUnorm2x16

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `vec2` | Specifies a vector of values to be packed into an unsigned integer. |

### packSnorm2x16

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `vec2` | Specifies a vector of values to be packed into an unsigned integer. |

### packUnorm4x8

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `vec4` | Specifies a vector of values to be packed into an unsigned integer. |

### packSnorm4x8

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `vec4` | Specifies a vector of values to be packed into an unsigned integer. |

## 说明 / Description

`packUnorm2x16`、`packSnorm2x16`、`packUnorm4x8` 和 `packSnorm4x8` 将归一化浮点值 `v` 的每个分量转换为 8 位或 16 位整数值，然后将这些结果打包进一个 32 位无符号整数中。

将 `v` 的分量 `c` 转换为定点值的转换按如下方式进行：`packUnorm2x16`：`round`(`clamp`(`c`, 0.0, 1.0) * 65535.0) `packSnorm2x16`：`round`(`clamp`(`c`, -1.0, 1.0) * 32767.0) `packUnorm4x8`：`round`(`clamp`(`c`, 0.0, 1.0) * 255.0) `packSnorm4x8`：`round`(`clamp`(`c`, -1.0, 1.0) * 127.0)

向量的第一个分量将被写入输出的最低有效位；最后一个分量将被写入最高有效位。

**English original**

`packUnorm2x16`, `packSnorm2x16`, `packUnorm4x8` and `packSnorm4x8` convert each component of the normalized floating-point value `v` into 8- or 16-bit integer values and then packs the results into a 32-bit unsigned integer.

The conversion for component `c` of `v` to fixed-point is performed as follows: `packUnorm2x16`: `round`(`clamp`(`c`, 0.0, 1.0) * 65535.0) `packSnorm2x16`: `round`(`clamp`(`c`, -1.0, 1.0) * 32767.0) `packUnorm4x8`: `round`(`clamp`(`c`, 0.0, 1.0) * 255.0) `packSnorm4x8`: `round`(`clamp`(`c`, -1.0, 1.0) * 127.0)

The first component of the vector will be written to the least significant bits of the output; the last component will be written to the most significant bits.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `packUnorm2x16` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `packSnorm2x16` | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `packUnorm4x8` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `packSnorm4x8` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

`unpackUnorm2x16`, `unpackSnorm2x16`, `unpackUnorm4x8`, `unpackSnorm4x8`

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
