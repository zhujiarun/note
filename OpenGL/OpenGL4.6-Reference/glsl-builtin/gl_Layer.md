# gl_Layer

> **用途 / Purpose**
>
> **中文**：
> 包含多层帧缓冲附件中所选的层
>
> **EN**：
> contains the selected layer of a multi-layer framebuffer attachment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_Layer.xml`)

## 声明 / C Specification

## 说明 / Description

在几何语言中，`gl_Layer` 用于在多层帧缓冲附件中选择特定的层（或立方体贴图的面与层）。实际使用的层来自正在被着色图元中的某个顶点。层来自哪一个顶点是未定义的，因此建议为图元中的所有顶点向 `gl_Layer` 写入相同的值。若着色器以静态方式为 `gl_Layer` 赋值，则启用分层渲染模式。若着色器以静态方式为 `gl_Layer` 赋值，且着色器中存在一条不设置 `gl_Layer` 的执行路径，则对于走该路径的着色器调用，`gl_Layer` 的值是未定义的。

与立方体贴图数组一起使用时，输出变量 `gl_Layer` 会取一个特殊值。它不再仅表示层，而是用于选择一个立方体贴图面和一个层。将 `gl_Layer` 设为值 layer*6+face 将渲染到由 layer 定义的立方体的 face 面。各个面取值如下： **Face Value** **Resulting Target** 0 `GL_TEXTURE_CUBEMAP_POSITIVE_X` 1 `GL_TEXTURE_CUBEMAP_NEGATIVE_X` 2 `GL_TEXTURE_CUBEMAP_POSITIVE_Y` 3 `GL_TEXTURE_CUBEMAP_NEGATIVE_Y` 4 `GL_TEXTURE_CUBEMAP_POSITIVE_Z` 5 `GL_TEXTURE_CUBEMAP_NEGATIVE_Z`

例如，要渲染到立方体贴图数组第 5^th^ 层中的正 y 立方体贴图面，应将 `gl_Layer` 设为 5*6+2。

片元语言中的输入变量 `gl_Layer` 将具有与几何语言中写入输出变量 `gl_Layer` 相同的值。若几何阶段未动态地为 `gl_Layer` 赋值，则片元阶段中 `gl_Layer` 的值是未定义的。若几何阶段未对 `gl_Layer` 作任何静态赋值，则片元阶段中的输入 `gl_Layer` 将为零。否则，片元阶段将读取几何阶段所写入的同一个值，即使该值超出范围也是如此。若片元着色器包含对 `gl_Layer` 的静态访问，它将计入片元阶段输入数量上限的实现定义限制中。

**English original**

In the geometry language, `gl_Layer` is used to select a specific layer (or face and layer of cube map) in a multi-layer framebuffer attachment. The actual layer used will come from one of the vertices in the primitive being shaded. Which vertex the layer comes from is undefined and as such it is recommended to write the same value to `gl_Layer` for all vertices in the primitive. If a shader statically assigns a value to `gl_Layer`, layered rendering mode is enabled. If a shader statically assigns a value to `gl_Layer`, and there is an execution path through the shader that does not set `gl_Layer`, then the value of `gl_Layer` is undefined for invocations of the shader that take that path.

When used with an array of cube map textures, the `gl_Layer` output variable takes on a special value. Instead of referring to only the layer, it is used to select a cube map face and a layer. Setting `gl_Layer` to the value layer*6+face will render to face of the cube defined in layer. The face values are as follows: **Face Value** **Resulting Target** 0 `GL_TEXTURE_CUBEMAP_POSITIVE_X` 1 `GL_TEXTURE_CUBEMAP_NEGATIVE_X` 2 `GL_TEXTURE_CUBEMAP_POSITIVE_Y` 3 `GL_TEXTURE_CUBEMAP_NEGATIVE_Y` 4 `GL_TEXTURE_CUBEMAP_POSITIVE_Z` 5 `GL_TEXTURE_CUBEMAP_NEGATIVE_Z`

For example, to render to the positive y cube map face located in the 5^th^ layer of the cube map array, `gl_Layer` should be set to 5*6+2.

The input variable `gl_Layer` in the fragment language will have the same value that was written to the output variable `gl_Layer` in the geometry language. If the geometry stage does not dynamically assign a value to `gl_Layer`, the value of `gl_Layer` in the fragment stage will be undefined. If the geometry stage makes no static assignment to `gl_Layer`, the input `gl_Layer` in the fragment stage will be zero. Otherwise, the fragment stage will read the same value written by the geometry stage, even if that value is out of range. If a fragment shader contains a static access to `gl_Layer`, it will count against the implementation defined limit for the maximum number of inputs to the fragment stage.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `gl_Layer (fragment stage)` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_ViewportIndex`](../glsl-builtin/gl_ViewportIndex.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
