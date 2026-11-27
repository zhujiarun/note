# normalize

> **用途 / Purpose**
>
> **中文**：
> 计算与原向量方向相同的单位向量
>
> **EN**：
> calculates the unit vector in the same direction as the original vector

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/normalize.xml`)

## 声明 / C Specification

```c
genType normalize(genType v);
genDType normalize(genDType v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `v` | `genType` | Specifies the vector to normalize. |

## 说明 / Description

`normalize` 返回一个与其参数 `v` 方向相同、但长度为 1 的向量。

**English original**

`normalize` returns a vector with the same direction as its parameter, `v`, but with length 1.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `normalize (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`length`](../glsl-builtin/length.md)

---

*Copyright 2011-2017 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
