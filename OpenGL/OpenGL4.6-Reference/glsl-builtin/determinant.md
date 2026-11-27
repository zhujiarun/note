# determinant

> **用途 / Purpose**
>
> **中文**：
> 计算矩阵的行列式
>
> **EN**：
> calculate the determinant of a matrix

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/determinant.xml`)

## 声明 / C Specification

```c
float determinant(mat2 m);
float determinant(mat3 m);
float determinant(mat4 m);
double determinant(dmat2 m);
double determinant(dmat3 m);
double determinant(dmat4 m);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `m` | `mat2` | Specifies the matrix of which to take the determinant. |

## 说明 / Description

`determinant` 返回矩阵 `m` 的行列式。

**English original**

`determinant` returns the determinant of the matrix `m`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `determinant (double)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`transpose`](../glsl-builtin/transpose.md), [`inverse`](../glsl-builtin/inverse.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
