# floatBitsToInt

> **用途 / Purpose**
>
> **中文**：
> 生成浮点值作为整数的编码
>
> **EN**：
> produce the encoding of a floating point value as an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/floatBitsToInt.xml`)

## 声明 / C Specification

```c
genIType floatBitsToInt(genType x);
```

```c
genUType floatBitsToUint(genType x);
```

## 参数 / Parameters

### floatBitsToInt

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value whose floating point encoding to return. |

### floatBitsToUint

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value whose floating point encoding to return. |

## 说明 / Description

`floatBitsToInt` 和 `floatBitsToUint` 分别以 int 和 uint 的形式返回其浮点参数的编码。浮点数的位级表示被保留下来。

**English original**

`floatBitsToInt` and `floatBitsToUint` return the encoding of their floating-point parameters as int or uint, respectively. The floating-point bit-level representation is preserved.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`floatBitsToInt`](./floatBitsToInt.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `floatBitsToUInt` | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`intBitsToFloat`](../glsl-builtin/intBitsToFloat.md), `uintBitsToFloat`

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
