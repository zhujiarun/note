# glEnable

> **用途 / Purpose**
>
> **中文**：
> 启用或禁用服务器端的 GL 能力
>
> **EN**：
> enable or disable server-side GL capabilities

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glEnable.xml`)

## 声明 / C Specification

```c
void glEnable(GLenum cap);
```

```c
void glDisable(GLenum cap);
```

```c
void glEnablei(GLenum cap, GLuint index);
```

```c
void glDisablei(GLenum cap, GLuint index);
```

## 参数 / Parameters

### glEnable

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `cap` | `GLenum` | Specifies a symbolic constant indicating a GL capability. |

### glDisable

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `cap` | `GLenum` | Specifies a symbolic constant indicating a GL capability. |

### glEnablei

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `cap` | `GLenum` | Specifies a symbolic constant indicating a GL capability. |
| `index` | `GLuint` | Specifies the index of the switch to disable (for `glEnablei` and `glDisablei` only). |

### glDisablei

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `cap` | `GLenum` | Specifies a symbolic constant indicating a GL capability. |
| `index` | `GLuint` | Specifies the index of the switch to disable (for `glEnablei` and `glDisablei` only). |

## 说明 / Description

`glEnable` 和 `glDisable` 用于启用和禁用各种能力。使用 `glIsEnabled` 或 `glGet` 可以确定任何能力当前的设置。除 `GL_DITHER` 和 `GL_MULTISAMPLE` 外，每项能力的初始值为 `GL_FALSE`。`GL_DITHER` 和 `GL_MULTISAMPLE` 的初始值为 `GL_TRUE`。

`glEnable` 和 `glDisable` 都只接受一个参数 `cap`，它可以取以下值之一：

GL 的某些能力是带索引的。`glEnablei` 和 `glDisablei` 用于启用和禁用带索引的能力。

**GL_BLEND** — 如果启用，则将计算得到的片元颜色值与颜色缓冲区中的值进行混合。参见 `glBlendFunc`。

**GL_CLIP_DISTANCEi** — 如果启用，则依据用户定义的第 i 个半空间对几何体进行裁剪。

**GL_COLOR_LOGIC_OP** — 如果启用，则对计算得到的片元颜色和颜色缓冲区值应用当前选定的逻辑运算。参见 `glLogicOp`。

**GL_CULL_FACE** — 如果启用，则依据多边形在窗口坐标中的绕向剔除多边形。参见 `glCullFace`。

**GL_DEBUG_OUTPUT** — 如果启用，则由调试上下文产生调试消息。禁用时，调试消息日志被静默。请注意，在非调试上下文中，即使启用了 `GL_DEBUG_OUTPUT`，可能产生的消息也极少甚至没有。

**GL_DEBUG_OUTPUT_SYNCHRONOUS** — 如果启用，则由调试上下文同步产生调试消息。如果禁用，调试消息可能异步产生。特别地，它们相对于 GL 命令的执行可能被延迟，并且调试回调函数可能在与命令执行线程不同的线程中被调用。参见 `glDebugMessageCallback`。

**GL_DEPTH_CLAMP** — 如果启用，则视锥裁剪会忽略 -w_c≤z_c≤w_c 平面方程（实际上就是不存在近平面或远平面裁剪）。参见 `glDepthRange`。

**GL_DEPTH_TEST** — 如果启用，则进行深度比较并更新深度缓冲区。请注意，即使深度缓冲区存在且深度掩码非零，若深度测试被禁用，深度缓冲区也不会被更新。参见 `glDepthFunc` 和 `glDepthRange`。

**GL_DITHER** — 如果启用，则在写入颜色缓冲区之前对颜色分量或索引进行抖动。

**GL_FRAMEBUFFER_SRGB** — 如果启用，并且与目标缓冲区相对应的帧缓冲附件的 `GL_FRAMEBUFFER_ATTACHMENT_COLOR_ENCODING` 值为 `GL_SRGB`，则目标颜色的 R、G 和 B 值（从定点转换为浮点之后）被视为以 sRGB 颜色空间编码，因而在用于混合之前先被线性化。

**GL_LINE_SMOOTH** — 如果启用，则以正确的滤波方式绘制线段；否则绘制锯齿线段。参见 `glLineWidth`。

**GL_MULTISAMPLE** — 如果启用，则在计算像素的最终颜色时使用多个片元采样。参见 `glSampleCoverage`。

**GL_POLYGON_OFFSET_FILL** — 如果启用，并且多边形以 `GL_FILL` 模式渲染，则在执行深度比较之前，为多边形片元的深度值加上一个偏移量。参见 `glPolygonOffset`。

**GL_POLYGON_OFFSET_LINE** — 如果启用，并且多边形以 `GL_LINE` 模式渲染，则在执行深度比较之前，为多边形片元的深度值加上一个偏移量。参见 `glPolygonOffset`。

**GL_POLYGON_OFFSET_POINT** — 如果启用，并且多边形以 `GL_POINT` 模式渲染，则在执行深度比较之前，为多边形片元的深度值加上一个偏移量。参见 `glPolygonOffset`。

**GL_POLYGON_SMOOTH** — 如果启用，则以正确的滤波方式绘制多边形；否则绘制锯齿多边形。为了得到正确的抗锯齿多边形，需要 alpha 缓冲区，并且必须按由前到后的顺序对多边形排序。

**GL_PRIMITIVE_RESTART** — 启用图元重启。如果启用，则任何一个将一组通用属性数组元素传输给 GL 的绘制命令，当顶点索引等于图元重启索引时将重启该图元。参见 `glPrimitiveRestartIndex`。

**GL_PRIMITIVE_RESTART_FIXED_INDEX** — 使用固定索引启用图元重启。如果启用，则任何一个将一组通用属性数组元素传输给 GL 的绘制命令，当顶点索引等于指定索引类型所对应的固定图元索引时将重启该图元。该固定索引等于 2^n−1，其中对于 `GL_UNSIGNED_BYTE` n 等于 8，对于 `GL_UNSIGNED_SHORT` n 等于 16，对于 `GL_UNSIGNED_INT` n 等于 32。

**GL_RASTERIZER_DISCARD** — 如果启用，则图元在可选的变换反馈阶段之后、光栅化之前被丢弃。此外，启用时，`glClear`、`glClearBufferData`、`glClearBufferSubData`、`glClearTexImage` 和 `glClearTexSubImage` 都被忽略。

**GL_SAMPLE_ALPHA_TO_COVERAGE** — 如果启用，则计算一个临时覆盖值，其中每一位由对应采样位置处的 alpha 值决定。该临时覆盖值随后与片元覆盖值做按位与运算。

**GL_SAMPLE_ALPHA_TO_ONE** — 如果启用，则每个采样 alpha 值都被替换为可表示的最大 alpha 值。

**GL_SAMPLE_COVERAGE** — 如果启用，则片元的覆盖值与临时覆盖值做按位与运算。如果 `GL_SAMPLE_COVERAGE_INVERT` 被设置为 `GL_TRUE`，则对覆盖值取反。参见 `glSampleCoverage`。

**GL_SAMPLE_SHADING** — 如果启用，则活动的片元着色器对每个被覆盖的采样运行一次，或以由 `GL_MIN_SAMPLE_SHADING_VALUE` 当前值所决定的比例运行。参见 `glMinSampleShading`。

**GL_SAMPLE_MASK** — 如果启用，则在着色发生之前，光栅化期间为片元生成的采样覆盖掩码将与 `GL_SAMPLE_MASK_VALUE` 的值做按位与运算。参见 `glSampleMaski`。

**GL_SCISSOR_TEST** — 如果启用，则丢弃位于裁剪矩形之外的片元。参见 `glScissor`。

**GL_STENCIL_TEST** — 如果启用，则进行模板测试并更新模板缓冲区。参见 `glStencilFunc` 和 `glStencilOp`。

**GL_TEXTURE_CUBE_MAP_SEAMLESS** — 如果启用，则以如下方式采样立方体贴图纹理：当从两个相邻面的边界处进行线性采样时，使用两个面的纹素来产生最终的采样值。禁用时，仅使用单个面的纹素来构造最终的采样值。

**GL_PROGRAM_POINT_SIZE** — 如果启用并且顶点着色器或几何着色器处于活动状态，则导出的点大小取自（可能被裁剪的）着色器内置变量 `gl_PointSize`，并被钳制到依赖于实现的点大小范围。

**English original**

`glEnable` and `glDisable` enable and disable various capabilities. Use `glIsEnabled` or `glGet` to determine the current setting of any capability. The initial value for each capability with the exception of `GL_DITHER` and `GL_MULTISAMPLE` is `GL_FALSE`. The initial value for `GL_DITHER` and `GL_MULTISAMPLE` is `GL_TRUE`.

Both `glEnable` and `glDisable` take a single argument, `cap`, which can assume one of the following values:

Some of the GL's capabilities are indexed. `glEnablei` and `glDisablei` enable and disable indexed capabilities.

**GL_BLEND** — If enabled, blend the computed fragment color values with the values in the color buffers. See `glBlendFunc`.

**GL_CLIP_DISTANCEi** — If enabled, clip geometry against user-defined half space i.

**GL_COLOR_LOGIC_OP** — If enabled, apply the currently selected logical operation to the computed fragment color and color buffer values. See `glLogicOp`.

**GL_CULL_FACE** — If enabled, cull polygons based on their winding in window coordinates. See `glCullFace`.

**GL_DEBUG_OUTPUT** — If enabled, debug messages are produced by a debug context. When disabled, the debug message log is silenced. Note that in a non-debug context, very few, if any messages might be produced, even when `GL_DEBUG_OUTPUT` is enabled.

**GL_DEBUG_OUTPUT_SYNCHRONOUS** — If enabled, debug messages are produced synchronously by a debug context. If disabled, debug messages may be produced asynchronously. In particular, they may be delayed relative to the execution of GL commands, and the debug callback function may be called from a thread other than that in which the commands are executed. See `glDebugMessageCallback`.

**GL_DEPTH_CLAMP** — If enabled, the -w_c≤z_c≤w_c plane equation is ignored by view volume clipping (effectively, there is no near or far plane clipping). See `glDepthRange`.

**GL_DEPTH_TEST** — If enabled, do depth comparisons and update the depth buffer. Note that even if the depth buffer exists and the depth mask is non-zero, the depth buffer is not updated if the depth test is disabled. See `glDepthFunc` and `glDepthRange`.

**GL_DITHER** — If enabled, dither color components or indices before they are written to the color buffer.

**GL_FRAMEBUFFER_SRGB** — If enabled and the value of `GL_FRAMEBUFFER_ATTACHMENT_COLOR_ENCODING` for the framebuffer attachment corresponding to the destination buffer is `GL_SRGB`, the R, G, and B destination color values (after conversion from fixed-point to floating-point) are considered to be encoded for the sRGB color space and hence are linearized prior to their use in blending.

**GL_LINE_SMOOTH** — If enabled, draw lines with correct filtering. Otherwise, draw aliased lines. See `glLineWidth`.

**GL_MULTISAMPLE** — If enabled, use multiple fragment samples in computing the final color of a pixel. See `glSampleCoverage`.

**GL_POLYGON_OFFSET_FILL** — If enabled, and if the polygon is rendered in `GL_FILL` mode, an offset is added to depth values of a polygon's fragments before the depth comparison is performed. See `glPolygonOffset`.

**GL_POLYGON_OFFSET_LINE** — If enabled, and if the polygon is rendered in `GL_LINE` mode, an offset is added to depth values of a polygon's fragments before the depth comparison is performed. See `glPolygonOffset`.

**GL_POLYGON_OFFSET_POINT** — If enabled, an offset is added to depth values of a polygon's fragments before the depth comparison is performed, if the polygon is rendered in `GL_POINT` mode. See `glPolygonOffset`.

**GL_POLYGON_SMOOTH** — If enabled, draw polygons with proper filtering. Otherwise, draw aliased polygons. For correct antialiased polygons, an alpha buffer is needed and the polygons must be sorted front to back.

**GL_PRIMITIVE_RESTART** — Enables primitive restarting. If enabled, any one of the draw commands which transfers a set of generic attribute array elements to the GL will restart the primitive when the index of the vertex is equal to the primitive restart index. See `glPrimitiveRestartIndex`.

**GL_PRIMITIVE_RESTART_FIXED_INDEX** — Enables primitive restarting with a fixed index. If enabled, any one of the draw commands which transfers a set of generic attribute array elements to the GL will restart the primitive when the index of the vertex is equal to the fixed primitive index for the specified index type. The fixed index is equal to 2^n−1 where n is equal to 8 for `GL_UNSIGNED_BYTE`, 16 for `GL_UNSIGNED_SHORT` and 32 for `GL_UNSIGNED_INT`.

**GL_RASTERIZER_DISCARD** — If enabled, primitives are discarded after the optional transform feedback stage, but before rasterization. Furthermore, when enabled, `glClear`, `glClearBufferData`, `glClearBufferSubData`, `glClearTexImage`, and `glClearTexSubImage` are ignored.

**GL_SAMPLE_ALPHA_TO_COVERAGE** — If enabled, compute a temporary coverage value where each bit is determined by the alpha value at the corresponding sample location. The temporary coverage value is then ANDed with the fragment coverage value.

**GL_SAMPLE_ALPHA_TO_ONE** — If enabled, each sample alpha value is replaced by the maximum representable alpha value.

**GL_SAMPLE_COVERAGE** — If enabled, the fragment's coverage is ANDed with the temporary coverage value. If `GL_SAMPLE_COVERAGE_INVERT` is set to `GL_TRUE`, invert the coverage value. See `glSampleCoverage`.

**GL_SAMPLE_SHADING** — If enabled, the active fragment shader is run once for each covered sample, or at fraction of this rate as determined by the current value of `GL_MIN_SAMPLE_SHADING_VALUE`. See `glMinSampleShading`.

**GL_SAMPLE_MASK** — If enabled, the sample coverage mask generated for a fragment during rasterization will be ANDed with the value of `GL_SAMPLE_MASK_VALUE` before shading occurs. See `glSampleMaski`.

**GL_SCISSOR_TEST** — If enabled, discard fragments that are outside the scissor rectangle. See `glScissor`.

**GL_STENCIL_TEST** — If enabled, do stencil testing and update the stencil buffer. See `glStencilFunc` and `glStencilOp`.

**GL_TEXTURE_CUBE_MAP_SEAMLESS** — If enabled, cubemap textures are sampled such that when linearly sampling from the border between two adjacent faces, texels from both faces are used to generate the final sample value. When disabled, texels from only a single face are used to construct the final sample value.

**GL_PROGRAM_POINT_SIZE** — If enabled and a vertex or geometry shader is active, then the derived point size is taken from the (potentially clipped) shader builtin `gl_PointSize` and clamped to the implementation-dependent point size range.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `cap` is not one of the values listed previously.

`GL_INVALID_VALUE` is generated by `glEnablei` and `glDisablei` if `index` is greater than or equal to the number of indexed capabilities for `cap`.

## 注意 / Notes

只有当 GL 版本为 3.1 或更高时，`GL_PRIMITIVE_RESTART` 才可用。

只有当 GL 版本为 3.2 或更高时，`GL_TEXTURE_CUBE_MAP_SEAMLESS` 才可用。

只有当 GL 版本为 4.3 或更高时，`GL_PRIMITIVE_RESTART_FIXED_INDEX` 才可用。

只有当 GL 版本为 4.3 或更高时，`GL_DEBUG_OUTPUT` 和 `GL_DEBUG_OUTPUT_SYNCHRONOUS` 才可用。

`glEnable` 或 `glDisable` 接受的任何标记同样也被 `glEnablei` 和 `glDisablei` 接受，但如果该能力不是带索引的，则 `index` 可取的最大值为零。

一般而言，把带索引的能力传给 `glEnable` 或 `glDisable`，将分别对所有索引启用或禁用该能力。

**English original**

`GL_PRIMITIVE_RESTART` is available only if the GL version is 3.1 or greater.

`GL_TEXTURE_CUBE_MAP_SEAMLESS` is available only if the GL version is 3.2 or greater.

`GL_PRIMITIVE_RESTART_FIXED_INDEX` is available only if the GL version is 4.3 or greater.

`GL_DEBUG_OUTPUT` and `GL_DEBUG_OUTPUT_SYNCHRONOUS` are available only if the GL version is 4.3 or greater.

Any token accepted by `glEnable` or `glDisable` is also accepted by `glEnablei` and `glDisablei`, but if the capability is not indexed, the maximum value that `index` may take is zero.

In general, passing an indexed capability to `glEnable` or `glDisable` will enable or disable that capability for all indices, resepectively.

## 关联查询 / Associated Gets

`glIsEnabled`

`glGet`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glDisable` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glDisablei` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glEnable`](./glEnable.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glEnablei` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glBlendFunc`](../gl-api/glBlendFunc.md), [`glCullFace`](../gl-api/glCullFace.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glDepthRange`](../gl-api/glDepthRange.md), [`glGet`](../gl-api/glGet.md), [`glIsEnabled`](../gl-api/glIsEnabled.md), [`glLineWidth`](../gl-api/glLineWidth.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glPointSize`](../gl-api/glPointSize.md), [`glPolygonMode`](../gl-api/glPolygonMode.md), [`glPolygonOffset`](../gl-api/glPolygonOffset.md), [`glSampleCoverage`](../gl-api/glSampleCoverage.md), [`glScissor`](../gl-api/glScissor.md), [`glStencilFunc`](../gl-api/glStencilFunc.md), [`glStencilOp`](../gl-api/glStencilOp.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2011-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
