# glProvokingVertex

> **用途 / Purpose**
>
> **中文**：
> 指定用作平面着色变化量数据来源的顶点
>
> **EN**：
> specifiy the vertex to be used as the source of data for flat shaded varyings

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glProvokingVertex.xml`)

## 声明 / C Specification

```c
void glProvokingVertex(GLenum provokeMode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `provokeMode` | `GLenum` | Specifies the vertex to be used as the source of data for flat shaded varyings. |

## 说明 / Description

对顶点着色器的变化输出进行平面着色，意味着为该图元的所有顶点赋予该输出的相同值。这些值所依据的顶点称为触发顶点（provoking vertex），`glProvokingVertex` 指定哪个顶点用作平面着色变化量的数据来源。

`provokeMode` 必须为 `GL_FIRST_VERTEX_CONVENTION` 或 `GL_LAST_VERTEX_CONVENTION`，它控制着哪些顶点的取值被赋给平面着色的变化输出。对受支持的图元类型，这些取值的解释如下：**多边形的图元类型** **首个顶点约定** **末尾顶点约定** point i i independent line 2i - 1 2i line loop i i + 1, if i < n 1, if i = n line strip i i + 1 independent triangle 3i - 2 3i triangle strip i i + 2 triangle fan i + 1 i + 2 line adjacency 4i - 2 4i - 1 line strip adjacency i + 1 i + 2 triangle adjacency 6i - 5 6i - 1 triangle strip adjacency 2i - 1 2i + 3

如果顶点着色器或几何着色器处于活动状态，则在声明输出时使用 `flat` 限定符即可对用户定义的变化输出进行平面着色。

**English original**

Flatshading a vertex shader varying output means to assign all vetices of the primitive the same value for that output. The vertex from which these values is derived is known as the provoking vertex and `glProvokingVertex` specifies which vertex is to be used as the source of data for flat shaded varyings.

`provokeMode` must be either `GL_FIRST_VERTEX_CONVENTION` or `GL_LAST_VERTEX_CONVENTION`, and controls the selection of the vertex whose values are assigned to flatshaded varying outputs. The interpretation of these values for the supported primitive types is: **Primitive Type of Polygon i** **First Vertex Convention** **Last Vertex Convention** point i i independent line 2i - 1 2i line loop i i + 1, if i < n 1, if i = n line strip i i + 1 independent triangle 3i - 2 3i triangle strip i i + 2 triangle fan i + 1 i + 2 line adjacency 4i - 2 4i - 1 line strip adjacency i + 1 i + 2 triangle adjacency 6i - 5 6i - 1 triangle strip adjacency 2i - 1 2i + 3

If a vertex or geometry shader is active, user-defined varying outputs may be flatshaded by using the flat qualifier when declaring the output.

## 注意 / Notes

`glProvokingVertex` 仅在 GL 版本为 3.2 或更高时可用。

**English original**

`glProvokingVertex` is available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `provokeMode` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glProvokingVertex`](./glProvokingVertex.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
