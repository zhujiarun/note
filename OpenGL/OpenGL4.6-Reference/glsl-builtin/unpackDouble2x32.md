# unpackDouble2x32

> **用途 / Purpose**
>
> **中文**：
> 产生两个无符号整数，其中包含双精度浮点值的位编码
>
> **EN**：
> produce two unsigned integers containing the bit encoding of a double precision floating point value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/unpackDouble2x32.xml`)

## 声明 / C Specification

```c
uvec2 unpackDouble2x32(double d);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `d` | `double` | Specifies double precision value to break into a pair of unsigned integers. |

## 说明 / Description

`unpackDouble2x32` 返回 `d` 的两分量无符号整数向量表示。`d` 的位级表示得以保留。返回向量的第一个分量包含该双精度数的 32 个最低有效位；第二个分量包含 32 个最高有效位。

**English original**

`unpackDouble2x32` returns a two-component unsigned integer vector representation of `d`. The bit-level representation of `d` is preserved. The first component of the returned vector contains the 32 least significant bits of the double; the second component consists the 32 most significant bits.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`unpackDouble2x32`](./unpackDouble2x32.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`packDouble2x32`](../glsl-builtin/packDouble2x32.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
