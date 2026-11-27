# inverse

> **用途 / Purpose**
>
> **中文**：
> 计算矩阵的逆
>
> **EN**：
> calculate the inverse of a matrix

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/inverse.xml`)

## 声明 / C Specification

```c
mat2 inverse(mat2 m);
mat3 inverse(mat3 m);
mat4 inverse(mat4 m);
dmat2 inverse(dmat2 m);
dmat3 inverse(dmat3 m);
dmat4 inverse(dmat4 m);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `m` | `mat2` | Specifies the matrix of which to take the inverse. |

## 说明 / Description

`inverse` 返回矩阵 `m` 的逆。若 `m` 是奇异的或病态的（接近奇异），则返回矩阵中的值未定义。

**English original**

`inverse` returns the inverse of the matrix `m`. The values in the returned matrix are undefined if `m` is singular or poorly-conditioned (nearly singular).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `inverse (double)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`transpose`](../glsl-builtin/transpose.md), [`determinant`](../glsl-builtin/determinant.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
