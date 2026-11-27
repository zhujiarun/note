# gl_HelperInvocation

> **用途 / Purpose**
>
> **中文**：
> 指示片元着色器调用是否为辅助调用
>
> **EN**：
> indicates whether a fragment shader invocation is a helper invocation

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_HelperInvocation.xml`)

## 声明 / C Specification

## 说明 / Description

如果该片元着色器调用被视为辅助调用，则 `gl_HelperInvocation` 的值为 true，否则为 false。辅助调用是仅仅为了计算导数、供非辅助片元着色器调用使用而创建的片元着色器调用。这类导数在内置函数 `texture`() 中被隐式计算，在导数函数 `dFdx`() 和 `dFdy` 中被显式计算。

片元着色器辅助调用执行与非辅助调用相同的着色器代码，但不会产生修改帧缓冲或其他着色器可访问内存的副作用。特别地：与辅助调用对应的片元在着色器执行完成时被丢弃，不更新帧缓冲。辅助调用对映像和缓冲变量执行的存储对底层的映像或缓冲内存没有影响。辅助调用对映像、缓冲或原子计数器变量执行的原子操作对底层的映像或缓冲内存没有影响。这类原子操作返回的值是未定义的。

对于未被正在渲染的图元覆盖的像素，也可能生成辅助调用。虽然带有 centroid 限定的片元着色器输入通常要求在像素与图元的交集内取样，但对于这类像素该要求被忽略，因为像素与图元之间不存在交集。

对于被正在渲染的图元覆盖、但因早期片元测试（使用 early_fragment_tests 限定符）而被终止的片元，也可能生成辅助调用；此外，当实现能够确定执行该片元着色器除了协助计算其他片元着色器调用的导数之外不会有任何影响时，也会生成辅助调用。

在处理任意一组图元时生成哪些辅助调用，取决于具体实现。

**English original**

The value `gl_HelperInvocation` is true if the fragment shader invocation is considered a helper invocation and is false otherwise. A helper invocation is a fragment-shader invocation that is created solely for the purposes of evaluating derivatives for use in non-helper fragment-shader invocations. Such derivatives are computed implicitly in the built-in function `texture`(), and explicitly in the derivative functions `dFdx`() and `dFdy`.

Fragment shader helper invocations execute the same shader code as non-helper invocations, but will not have side effects that modify the framebuffer or other shader-accessible memory. In particular: Fragments corresponding to helper invocations are discarded when shader execution is complete, without updating the framebuffer. Stores to image and buffer variables performed by helper invocations have no effect on the underlying image or buffer memory. Atomic operations to image, buffer, or atomic counter variables performed by helper invocations have no effect on the underlying image or buffer memory. The values returned by such atomic operations are undefined.

Helper invocations may be generated for pixels not covered by a primitive being rendered. While fragment shader inputs qualified with centroid are normally required to be sampled in the intersection of the pixel and the primitive, the requirement is ignored for such pixels since there is no intersection between the pixel and primitive.

Helper invocations may also be generated for fragments that are covered by a primitive being rendered when the fragment is killed by early fragment tests (using the early_fragment_tests qualifier) or where the implementation is able to determine that executing the fragment shader would have no effect other than assisting in computing derivatives for other fragment shader invocations.

The set of helper invocations generated when processing any set of primitives is implementation dependent.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_HelperInvocation`](./gl_HelperInvocation.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`dFdx`](../glsl-builtin/dFdx.md), [`texture`](../glsl-builtin/texture.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
