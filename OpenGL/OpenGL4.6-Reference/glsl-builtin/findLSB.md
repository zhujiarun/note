# findLSB

> **用途 / Purpose**
>
> **中文**：
> 找出整数中被置为 1 的最低有效比特的索引
>
> **EN**：
> find the index of the least significant bit set to 1 in an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/findLSB.xml`)

## 声明 / C Specification

```c
genIType findLSB(genIType value);
genIType findLSB(genUType value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `genIType` | Specifies the value whose bits to scan. |

## 说明 / Description

`findLSB` 返回 `value` 的二进制表示中被置为 1 的最低有效比特的位号。如果 `value` 为零，则返回 -1。

**English original**

`findLSB` returns the bit number of the least significant bit that is set to 1 in the binary representation of `value`. If `value` is zero, -1 will be returned.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`findLSB`](./findLSB.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`findMSB`](../glsl-builtin/findMSB.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
