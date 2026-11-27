# degrees

> **用途 / Purpose**
>
> **中文**：
> 将以弧度表示的量转换为角度
>
> **EN**：
> convert a quantity in radians to degrees

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/degrees.xml`)

## 声明 / C Specification

```c
genType degrees(genType radians);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`radians`](../glsl-builtin/radians.md) | `genType` | Specify the quantity, in radians, to be converted to degrees. |

## 说明 / Description

`degrees` 将以弧度指定的量转换为角度。返回值为 ${ 180 \times radians } \over \pi$。

**English original**

`degrees` converts a quantity specified in radians into degrees. The return value is ${ 180 \times radians } \over \pi$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`radians`](../glsl-builtin/radians.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
