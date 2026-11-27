# glLogicOp

> **用途 / Purpose**
>
> **中文**：
> 为渲染指定一个逻辑像素操作
>
> **EN**：
> specify a logical pixel operation for rendering

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glLogicOp.xml`)

## 声明 / C Specification

```c
void glLogicOp(GLenum opcode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `opcode` | `GLenum` | Specifies a symbolic constant that selects a logical operation. The following symbols are accepted: `GL_CLEAR`, `GL_SET`, `GL_COPY`, `GL_COPY_INVERTED`, `GL_NOOP`, `GL_INVERT`, `GL_AND`, `GL_NAND`, `GL_OR`, `GL_NOR`, `GL_XOR`, `GL_EQUIV`, `GL_AND_REVERSE`, `GL_AND_INVERTED`, `GL_OR_REVERSE`, and `GL_OR_INVERTED`. The initial value is `GL_COPY`. |

## 说明 / Description

`glLogicOp` 指定一个逻辑操作，该操作在启用时施加于传入的 RGBA 颜色与帧缓冲中对应位置的 RGBA 颜色之间。要启用或禁用该逻辑操作，请调用 `glEnable` 和 `glDisable` 并使用符号常量 `GL_COLOR_LOGIC_OP`。其初始值为禁用。

| **操作码** | **结果运算** |
|---|---|
| `GL_CLEAR` | 0 |
| `GL_SET` | 1 |
| `GL_COPY` | s |
| `GL_COPY_INVERTED` | ~s |
| `GL_NOOP` | d |
| `GL_INVERT` | ~d |
| `GL_AND` | s & d |
| `GL_NAND` | ~(s & d) |
| `GL_OR` | s \| d |
| `GL_NOR` | ~(s \| d) |
| `GL_XOR` | s ^ d |
| `GL_EQUIV` | ~(s ^ d) |
| `GL_AND_REVERSE` | s & ~d |
| `GL_AND_INVERTED` | ~s & d |
| `GL_OR_REVERSE` | s \| ~d |
| `GL_OR_INVERTED` | ~s \| d |

`opcode` 是从上述列表中选取的符号常量。在对逻辑操作的说明中，s 表示传入的颜色，d 表示帧缓冲中的颜色。这里使用标准的 C 语言运算符。正如这些位运算符所暗示的，逻辑操作是独立地施加于源颜色和目标颜色的每一对二进制位上的。

**English original**

`glLogicOp` specifies a logical operation that, when enabled, is applied between the incoming RGBA color and the RGBA color at the corresponding location in the frame buffer. To enable or disable the logical operation, call `glEnable` and `glDisable` using the symbolic constant `GL_COLOR_LOGIC_OP`. The initial value is disabled.

| **Opcode** | **Resulting Operation** |
|---|---|
| `GL_CLEAR` | 0 |
| `GL_SET` | 1 |
| `GL_COPY` | s |
| `GL_COPY_INVERTED` | ~s |
| `GL_NOOP` | d |
| `GL_INVERT` | ~d |
| `GL_AND` | s & d |
| `GL_NAND` | ~(s & d) |
| `GL_OR` | s \| d |
| `GL_NOR` | ~(s \| d) |
| `GL_XOR` | s ^ d |
| `GL_EQUIV` | ~(s ^ d) |
| `GL_AND_REVERSE` | s & ~d |
| `GL_AND_INVERTED` | ~s & d |
| `GL_OR_REVERSE` | s \| ~d |
| `GL_OR_INVERTED` | ~s \| d |

`opcode` is a symbolic constant chosen from the list above. In the explanation of the logical operations, s represents the incoming color and d represents the color in the frame buffer. Standard C-language operators are used. As these bitwise operators suggest, the logical operation is applied independently to each bit pair of the source and destination colors.

## 注意 / Notes

当启用了多于一个 RGBA 颜色缓冲用于绘制时，逻辑操作会对每个启用的缓冲分别执行，并以该缓冲的内容作为目标值（参见 `glDrawBuffer`）。

逻辑操作对浮点绘制缓冲没有影响。不过，如果启用了 `GL_COLOR_LOGIC_OP`，在这种情况下混合仍然被禁用。

**English original**

When more than one RGBA color buffer is enabled for drawing, logical operations are performed separately for each enabled buffer, using for the destination value the contents of that buffer (see `glDrawBuffer`).

Logic operations have no effect on floating point draw buffers. However, if `GL_COLOR_LOGIC_OP` is enabled, blending is still disabled in this case.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `opcode` is not an accepted value.

## 关联查询 / Associated Gets

`glGet` with argument `GL_LOGIC_OP_MODE`.

`glIsEnabled` with argument `GL_COLOR_LOGIC_OP`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glLogicOp`](./glLogicOp.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendFunc`](../gl-api/glBlendFunc.md), [`glDrawBuffer`](../gl-api/glDrawBuffer.md), [`glEnable`](../gl-api/glEnable.md), [`glStencilOp`](../gl-api/glStencilOp.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
