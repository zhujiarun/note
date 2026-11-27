# umulExtended

> **用途 / Purpose**
>
> **中文**：
> 执行 32 位乘 32 位乘法以产生 64 位结果
>
> **EN**：
> perform a 32- by 32-bit multiply to produce a 64-bit result

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/umulExtended.xml`)

## 声明 / C Specification

```c
void umulExtended(genUType x, genUType y, out genUType msb, out genUType lsb);
```

```c
void imulExtended(genIType x, genIType y, out genIType msb, out genIType lsb);
```

## 参数 / Parameters

### umulExtended

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genUType` | Specifies the first multiplicand. |
| `y` | `genUType` | Specifies the second multiplicand. |
| `msb` | `out genUType` | Specifies the variable to receive the most significant word of the product. |
| `lsb` | `out genUType` | Specifies the variable to receive the least significant word of the product. |

### imulExtended

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genIType` | Specifies the first multiplicand. |
| `y` | `genIType` | Specifies the second multiplicand. |
| `msb` | `out genIType` | Specifies the variable to receive the most significant word of the product. |
| `lsb` | `out genIType` | Specifies the variable to receive the least significant word of the product. |

## 说明 / Description

`umulExtended` 和 `imulExtended` 对两个 32 位整数量 `x` 和 `y` 执行乘法，产生一个 64 位整数结果。该乘积的 32 个最低有效位在 `lsb` 中返回，32 个最高有效位在 `msb` 中返回。`umulExtended` 和 `imulExtended` 分别执行无符号乘法和有符号乘法。

**English original**

`umulExtended` and `imulExtended` perform multiplication of the two 32-bit integer quantities `x` and `y`, producing a 64-bit integer result. The 32 least significant bits of this product are returned in `lsb` and the 32 most significant bits are returned in `msb`. `umulExtended` and `imulExtended` perform unsigned and signed multiplication, respectively.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`umulExtended`](./umulExtended.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`uaddCarry`](../glsl-builtin/uaddCarry.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
