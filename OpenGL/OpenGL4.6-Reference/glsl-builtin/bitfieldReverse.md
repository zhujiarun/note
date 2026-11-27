# bitfieldReverse

> **用途 / Purpose**
>
> **中文**：
> 反转一个整数中各比特的顺序
>
> **EN**：
> reverse the order of bits in an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/bitfieldReverse.xml`)

## 声明 / C Specification

```c
genIType bitfieldReverse(genIType value);
genUType bitfieldReverse(genUType value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `genIType` | Specifies the value whose bits to reverse. |

## 说明 / Description

`bitfieldReverse` 返回 `value` 各比特反转后的结果。编号为 n 的比特取自 `value` 的第 (bits - 1) - n 位，其中 bits 是用于表示 `value` 的总比特数。

**English original**

`bitfieldReverse` returns the reversal of the bits of value. The bit numbered n will be taken from bit (bits - 1) - n of `value`, where bits is the total number of bits used to represent `value`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`bitfieldReverse`](./bitfieldReverse.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`bitfieldExtract`](../glsl-builtin/bitfieldExtract.md), [`bitfieldInsert`](../glsl-builtin/bitfieldInsert.md), [`bitCount`](../glsl-builtin/bitCount.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
