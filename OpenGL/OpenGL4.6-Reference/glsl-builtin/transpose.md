# transpose

> **用途 / Purpose**
>
> **中文**：
> 计算矩阵的转置
>
> **EN**：
> calculate the transpose of a matrix

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/transpose.xml`)

## 声明 / C Specification

```c
mat2 transpose(mat2 m);
mat3 transpose(mat3 m);
mat4 transpose(mat4 m);
mat2x3 transpose(mat3x2 m);
mat2x4 transpose(mat4x2 m);
mat3x2 transpose(mat2x3 m);
mat3x4 transpose(mat4x3 m);
mat4x2 transpose(mat2x4 m);
mat4x3 transpose(mat3x4 m);
dmat2 transpose(dmat2 m);
dmat3 transpose(dmat3 m);
dmat4 transpose(dmat4 m);
dmat2x3 transpose(dmat3x2 m);
dmat2x4 transpose(dmat4x2 m);
dmat3x2 transpose(dmat2x3 m);
dmat3x4 transpose(dmat4x3 m);
dmat4x2 transpose(dmat2x4 m);
dmat4x3 transpose(dmat3x4 m);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `m` | `mat2` | Specifies the matrix of which to take the transpose. |

## 说明 / Description

`transpose` 返回矩阵 `m` 的转置。

**English original**

`transpose` returns the transpose of the matrix `m`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `transpose (double)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`determinant`](../glsl-builtin/determinant.md), [`inverse`](../glsl-builtin/inverse.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
