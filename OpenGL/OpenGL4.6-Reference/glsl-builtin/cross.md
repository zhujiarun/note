# cross

> **用途 / Purpose**
>
> **中文**：
> 计算两个向量的叉积
>
> **EN**：
> calculate the cross product of two vectors

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/cross.xml`)

## 声明 / C Specification

```c
vec3 cross(vec3 x, vec3 y);
dvec3 cross(dvec3 x, dvec3 y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `vec3` | Specifies the first of two vectors |
| `y` | `vec3` | Specifies the second of two vectors |

## 说明 / Description

`cross` 返回两个向量 `x` 和 `y` 的叉积，即 $\begin{pmatrix} { x[1] \times y[2] - y[1] \times x[2] } \\ { x[2] \times y[0] - y[2] \times x[0] } \\ { x[0] \times y[1] - y[0] \times x[1] } \end{pmatrix}$。

**English original**

`cross` returns the cross product of two vectors, `x` and `y`, i.e. $\begin{pmatrix} { x[1] \times y[2] - y[1] \times x[2] } \\ { x[2] \times y[0] - y[2] \times x[0] } \\ { x[0] \times y[1] - y[0] \times x[1] } \end{pmatrix}$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `cross (dvec3)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`dot`](../glsl-builtin/dot.md)

---

*Copyright 2011-2016 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
