# glGetShaderPrecisionFormat

> **用途 / Purpose**
>
> **中文**：
> 获取着色器编译器所支持的数值格式的取值范围和精度
>
> **EN**：
> retrieve the range and precision for numeric formats supported by the shader compiler

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetShaderPrecisionFormat.xml`)

## 声明 / C Specification

```c
void glGetShaderPrecisionFormat(GLenum shaderType, GLenum precisionType, GLint *range, GLint *precision);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `shaderType` | `GLenum` | Specifies the type of shader whose precision to query. `shaderType` must be `GL_VERTEX_SHADER` or `GL_FRAGMENT_SHADER`. |
| `precisionType` | `GLenum` | Specifies the numeric format whose precision and range to query. |
| `*range` | `GLint` | — |
| `*precision` | `GLint` | — |

## 说明 / Description

`glGetShaderPrecisionFormat` 获取该实现对指定着色器类型中不同数值格式下的量的表示所采用的数值范围和精度。`shaderType` 指定要获取数值精度和范围的着色器类型，必须是 `GL_VERTEX_SHADER` 或 `GL_FRAGMENT_SHADER` 之一。`precisionType` 指定要查询的数值格式，必须是 `GL_LOW_FLOAT`、`GL_MEDIUM_FLOAT` `GL_HIGH_FLOAT`、`GL_LOW_INT`、`GL_MEDIUM_INT` 或 `GL_HIGH_INT` 之一。

`range` 指向一个由两个整数组成的数组，该格式的数值范围将返回到其中。如果 min 和 max 是该格式中可表示的最小值，那么所返回的值定义为：`range`[0] = floor(log2(|min|)) 和 `range`[1] = floor(log2(|max|))。

`precision` 指定一个整数的地址，该整数将被写入格式的精度位数的 log2 值。如果大于 1 的最小可表示值为 1 + eps，那么由 `precision` 寻址的整数将包含 floor(-log2(eps))。

**English original**

`glGetShaderPrecisionFormat` retrieves the numeric range and precision for the implementation's representation of quantities in different numeric formats in specified shader type. `shaderType` specifies the type of shader for which the numeric precision and range is to be retrieved and must be one of `GL_VERTEX_SHADER` or `GL_FRAGMENT_SHADER`. `precisionType` specifies the numeric format to query and must be one of `GL_LOW_FLOAT`, `GL_MEDIUM_FLOAT` `GL_HIGH_FLOAT`, `GL_LOW_INT`, `GL_MEDIUM_INT`, or `GL_HIGH_INT`.

`range` points to an array of two integers into which the format's numeric range will be returned. If min and max are the smallest values representable in the format, then the values returned are defined to be: `range`[0] = floor(log2(|min|)) and `range`[1] = floor(log2(|max|)).

`precision` specifies the address of an integer into which will be written the log2 value of the number of bits of precision of the format. If the smallest representable value greater than 1 is 1 + eps, then the integer addressed by `precision` will contain floor(-log2(eps)).

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shaderType` or `precisionType` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetShaderPrecisionFormat`](./glGetShaderPrecisionFormat.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
