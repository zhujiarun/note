# bitfieldInsert

> **用途 / Purpose**
>
> **中文**：
> 把一段比特插入到整数中
>
> **EN**：
> insert a range of bits into an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/bitfieldInsert.xml`)

## 声明 / C Specification

```c
genIType bitfieldInsert(genIType base, genIType insert, int offset, int bits);
genUType bitfieldInsert(genUType base, genUType insert, int offset, int bits);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `base` | `genIType` | Specifies the integer into which to insert `insert`. |
| `insert` | `genIType` | Specifies the value of the bits to insert. |
| `offset` | `int` | Specifies the index of the first bit to insert. |
| `bits` | `int` | Specifies the number of bits to insert. |

## 说明 / Description

`bitfieldInsert` 把 `insert` 的 `bits` 个最低有效位从偏移 `offset` 处插入到 `base` 中。返回值的位 [`offset`, `offset` + `bits` + 1] 取自 `insert` 的 [0, `bits` - 1]，其余各位则直接取自 `base` 中对应的位。若 `bits` 为零，结果就是 `base` 的原始值。若 `offset` 或 `bits` 为负，或者 `offset` 与 `bits` 之和大于用于存储该操作数的位数，则结果未定义。

**English original**

`bitfieldInsert` inserts the `bits` least significant bits of `insert` into `base` at offset `offset`. The returned value will have bits [`offset`, `offset` + `bits` + 1] taken from [0, `bits` - 1] of `insert` and all other bits taken directly from the corresponding bits of `base`. If `bits` is zero, the result will simply be the original value of `base`. The result will be undefined if `offset` or `bits` is negative, or if the sum of `offset` and `bits` is greater than the number of bits used to store the operand.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`bitfieldInsert`](./bitfieldInsert.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`bitfieldExtract`](../glsl-builtin/bitfieldExtract.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
