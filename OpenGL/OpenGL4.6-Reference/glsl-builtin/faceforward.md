# faceforward

> **用途 / Purpose**
>
> **中文**：
> 返回一个与另一向量方向相同的向量
>
> **EN**：
> return a vector pointing in the same direction as another

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/faceforward.xml`)

## 声明 / C Specification

```c
genType faceforward(genType N, genType I, genType Nref);
genDType faceforward(genDType N, genDType I, genDType Nref);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `N` | `genType` | Specifies the vector to orient. |
| `I` | `genType` | Specifies the incident vector. |
| `Nref` | `genType` | Specifies the reference vector. |

## 说明 / Description

`faceforward` 按照法线所定义的方向重新定向一个向量，使其背离该表面。若 `dot`(`Nref`, `I`) < 0，`faceforward` 返回 `N`，否则返回 -`N`。

**English original**

`faceforward` orients a vector to point away from a surface as defined by its normal. If `dot`(`Nref`, `I`) < 0 `faceforward` returns `N`, otherwise it returns -`N`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `faceforward (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`reflect`](../glsl-builtin/reflect.md), [`refract`](../glsl-builtin/refract.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
