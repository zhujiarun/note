# reflect

> **用途 / Purpose**
>
> **中文**：
> 计算入射向量的反射方向
>
> **EN**：
> calculate the reflection direction for an incident vector

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/reflect.xml`)

## 声明 / C Specification

```c
genType reflect(genType I, genType N);
genDType reflect(genDType I, genDType N);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `I` | `genType` | Specifies the incident vector. |
| `N` | `genType` | Specifies the normal vector. |

## 说明 / Description

对于给定的入射向量 `I` 和表面法线 `N`，`reflect` 返回按 `I` - 2.0 * `dot`(`N`, `I`) * `N` 计算出的反射方向。

`N` 应当被归一化，才能得到所期望的结果。

**English original**

For a given incident vector `I` and surface normal `N` `reflect` returns the reflection direction calculated as `I` - 2.0 * `dot`(`N`, `I`) * `N`.

`N` should be normalized in order to achieve the desired result.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `reflect (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`dot`](../glsl-builtin/dot.md), [`refract`](../glsl-builtin/refract.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
