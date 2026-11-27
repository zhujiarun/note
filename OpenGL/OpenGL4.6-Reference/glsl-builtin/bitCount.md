# bitCount

> **用途 / Purpose**
>
> **中文**：
> 计算一个整数中置 1 的位的个数
>
> **EN**：
> counts the number of 1 bits in an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/bitCount.xml`)

## 声明 / C Specification

```c
genIType bitCount(genIType value);
genIType bitCount(genUType value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `genIType` | Specifies the value whose bits to count. |

## 说明 / Description

`bitCount` 返回 `value` 的二进制表示中置为 1 的位的数量。

**English original**

`bitCount` returns the number of bits that are set to 1 in the binary representation of `value`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`bitCount`](./bitCount.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`findLSB`](../glsl-builtin/findLSB.md), [`findMSB`](../glsl-builtin/findMSB.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
