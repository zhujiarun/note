# glPixelStore

> **用途 / Purpose**
>
> **中文**：
> 设置像素存储模式
>
> **EN**：
> set pixel storage modes

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPixelStore.xml`)

## 声明 / C Specification

```c
void glPixelStoref(GLenum pname, GLfloat param);
```

```c
void glPixelStorei(GLenum pname, GLint param);
```

## 参数 / Parameters

### glPixelStoref

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the symbolic name of the parameter to be set. Six values affect the packing of pixel data into memory: `GL_PACK_SWAP_BYTES`, `GL_PACK_LSB_FIRST`, `GL_PACK_ROW_LENGTH`, `GL_PACK_IMAGE_HEIGHT`, `GL_PACK_SKIP_PIXELS`, `GL_PACK_SKIP_ROWS`, `GL_PACK_SKIP_IMAGES`, and `GL_PACK_ALIGNMENT`. Six more affect the unpacking of pixel data from memory: `GL_UNPACK_SWAP_BYTES`, `GL_UNPACK_LSB_FIRST`, `GL_UNPACK_ROW_LENGTH`, `GL_UNPACK_IMAGE_HEIGHT`, `GL_UNPACK_SKIP_PIXELS`, `GL_UNPACK_SKIP_ROWS`, `GL_UNPACK_SKIP_IMAGES`, and `GL_UNPACK_ALIGNMENT`. |
| `param` | `GLfloat` | Specifies the value that `pname` is set to. |

### glPixelStorei

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the symbolic name of the parameter to be set. Six values affect the packing of pixel data into memory: `GL_PACK_SWAP_BYTES`, `GL_PACK_LSB_FIRST`, `GL_PACK_ROW_LENGTH`, `GL_PACK_IMAGE_HEIGHT`, `GL_PACK_SKIP_PIXELS`, `GL_PACK_SKIP_ROWS`, `GL_PACK_SKIP_IMAGES`, and `GL_PACK_ALIGNMENT`. Six more affect the unpacking of pixel data from memory: `GL_UNPACK_SWAP_BYTES`, `GL_UNPACK_LSB_FIRST`, `GL_UNPACK_ROW_LENGTH`, `GL_UNPACK_IMAGE_HEIGHT`, `GL_UNPACK_SKIP_PIXELS`, `GL_UNPACK_SKIP_ROWS`, `GL_UNPACK_SKIP_IMAGES`, and `GL_UNPACK_ALIGNMENT`. |
| `param` | `GLint` | Specifies the value that `pname` is set to. |

## 说明 / Description

`glPixelStore` 设置像素存储模式，这些模式影响后续 `glReadPixels` 的操作以及纹理图案的解包（参见 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glTexSubImage1D`、`glTexSubImage2D`、`glTexSubImage3D`）、`glCompressedTexImage1D`、`glCompressedTexImage2D`、`glCompressedTexImage3D`、`glCompressedTexSubImage1D`、`glCompressedTexSubImage2D` 或 `glCompressedTexSubImage1D`。

`pname` 是表示要设置哪个参数的符号常量，而 `param` 是新的取值。十二个存储参数中有六个影响像素数据如何被返回到客户端内存。它们如下：

**GL_PACK_SWAP_BYTES** — 若为真，则多字节颜色分量、深度分量或模板索引的字节序被反转。也就是说，如果一个四字节分量由字节 b_0、b_1、b_2、b_3 组成，则当 `GL_PACK_SWAP_BYTES` 为真时它在内存中按 b_3、b_2、b_1、b_0 存储。`GL_PACK_SWAP_BYTES` 对像素内各分量的内存顺序没有影响，只影响分量或索引内部各字节的顺序。例如，`GL_RGB` 格式像素的三个分量总是按红色在前、绿色其次、蓝色最后存储，与 `GL_PACK_SWAP_BYTES` 的取值无关。

**GL_PACK_LSB_FIRST** — 若为真，则字节内的位序从最低有效位到最高有效位排列；否则，每个字节中的第一位是最高有效位。

**GL_PACK_ROW_LENGTH** — 若大于 0，`GL_PACK_ROW_LENGTH` 定义一行中的像素数。如果一行的第一个像素被放在内存中的位置 p，则下一行的第一个像素的位置通过跳过

k=(n⁢l, (a/s)⁢((s⁢n⁢l)/a)⁢s>=a, s<a)

个分量或索引得到，其中 n 是一个像素中分量或索引的数目，l 是一行中的像素数（若 `GL_PACK_ROW_LENGTH` 大于 0 则取其值，否则取该像素例程的 width 参数），a 是 `GL_PACK_ALIGNMENT` 的值，s 是单个分量的字节大小（若 a<s，则视同 a=s）。在 1 位值的情况下，下一行的位置通过跳过

k=8⁢a⁢((n⁢l)/(8⁢a))

个分量或索引得到。

本描述中的“分量”一词指非索引值红、绿、蓝、透明度和深度。例如，存储格式 `GL_RGB` 每像素有三个分量：先是红色，然后是绿色，最后是蓝色。

**GL_PACK_IMAGE_HEIGHT** — 若大于 0，`GL_PACK_IMAGE_HEIGHT` 定义三维纹理卷中一幅图像的像素数，其中“图像”定义为所有共享同一第三维索引的像素。如果一行的第一个像素被放在内存中的位置 p，则下一行的第一个像素的位置通过跳过

k=(n⁢l⁢h, (a/s)⁢((s⁢n⁢l⁢h)/a)⁢s>=a, s<a)

个分量或索引得到，其中 n 是一个像素中分量或索引的数目，l 是一行中的像素数（若 `GL_PACK_ROW_LENGTH` 大于 0 则取其值，否则取 `glTexImage3D` 的 width 参数），h 是一幅像素图像中的行数（若 `GL_PACK_IMAGE_HEIGHT` 大于 0 则取其值，否则取 `glTexImage3D` 例程的 height 参数），a 是 `GL_PACK_ALIGNMENT` 的值，s 是单个分量的字节大小（若 a<s，则视同 a=s）。

本描述中的“分量”一词指非索引值红、绿、蓝、透明度和深度。例如，存储格式 `GL_RGB` 每像素有三个分量：先是红色，然后是绿色，最后是蓝色。

**GL_PACK_SKIP_PIXELS、GL_PACK_SKIP_ROWS 和 GL_PACK_SKIP_IMAGES** — 提供这些值是为了方便程序员；它们所提供的一切功能都可以简单地通过递增传给 `glReadPixels` 的指针来复制。将 `GL_PACK_SKIP_PIXELS` 设为 i 等价于将指针递增 i⁢n 个分量或索引，其中 n 是每个像素中分量或索引的数目。将 `GL_PACK_SKIP_ROWS` 设为 j 等价于将指针递增 j⁢m 个分量或索引，其中 m 是每行中分量或索引的数目，正如在 `GL_PACK_ROW_LENGTH` 一节中刚刚计算的那样。将 `GL_PACK_SKIP_IMAGES` 设为 k 等价于将指针递增 k⁢p，其中 p 是每幅图像中分量或索引的数目，正如在 `GL_PACK_IMAGE_HEIGHT` 一节中所计算的那样。

**GL_PACK_ALIGNMENT** — 指定内存中每一像素行起始处的对齐要求。允许的取值为 1（字节对齐）、2（行按偶数字节对齐）、4（字对齐）和 8（行从双字边界开始）。

十二个存储参数中的另外六个影响像素数据如何从客户端内存中读取。这些值对 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glTexSubImage1D`、`glTexSubImage2D` 和 `glTexSubImage3D` 有重要意义。

它们如下：

**GL_UNPACK_SWAP_BYTES** — 若为真，则多字节颜色分量、深度分量或模板索引的字节序被反转。也就是说，如果一个四字节分量由字节 b_0、b_1、b_2、b_3 组成，则当 `GL_UNPACK_SWAP_BYTES` 为真时从内存中按 b_3、b_2、b_1、b_0 取出。`GL_UNPACK_SWAP_BYTES` 对像素内各分量的内存顺序没有影响，只影响分量或索引内部各字节的顺序。例如，`GL_RGB` 格式像素的三个分量总是按红色在前、绿色其次、蓝色最后存储，与 `GL_UNPACK_SWAP_BYTES` 的取值无关。

**GL_UNPACK_LSB_FIRST** — 若为真，则字节内的位序从最低有效位到最高有效位排列；否则，每个字节中的第一位是最高有效位。

**GL_UNPACK_ROW_LENGTH** — 若大于 0，`GL_UNPACK_ROW_LENGTH` 定义一行中的像素数。如果一行的第一个像素被放在内存中的位置 p，则下一行的第一个像素的位置通过跳过

k=(n⁢l, (a/s)⁢((s⁢n⁢l)/a)⁢s>=a, s<a)

个分量或索引得到，其中 n 是一个像素中分量或索引的数目，l 是一行中的像素数（若 `GL_UNPACK_ROW_LENGTH` 大于 0 则取其值，否则取该像素例程的 width 参数），a 是 `GL_UNPACK_ALIGNMENT` 的值，s 是单个分量的字节大小（若 a<s，则视同 a=s）。在 1 位值的情况下，下一行的位置通过跳过

k=8⁢a⁢((n⁢l)/(8⁢a))

个分量或索引得到。

本描述中的“分量”一词指非索引值红、绿、蓝、透明度和深度。例如，存储格式 `GL_RGB` 每像素有三个分量：先是红色，然后是绿色，最后是蓝色。

**GL_UNPACK_IMAGE_HEIGHT** — 若大于 0，`GL_UNPACK_IMAGE_HEIGHT` 定义三维纹理卷一幅图像中的像素数。其中“图像”定义为所有共享同一第三维索引的像素。如果一行的第一个像素被放在内存中的位置 p，则下一行的第一个像素的位置通过跳过

k=(n⁢l⁢h, (a/s)⁢((s⁢n⁢l⁢h)/a)⁢s>=a, s<a)

个分量或索引得到，其中 n 是一个像素中分量或索引的数目，l 是一行中的像素数（若 `GL_UNPACK_ROW_LENGTH` 大于 0 则取其值，否则取 `glTexImage3D` 的 width 参数），h 是一幅图像中的行数（若 `GL_UNPACK_IMAGE_HEIGHT` 大于 0 则取其值，否则取 `glTexImage3D` 的 height 参数），a 是 `GL_UNPACK_ALIGNMENT` 的值，s 是单个分量的字节大小（若 a<s，则视同 a=s）。

本描述中的“分量”一词指非索引值红、绿、蓝、透明度和深度。例如，存储格式 `GL_RGB` 每像素有三个分量：先是红色，然后是绿色，最后是蓝色。

**GL_UNPACK_SKIP_PIXELS 和 GL_UNPACK_SKIP_ROWS** — 提供这些值是为了方便程序员；它们所提供的一切功能都可以通过递增传给 `glTexImage1D`、`glTexImage2D`、`glTexSubImage1D` 或 `glTexSubImage2D` 的指针来复制。将 `GL_UNPACK_SKIP_PIXELS` 设为 i 等价于将指针递增 i⁢n 个分量或索引，其中 n 是每个像素中分量或索引的数目。将 `GL_UNPACK_SKIP_ROWS` 设为 j 等价于将指针递增 j⁢k 个分量或索引，其中 k 是每行中分量或索引的数目，正如在 `GL_UNPACK_ROW_LENGTH` 一节中刚刚计算的那样。

**GL_UNPACK_ALIGNMENT** — 指定内存中每一像素行起始处的对齐要求。允许的取值为 1（字节对齐）、2（行按偶数字节对齐）、4（字对齐）和 8（行从双字边界开始）。

下表给出了可用 `glPixelStore` 设置的每个存储参数的类型、初始值以及有效取值范围。

| **`pname`** | **类型** | **初始值** | **有效范围** |
|---|---|---|---|
| `GL_PACK_SWAP_BYTES` | 布尔 | false | true 或 false |
| `GL_PACK_LSB_FIRST` | 布尔 | false | true 或 false |
| `GL_PACK_ROW_LENGTH` | 整数 | 0 | (0, ∞) |
| `GL_PACK_IMAGE_HEIGHT` | 整数 | 0 | (0, ∞) |
| `GL_PACK_SKIP_ROWS` | 整数 | 0 | (0, ∞) |
| `GL_PACK_SKIP_PIXELS` | 整数 | 0 | (0, ∞) |
| `GL_PACK_SKIP_IMAGES` | 整数 | 0 | (0, ∞) |
| `GL_PACK_ALIGNMENT` | 整数 | 4 | 1、2、4 或 8 |
| `GL_UNPACK_SWAP_BYTES` | 布尔 | false | true 或 false |
| `GL_UNPACK_LSB_FIRST` | 布尔 | false | true 或 false |
| `GL_UNPACK_ROW_LENGTH` | 整数 | 0 | (0, ∞) |
| `GL_UNPACK_IMAGE_HEIGHT` | 整数 | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_ROWS` | 整数 | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_PIXELS` | 整数 | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_IMAGES` | 整数 | 0 | (0, ∞) |
| `GL_UNPACK_ALIGNMENT` | 整数 | 4 | 1、2、4 或 8 |

`glPixelStoref` 可用于设置任意的像素存储参数。如果参数类型是布尔型，那么当 `param` 为 0 时该参数为 false；否则被设置为 true。如果 `pname` 是整数类型参数，则 `param` 被四舍五入到最接近的整数。

同样，`glPixelStorei` 也可用于设置任意的像素存储参数。如果 `param` 为 0 则布尔参数被设置为 false，否则为 true。

**English original**

`glPixelStore` sets pixel storage modes that affect the operation of subsequent `glReadPixels` as well as the unpacking of texture patterns (see `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glTexSubImage1D`, `glTexSubImage2D`, `glTexSubImage3D`), `glCompressedTexImage1D`, `glCompressedTexImage2D`, `glCompressedTexImage3D`, `glCompressedTexSubImage1D`, `glCompressedTexSubImage2D` or `glCompressedTexSubImage1D`.

`pname` is a symbolic constant indicating the parameter to be set, and `param` is the new value. Six of the twelve storage parameters affect how pixel data is returned to client memory. They are as follows:

**GL_PACK_SWAP_BYTES** — If true, byte ordering for multibyte color components, depth components, or stencil indices is reversed. That is, if a four-byte component consists of bytes b_0, b_1, b_2, b_3, it is stored in memory as b_3, b_2, b_1, b_0 if `GL_PACK_SWAP_BYTES` is true. `GL_PACK_SWAP_BYTES` has no effect on the memory order of components within a pixel, only on the order of bytes within components or indices. For example, the three components of a `GL_RGB` format pixel are always stored with red first, green second, and blue third, regardless of the value of `GL_PACK_SWAP_BYTES`.

**GL_PACK_LSB_FIRST** — If true, bits are ordered within a byte from least significant to most significant; otherwise, the first bit in each byte is the most significant one.

**GL_PACK_ROW_LENGTH** — If greater than 0, `GL_PACK_ROW_LENGTH` defines the number of pixels in a row. If the first pixel of a row is placed at location p in memory, then the location of the first pixel of the next row is obtained by skipping

k=(n⁢l, (a/s)⁢((s⁢n⁢l)/a)⁢s>=a, s<a)

components or indices, where n is the number of components or indices in a pixel, l is the number of pixels in a row (`GL_PACK_ROW_LENGTH` if it is greater than 0, the width argument to the pixel routine otherwise), a is the value of `GL_PACK_ALIGNMENT`, and s is the size, in bytes, of a single component (if a<s, then it is as if a=s). In the case of 1-bit values, the location of the next row is obtained by skipping

k=8⁢a⁢((n⁢l)/(8⁢a))

components or indices.

The word component in this description refers to the nonindex values red, green, blue, alpha, and depth. Storage format `GL_RGB`, for example, has three components per pixel: first red, then green, and finally blue.

**GL_PACK_IMAGE_HEIGHT** — If greater than 0, `GL_PACK_IMAGE_HEIGHT` defines the number of pixels in an image three-dimensional texture volume, where ``image'' is defined by all pixels sharing the same third dimension index. If the first pixel of a row is placed at location p in memory, then the location of the first pixel of the next row is obtained by skipping

k=(n⁢l⁢h, (a/s)⁢((s⁢n⁢l⁢h)/a)⁢s>=a, s<a)

components or indices, where n is the number of components or indices in a pixel, l is the number of pixels in a row (`GL_PACK_ROW_LENGTH` if it is greater than 0, the width argument to `glTexImage3D` otherwise), h is the number of rows in a pixel image (`GL_PACK_IMAGE_HEIGHT` if it is greater than 0, the height argument to the `glTexImage3D` routine otherwise), a is the value of `GL_PACK_ALIGNMENT`, and s is the size, in bytes, of a single component (if a<s, then it is as if a=s).

The word component in this description refers to the nonindex values red, green, blue, alpha, and depth. Storage format `GL_RGB`, for example, has three components per pixel: first red, then green, and finally blue.

**GL_PACK_SKIP_PIXELS, GL_PACK_SKIP_ROWS, and GL_PACK_SKIP_IMAGES** — These values are provided as a convenience to the programmer; they provide no functionality that cannot be duplicated simply by incrementing the pointer passed to `glReadPixels`. Setting `GL_PACK_SKIP_PIXELS` to i is equivalent to incrementing the pointer by i⁢n components or indices, where n is the number of components or indices in each pixel. Setting `GL_PACK_SKIP_ROWS` to j is equivalent to incrementing the pointer by j⁢m components or indices, where m is the number of components or indices per row, as just computed in the `GL_PACK_ROW_LENGTH` section. Setting `GL_PACK_SKIP_IMAGES` to k is equivalent to incrementing the pointer by k⁢p, where p is the number of components or indices per image, as computed in the `GL_PACK_IMAGE_HEIGHT` section.

**GL_PACK_ALIGNMENT** — Specifies the alignment requirements for the start of each pixel row in memory. The allowable values are 1 (byte-alignment), 2 (rows aligned to even-numbered bytes), 4 (word-alignment), and 8 (rows start on double-word boundaries).

The other six of the twelve storage parameters affect how pixel data is read from client memory. These values are significant for `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glTexSubImage1D`, `glTexSubImage2D`, and `glTexSubImage3D`

They are as follows:

**GL_UNPACK_SWAP_BYTES** — If true, byte ordering for multibyte color components, depth components, or stencil indices is reversed. That is, if a four-byte component consists of bytes b_0, b_1, b_2, b_3, it is taken from memory as b_3, b_2, b_1, b_0 if `GL_UNPACK_SWAP_BYTES` is true. `GL_UNPACK_SWAP_BYTES` has no effect on the memory order of components within a pixel, only on the order of bytes within components or indices. For example, the three components of a `GL_RGB` format pixel are always stored with red first, green second, and blue third, regardless of the value of `GL_UNPACK_SWAP_BYTES`.

**GL_UNPACK_LSB_FIRST** — If true, bits are ordered within a byte from least significant to most significant; otherwise, the first bit in each byte is the most significant one.

**GL_UNPACK_ROW_LENGTH** — If greater than 0, `GL_UNPACK_ROW_LENGTH` defines the number of pixels in a row. If the first pixel of a row is placed at location p in memory, then the location of the first pixel of the next row is obtained by skipping

k=(n⁢l, (a/s)⁢((s⁢n⁢l)/a)⁢s>=a, s<a)

components or indices, where n is the number of components or indices in a pixel, l is the number of pixels in a row (`GL_UNPACK_ROW_LENGTH` if it is greater than 0, the width argument to the pixel routine otherwise), a is the value of `GL_UNPACK_ALIGNMENT`, and s is the size, in bytes, of a single component (if a<s, then it is as if a=s). In the case of 1-bit values, the location of the next row is obtained by skipping

k=8⁢a⁢((n⁢l)/(8⁢a))

components or indices.

The word component in this description refers to the nonindex values red, green, blue, alpha, and depth. Storage format `GL_RGB`, for example, has three components per pixel: first red, then green, and finally blue.

**GL_UNPACK_IMAGE_HEIGHT** — If greater than 0, `GL_UNPACK_IMAGE_HEIGHT` defines the number of pixels in an image of a three-dimensional texture volume. Where ``image'' is defined by all pixel sharing the same third dimension index. If the first pixel of a row is placed at location p in memory, then the location of the first pixel of the next row is obtained by skipping

k=(n⁢l⁢h, (a/s)⁢((s⁢n⁢l⁢h)/a)⁢s>=a, s<a)

components or indices, where n is the number of components or indices in a pixel, l is the number of pixels in a row (`GL_UNPACK_ROW_LENGTH` if it is greater than 0, the width argument to `glTexImage3D` otherwise), h is the number of rows in an image (`GL_UNPACK_IMAGE_HEIGHT` if it is greater than 0, the height argument to `glTexImage3D` otherwise), a is the value of `GL_UNPACK_ALIGNMENT`, and s is the size, in bytes, of a single component (if a<s, then it is as if a=s).

The word component in this description refers to the nonindex values red, green, blue, alpha, and depth. Storage format `GL_RGB`, for example, has three components per pixel: first red, then green, and finally blue.

**GL_UNPACK_SKIP_PIXELS and GL_UNPACK_SKIP_ROWS** — These values are provided as a convenience to the programmer; they provide no functionality that cannot be duplicated by incrementing the pointer passed to `glTexImage1D`, `glTexImage2D`, `glTexSubImage1D` or `glTexSubImage2D`. Setting `GL_UNPACK_SKIP_PIXELS` to i is equivalent to incrementing the pointer by i⁢n components or indices, where n is the number of components or indices in each pixel. Setting `GL_UNPACK_SKIP_ROWS` to j is equivalent to incrementing the pointer by j⁢k components or indices, where k is the number of components or indices per row, as just computed in the `GL_UNPACK_ROW_LENGTH` section.

**GL_UNPACK_ALIGNMENT** — Specifies the alignment requirements for the start of each pixel row in memory. The allowable values are 1 (byte-alignment), 2 (rows aligned to even-numbered bytes), 4 (word-alignment), and 8 (rows start on double-word boundaries).

The following table gives the type, initial value, and range of valid values for each storage parameter that can be set with `glPixelStore`.

| **`pname`** | **Type** | **Initial Value** | **Valid Range** |
|---|---|---|---|
| `GL_PACK_SWAP_BYTES` | boolean | false | true or false |
| `GL_PACK_LSB_FIRST` | boolean | false | true or false |
| `GL_PACK_ROW_LENGTH` | integer | 0 | (0, ∞) |
| `GL_PACK_IMAGE_HEIGHT` | integer | 0 | (0, ∞) |
| `GL_PACK_SKIP_ROWS` | integer | 0 | (0, ∞) |
| `GL_PACK_SKIP_PIXELS` | integer | 0 | (0, ∞) |
| `GL_PACK_SKIP_IMAGES` | integer | 0 | (0, ∞) |
| `GL_PACK_ALIGNMENT` | integer | 4 | 1, 2, 4, or 8 |
| `GL_UNPACK_SWAP_BYTES` | boolean | false | true or false |
| `GL_UNPACK_LSB_FIRST` | boolean | false | true or false |
| `GL_UNPACK_ROW_LENGTH` | integer | 0 | (0, ∞) |
| `GL_UNPACK_IMAGE_HEIGHT` | integer | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_ROWS` | integer | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_PIXELS` | integer | 0 | (0, ∞) |
| `GL_UNPACK_SKIP_IMAGES` | integer | 0 | (0, ∞) |
| `GL_UNPACK_ALIGNMENT` | integer | 4 | 1, 2, 4, or 8 |

`glPixelStoref` can be used to set any pixel store parameter. If the parameter type is boolean, then if `param` is 0, the parameter is false; otherwise it is set to true. If `pname` is an integer type parameter, `param` is rounded to the nearest integer.

Likewise, `glPixelStorei` can also be used to set any of the pixel store parameters. Boolean parameters are set to false if `param` is 0 and true otherwise.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_VALUE` is generated if a negative row length, pixel skip, or row skip value is specified, or if alignment is specified as other than 1, 2, 4, or 8.

## 关联查询 / Associated Gets

`glGet` with argument `GL_PACK_SWAP_BYTES`

`glGet` with argument `GL_PACK_LSB_FIRST`

`glGet` with argument `GL_PACK_ROW_LENGTH`

`glGet` with argument `GL_PACK_IMAGE_HEIGHT`

`glGet` with argument `GL_PACK_SKIP_ROWS`

`glGet` with argument `GL_PACK_SKIP_PIXELS`

`glGet` with argument `GL_PACK_SKIP_IMAGES`

`glGet` with argument `GL_PACK_ALIGNMENT`

`glGet` with argument `GL_UNPACK_SWAP_BYTES`

`glGet` with argument `GL_UNPACK_LSB_FIRST`

`glGet` with argument `GL_UNPACK_ROW_LENGTH`

`glGet` with argument `GL_UNPACK_IMAGE_HEIGHT`

`glGet` with argument `GL_UNPACK_SKIP_ROWS`

`glGet` with argument `GL_UNPACK_SKIP_PIXELS`

`glGet` with argument `GL_UNPACK_SKIP_IMAGES`

`glGet` with argument `GL_UNPACK_ALIGNMENT`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPixelStoref` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPixelStorei` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glReadPixels`](../gl-api/glReadPixels.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage2D`](../gl-api/glCompressedTexImage2D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md).

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
