# dot

> **用途 / Purpose**
>
> **中文**：
> 计算两个向量的点积
>
> **EN**：
> calculate the dot product of two vectors

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/dot.xml`)

## 声明 / C Specification

```c
float dot(genType x, genType y);
double dot(genDType x, genDType y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the first of two vectors |
| `y` | `genType` | Specifies the second of two vectors |

## 说明 / Description

`dot` 返回两个向量 `x` 和 `y` 的点积，即 x[0]⋅y[0]+x[1]⋅y[1]+...

**English original**

`dot` returns the dot product of two vectors, `x` and `y`. i.e., x[0]⋅y[0]+x[1]⋅y[1]+...

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `dot (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`cross`](../glsl-builtin/cross.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
