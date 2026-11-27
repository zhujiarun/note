# radians

> **用途 / Purpose**
>
> **中文**：
> 将以度为单位量转换为弧度
>
> **EN**：
> convert a quantity in degrees to radians

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/radians.xml`)

## 声明 / C Specification

```c
genType radians(genType degrees);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`degrees`](../glsl-builtin/degrees.md) | `genType` | Specify the quantity, in degrees, to be converted to radians. |

## 说明 / Description

`radians` 将以度为单位指定的量转换为弧度。返回值为 ${ \pi \times degrees } \over 180$。

**English original**

`radians` converts a quantity specified in degrees into radians. The return value is ${ \pi \times degrees } \over 180$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`degrees`](../glsl-builtin/degrees.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
