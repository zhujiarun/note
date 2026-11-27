# glReadPixels

> **用途 / Purpose**
>
> **中文**：
> 从帧缓冲中读取一块像素
>
> **EN**：
> read a block of pixels from the frame buffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glReadPixels.xml`)

## 声明 / C Specification

```c
void glReadPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, void * data);
```

```c
void glReadnPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, GLsizei bufSize, void *data);
```

## 参数 / Parameters

### glReadPixels

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `GLint` | Specify the window coordinates of the first pixel that is read from the frame buffer. This location is the lower left corner of a rectangular block of pixels. |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specify the dimensions of the pixel rectangle. `width` and `height` of one correspond to a single pixel. |
| `height` | `GLsizei` | — |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`, `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, and `GL_BGRA`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. Must be one of `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_24_8`, `GL_UNSIGNED_INT_10F_11F_11F_REV`, `GL_UNSIGNED_INT_5_9_9_9_REV`, or `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`. |
| `data` | `void *` | Returns the pixel data. |

### glReadnPixels

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `GLint` | Specify the window coordinates of the first pixel that is read from the frame buffer. This location is the lower left corner of a rectangular block of pixels. |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specify the dimensions of the pixel rectangle. `width` and `height` of one correspond to a single pixel. |
| `height` | `GLsizei` | — |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`, `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, and `GL_BGRA`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. Must be one of `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_24_8`, `GL_UNSIGNED_INT_10F_11F_11F_REV`, `GL_UNSIGNED_INT_5_9_9_9_REV`, or `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `data` for `glReadnPixels` function. |
| `*data` | `void` | — |

## 说明 / Description

`glReadPixels` 和 `glReadnPixels` 从帧缓冲返回像素数据，起始像素的左下角位于位置 (`x`, `y`)，数据写入从位置 `data` 开始的客户机内存。有若干参数控制像素数据在放入客户机内存之前的处理方式。这些参数通过 `glPixelStore` 设置。本参考页描述这三条命令所指定的大多数（但并非全部）参数对 `glReadPixels` 和 `glReadnPixels` 的影响。

如果在请求一块像素时，一个非零的具名缓冲区对象被绑定到 `GL_PIXEL_PACK_BUFFER` 目标（参见 `glBindBuffer`），则 `data` 被视为该缓冲区对象数据存储中的字节偏移量，而不是指向客户机内存的指针。

`glReadPixels` 和 `glReadnPixels` 返回每个左下角位于 (x+i, y+j) 的像素的值，其中 0<=i<width 且 0<=j<height。该像素称为第 j 行中的第 i 个像素。像素按行顺序从最低行到最高行返回，每行内从左到右。

`format` 指定所返回像素值的格式；可接受的值如下：

**GL_STENCIL_INDEX** — 模板值从模板缓冲中读取。

**GL_DEPTH_COMPONENT** — 深度值从深度缓冲中读取。每个分量都被转换为浮点数，使得最小深度值映射为 0、最大值映射为 1。每个分量都被钳制到 (0, 1) 范围。

**GL_DEPTH_STENCIL** — 值取自深度缓冲和模板缓冲两者。`type` 参数必须是 `GL_UNSIGNED_INT_24_8` 或 `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`。

**GL_RED, GL_GREEN, GL_BLUE, GL_RGB, GL_BGR, GL_RGBA, GL_BGRA** — 颜色值取自颜色缓冲。

最后，索引或分量被转换为由 `type` 指定的适当格式。如果 `format` 是 `GL_STENCIL_INDEX` 且 `type` 不是 `GL_FLOAT`，则每个索引都用下表给出的掩码值进行掩码运算。如果 `type` 是 `GL_FLOAT`，则每个整数索引被转换为单精度浮点格式。

如果 `format` 是 `GL_RED`、`GL_GREEN`、`GL_BLUE`、`GL_RGB`、`GL_BGR`、`GL_RGBA` 或 `GL_BGRA` 且 `type` 不是 `GL_FLOAT`，则每个分量都乘以下表中所示的乘数。如果 type 是 `GL_FLOAT`，则每个分量原样传递（或在客户机的单精度浮点格式与 GL 所用格式不同时，转换为客户机的单精度浮点格式）。

| `type` | **索引掩码** | **分量转换** |
|---|---|---|
| `GL_UNSIGNED_BYTE` | 2^8-1 | (2^8-1)⁢c |
| `GL_BYTE` | 2^7-1 | ((2^8-1)⁢c-1)/2 |
| `GL_UNSIGNED_SHORT` | 2^16-1 | (2^16-1)⁢c |
| `GL_SHORT` | 2^15-1 | ((2^16-1)⁢c-1)/2 |
| `GL_UNSIGNED_INT` | 2^32-1 | (2^32-1)⁢c |
| `GL_INT` | 2^31-1 | ((2^32-1)⁢c-1)/2 |
| `GL_HALF_FLOAT` | 无 | c |
| `GL_FLOAT` | 无 | c |
| `GL_UNSIGNED_BYTE_3_3_2` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_BYTE_2_3_3_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_6_5` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_6_5_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_4_4_4_4` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_4_4_4_4_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_5_5_1` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_1_5_5_5_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_8_8_8_8` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_8_8_8_8_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_10_10_10_2` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_2_10_10_10_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_24_8` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_10F_11F_11F_REV` | -- | 特殊 |
| `GL_UNSIGNED_INT_5_9_9_9_REV` | -- | 特殊 |
| `GL_FLOAT_32_UNSIGNED_INT_24_8_REV` | 无 | c（仅深度） |

返回值在内存中的放置方式如下。如果 `format` 是 `GL_STENCIL_INDEX`、`GL_DEPTH_COMPONENT`、`GL_RED`、`GL_GREEN` 或 `GL_BLUE`，则返回一个值，第 j 行中第 i 个像素的数据放置在位置 (j)⁢width+i。`GL_RGB` 和 `GL_BGR` 为每个像素返回三个值，`GL_RGBA` 和 `GL_BGRA` 为每个像素返回四个值，单个像素的所有值在 `data` 中占据连续的空间。由 `glPixelStore` 设置的存储参数，例如 `GL_PACK_LSB_FIRST` 和 `GL_PACK_SWAP_BYTES`，会影响数据写入内存的方式。相关说明参见 `glPixelStore`。

只有当 `bufSize` 至少为存储所请求数据所需的大小时，`glReadnPixels` 函数才会处理该调用。否则，它将产生 `GL_INVALID_OPERATION` 错误。

**English original**

`glReadPixels` and `glReadnPixels` return pixel data from the frame buffer, starting with the pixel whose lower left corner is at location (`x`, `y`), into client memory starting at location `data`. Several parameters control the processing of the pixel data before it is placed into client memory. These parameters are set with `glPixelStore`. This reference page describes the effects on `glReadPixels` and `glReadnPixels` of most, but not all of the parameters specified by these three commands.

If a non-zero named buffer object is bound to the `GL_PIXEL_PACK_BUFFER` target (see `glBindBuffer`) while a block of pixels is requested, `data` is treated as a byte offset into the buffer object's data store rather than a pointer to client memory.

`glReadPixels` and `glReadnPixels` return values from each pixel with lower left corner at (x+i, y+j) for 0<=i<width and 0<=j<height. This pixel is said to be the ith pixel in the jth row. Pixels are returned in row order from the lowest to the highest row, left to right in each row.

`format` specifies the format for the returned pixel values; accepted values are:

**GL_STENCIL_INDEX** — Stencil values are read from the stencil buffer.

**GL_DEPTH_COMPONENT** — Depth values are read from the depth buffer. Each component is converted to floating point such that the minimum depth value maps to 0 and the maximum value maps to 1. Each component is clamped to the range (0, 1).

**GL_DEPTH_STENCIL** — Values are taken from both the depth and stencil buffers. The `type` parameter must be `GL_UNSIGNED_INT_24_8` or `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`.

**GL_RED, GL_GREEN, GL_BLUE, GL_RGB, GL_BGR, GL_RGBA, GL_BGRA** — Color values are taken from the color buffer.

Finally, the indices or components are converted to the proper format, as specified by `type`. If `format` is `GL_STENCIL_INDEX` and `type` is not `GL_FLOAT`, each index is masked with the mask value given in the following table. If `type` is `GL_FLOAT`, then each integer index is converted to single-precision floating-point format.

If `format` is `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, or `GL_BGRA` and `type` is not `GL_FLOAT`, each component is multiplied by the multiplier shown in the following table. If type is `GL_FLOAT`, then each component is passed as is (or converted to the client's single-precision floating-point format if it is different from the one used by the GL).

| `type` | **Index Mask** | **Component Conversion** |
|---|---|---|
| `GL_UNSIGNED_BYTE` | 2^8-1 | (2^8-1)⁢c |
| `GL_BYTE` | 2^7-1 | ((2^8-1)⁢c-1)/2 |
| `GL_UNSIGNED_SHORT` | 2^16-1 | (2^16-1)⁢c |
| `GL_SHORT` | 2^15-1 | ((2^16-1)⁢c-1)/2 |
| `GL_UNSIGNED_INT` | 2^32-1 | (2^32-1)⁢c |
| `GL_INT` | 2^31-1 | ((2^32-1)⁢c-1)/2 |
| `GL_HALF_FLOAT` | none | c |
| `GL_FLOAT` | none | c |
| `GL_UNSIGNED_BYTE_3_3_2` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_BYTE_2_3_3_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_6_5` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_6_5_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_4_4_4_4` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_4_4_4_4_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_5_5_5_1` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_SHORT_1_5_5_5_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_8_8_8_8` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_8_8_8_8_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_10_10_10_2` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_2_10_10_10_REV` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_24_8` | 2^N-1 | (2^N-1)⁢c |
| `GL_UNSIGNED_INT_10F_11F_11F_REV` | -- | Special |
| `GL_UNSIGNED_INT_5_9_9_9_REV` | -- | Special |
| `GL_FLOAT_32_UNSIGNED_INT_24_8_REV` | none | c (Depth Only) |

Return values are placed in memory as follows. If `format` is `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_RED`, `GL_GREEN`, or `GL_BLUE`, a single value is returned and the data for the ith pixel in the jth row is placed in location (j)⁢width+i. `GL_RGB` and `GL_BGR` return three values, `GL_RGBA` and `GL_BGRA` return four values for each pixel, with all values corresponding to a single pixel occupying contiguous space in `data`. Storage parameters set by `glPixelStore`, such as `GL_PACK_LSB_FIRST` and `GL_PACK_SWAP_BYTES`, affect the way that data is written into memory. See `glPixelStore` for a description.

`glReadnPixels` function will only handle the call if `bufSize` is at least of the size required to store the requested data. Otherwise, it will generate a `GL_INVALID_OPERATION` error.

## 注意 / Notes

位于与当前 GL 上下文相连的窗口之外的像素，其值是未定义的。

如果产生错误，`data` 的内容不会发生任何改变。

**English original**

Values for pixels that lie outside the window connected to the current GL context are undefined.

If an error is generated, no change is made to the contents of `data`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `format` or `type` is not an accepted value.

`GL_INVALID_VALUE` is generated if either `width` or `height` is negative.

`GL_INVALID_OPERATION` is generated if `format` is `GL_STENCIL_INDEX` and there is no stencil buffer.

`GL_INVALID_OPERATION` is generated if `format` is `GL_DEPTH_COMPONENT` and there is no depth buffer.

`GL_INVALID_OPERATION` is generated if `format` is `GL_DEPTH_STENCIL` and there is no depth buffer or if there is no stencil buffer.

`GL_INVALID_ENUM` is generated if `format` is `GL_DEPTH_STENCIL` and `type` is not `GL_UNSIGNED_INT_24_8` or `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, or `GL_UNSIGNED_SHORT_5_6_5_REV` and `format` is not `GL_RGB`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, or `GL_UNSIGNED_INT_2_10_10_10_REV` and `format` is neither `GL_RGBA` nor `GL_BGRA`.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and the data would be packed to the buffer object such that the memory writes required would exceed the data store size.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and `data` is not evenly divisible into the number of bytes needed to store in memory a datum indicated by `type`.

`GL_INVALID_OPERATION` is generated if `GL_READ_FRAMEBUFFER_BINDING` is non-zero, the read framebuffer is complete, and the value of `GL_SAMPLE_BUFFERS` for the read framebuffer is greater than zero.

`GL_INVALID_OPERATION` is generated by `glReadnPixels` if the buffer size required to store the requested data is greater than `bufSize`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_PIXEL_PACK_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glReadPixels`](./glReadPixels.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glReadnPixels` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glPixelStore`](../gl-api/glPixelStore.md), [`glReadBuffer`](../gl-api/glReadBuffer.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
