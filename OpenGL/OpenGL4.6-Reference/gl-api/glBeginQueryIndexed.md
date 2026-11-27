# glBeginQueryIndexed, glEndQueryIndexed

> **用途 / Purpose**
>
> **中文**：
> 在索引目标上划定查询对象的边界
>
> **EN**：
> delimit the boundaries of a query object on an indexed target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBeginQueryIndexed, glEndQueryIndexed.xml`)

## 声明 / C Specification

```c
void glBeginQueryIndexed(GLenum target, GLuint index, GLuint id);
```

```c
void glEndQueryIndexed(GLenum target, GLuint index);
```

## 参数 / Parameters

### glBeginQueryIndexed

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target type of query object to be concluded. The symbolic constant must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. |
| `index` | `GLuint` | Specifies the index of the query target upon which to end the query. |
| `id` | `GLuint` | Specifies the name of a query object. |

### glEndQueryIndexed

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target type of query object to be concluded. The symbolic constant must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. |
| `index` | `GLuint` | Specifies the index of the query target upon which to end the query. |

## 说明 / Description

`glBeginQueryIndexed` 和 `glEndQueryIndexed` 划定查询对象的边界。`query` 必须是先前调用 `glGenQueries` 返回的名称。如果名为 `id` 的查询对象尚不存在，则以由 `target` 决定的类型创建该对象。`target` 必须是 `GL_SAMPLES_PASSED`、`GL_ANY_SAMPLES_PASSED`、`GL_PRIMITIVES_GENERATED`、`GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 或 `GL_TIME_ELAPSED` 之一。查询对象的行为取决于其类型，具体如下。

`index` 指定查询目标的索引，并且必须介于某个由 `target` 决定的最大值之间。

如果 `target` 是 `GL_SAMPLES_PASSED`，则 `id` 必须是一个未使用的名称，或是某个已存在的遮挡查询对象的名称。当 `glBeginQueryIndexed` 被执行时，该查询对象的采样通过计数器被重置为 0。随后的渲染将为每一个通过深度测试的采样递增该计数器。如果 `GL_SAMPLE_BUFFERS` 的值为 0，则采样通过计数对每个片元递增 1。如果 `GL_SAMPLE_BUFFERS` 的值为 1，则采样通过计数按覆盖位被置位的采样数量递增。然而，实现也可以自行决定改为在片元中有任意采样被覆盖时，按 `GL_SAMPLES` 的值递增采样通过计数。当 `glEndQueryIndexed` 被执行时，采样通过计数器被赋给该查询对象的结果值。该值可以通过调用 `glGetQueryObject` 并将 `pname` 设为 `GL_QUERY_RESULT` 来查询。当 `target` 是 `GL_SAMPLES_PASSED` 时，`index` 必须为零。

如果 `target` 是 `GL_ANY_SAMPLES_PASSED`，则 `id` 必须是一个未使用的名称，或是某个已存在的布尔遮挡查询对象的名称。当 `glBeginQueryIndexed` 被执行时，该查询对象的采样通过标志被重置为 `GL_FALSE`。随后的渲染将在有任意采样通过深度测试时把该标志置为 `GL_TRUE`。当 `glEndQueryIndexed` 被执行时，采样通过标志被赋给该查询对象的结果值。该值可以通过调用 `glGetQueryObject` 并将 `pname` 设为 `GL_QUERY_RESULT` 来查询。当 `target` 是 `GL_ANY_SAMPLES_PASSED` 时，`index` 必须为零。

如果 `target` 是 `GL_PRIMITIVES_GENERATED`，则 `id` 必须是一个未使用的名称，或是某个已存在的、先前绑定到 `GL_PRIMITIVES_GENERATED` 查询绑定的图元查询对象的名称。当 `glBeginQueryIndexed` 被执行时，该查询对象的图元生成计数器被重置为 0。随后的渲染将从几何着色器输出到由 `index` 给定的流的每一个顶点递增该计数器一次，或者当 `index` 为零且不存在几何着色器时，从顶点着色器递增该计数器一次。当 `glEndQueryIndexed` 被执行时，流 `index` 的图元生成计数器被赋给该查询对象的结果值。该值可以通过调用 `glGetQueryObject` 并将 `pname` 设为 `GL_QUERY_RESULT` 来查询。当 `target` 是 `GL_PRIMITIVES_GENERATED` 时，`index` 必须小于 `GL_MAX_VERTEX_STREAMS` 的值。

如果 `target` 是 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`，则 `id` 必须是一个未使用的名称，或是某个已存在的、先前绑定到 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 查询绑定的图元查询对象的名称。当 `glBeginQueryIndexed` 被执行时，该查询对象中流 `index` 的图元写入计数器被重置为 0。随后的渲染将为每一个被写入流 `index` 已绑定变换反馈缓冲区的顶点递增该计数器一次。如果在调用 `glBeginQueryIndexed` 与 `glEndQueryIndexed` 之间没有激活变换反馈模式，该计数器不会被递增。当 `glEndQueryIndexed` 被执行时，流 `index` 的图元写入计数器被赋给该查询对象的结果值。该值可以通过调用 `glGetQueryObject` 并将 `pname` 设为 `GL_QUERY_RESULT` 来查询。当 `target` 是 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 时，`index` 必须小于 `GL_MAX_VERTEX_STREAMS` 的值。

如果 `target` 是 `GL_TIME_ELAPSED`，则 `id` 必须是一个未使用的名称，或是某个已存在的、先前绑定到 `GL_TIME_ELAPSED` 查询绑定的计时器查询对象的名称。当 `glBeginQueryIndexed` 被执行时，该查询对象的时间计数器被重置为 0。当 `glEndQueryIndexed` 被执行时，自调用 `glBeginQueryIndexed` 以来经过的服务器时间被写入该查询对象的时间计数器。该值可以通过调用 `glGetQueryObject` 并将 `pname` 设为 `GL_QUERY_RESULT` 来查询。当 `target` 是 `GL_TIME_ELAPSED` 时，`index` 必须为零。

查询 `GL_QUERY_RESULT` 会隐式刷新 GL 流水线，直至由该查询对象划定的渲染完成且结果可用。可以查询 `GL_QUERY_RESULT_AVAILABLE` 以确定结果是立即可用还是渲染尚未完成。

**English original**

`glBeginQueryIndexed` and `glEndQueryIndexed` delimit the boundaries of a query object. `query` must be a name previously returned from a call to `glGenQueries`. If a query object with name `id` does not yet exist it is created with the type determined by `target`. `target` must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. The behavior of the query object depends on its type and is as follows.

`index` specifies the index of the query target and must be between a `target`-specific maximum.

If `target` is `GL_SAMPLES_PASSED`, `id` must be an unused name, or the name of an existing occlusion query object. When `glBeginQueryIndexed` is executed, the query object's samples-passed counter is reset to 0. Subsequent rendering will increment the counter for every sample that passes the depth test. If the value of `GL_SAMPLE_BUFFERS` is 0, then the samples-passed count is incremented by 1 for each fragment. If the value of `GL_SAMPLE_BUFFERS` is 1, then the samples-passed count is incremented by the number of samples whose coverage bit is set. However, implementations, at their discression may instead increase the samples-passed count by the value of `GL_SAMPLES` if any sample in the fragment is covered. When `glEndQueryIndexed` is executed, the samples-passed counter is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`. When `target` is `GL_SAMPLES_PASSED`, `index` must be zero.

If `target` is `GL_ANY_SAMPLES_PASSED`, `id` must be an unused name, or the name of an existing boolean occlusion query object. When `glBeginQueryIndexed` is executed, the query object's samples-passed flag is reset to `GL_FALSE`. Subsequent rendering causes the flag to be set to `GL_TRUE` if any sample passes the depth test. When `glEndQueryIndexed` is executed, the samples-passed flag is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`. When `target` is `GL_ANY_SAMPLES_PASSED`, `index` must be zero.

If `target` is `GL_PRIMITIVES_GENERATED`, `id` must be an unused name, or the name of an existing primitive query object previously bound to the `GL_PRIMITIVES_GENERATED` query binding. When `glBeginQueryIndexed` is executed, the query object's primitives-generated counter is reset to 0. Subsequent rendering will increment the counter once for every vertex that is emitted from the geometry shader to the stream given by `index`, or from the vertex shader if `index` is zero and no geometry shader is present. When `glEndQueryIndexed` is executed, the primitives-generated counter for stream `index` is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`. When `target` is `GL_PRIMITIVES_GENERATED`, `index` must be less than the value of `GL_MAX_VERTEX_STREAMS`.

If `target` is `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, `id` must be an unused name, or the name of an existing primitive query object previously bound to the `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` query binding. When `glBeginQueryIndexed` is executed, the query object's primitives-written counter for the stream specified by `index` is reset to 0. Subsequent rendering will increment the counter once for every vertex that is written into the bound transform feedback buffer(s) for stream `index`. If transform feedback mode is not activated between the call to `glBeginQueryIndexed` and `glEndQueryIndexed`, the counter will not be incremented. When `glEndQueryIndexed` is executed, the primitives-written counter for stream `index` is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`. When `target` is `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, `index` must be less than the value of `GL_MAX_VERTEX_STREAMS`.

If `target` is `GL_TIME_ELAPSED`, `id` must be an unused name, or the name of an existing timer query object previously bound to the `GL_TIME_ELAPSED` query binding. When `glBeginQueryIndexed` is executed, the query object's time counter is reset to 0. When `glEndQueryIndexed` is executed, the elapsed server time that has passed since the call to `glBeginQueryIndexed` is written into the query object's time counter. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`. When `target` is `GL_TIME_ELAPSED`, `index` must be zero.

Querying the `GL_QUERY_RESULT` implicitly flushes the GL pipeline until the rendering delimited by the query object has completed and the result is available. `GL_QUERY_RESULT_AVAILABLE` can be queried to determine if the result is immediately available or if the rendering is not yet complete.

## 注意 / Notes

如果查询目标的计数超出了可用位数所能表示的最大值（该位数由 `glGetQueryiv` 在 `target` 设为相应查询目标、`pname` 设为 `GL_QUERY_COUNTER_BITS` 时报告），则该计数变为未定义。

实现可以在其计数器中支持 0 位，此时查询结果始终未定义并且基本没有用处。

当 `GL_SAMPLE_BUFFERS` 为 0 时，遮挡查询的采样通过计数器将对每一个通过深度测试的片元递增一次。当 `GL_SAMPLE_BUFFERS` 为 1 时，实现可以对通过深度测试的片元的每一个采样分别递增采样通过计数器，也可以选择在该片元的任意一个采样通过深度测试时为该片元的所有采样递增该计数器。

调用 `glBeginQuery` 或 `glEndQuery` 分别等价于调用 `glBeginQueryIndexed` 或 `glEndQueryIndexed` 并将 `index` 设为零。

**English original**

If the query target's count exceeds the maximum value representable in the number of available bits, as reported by `glGetQueryiv` with `target` set to the appropriate query target and `pname` `GL_QUERY_COUNTER_BITS`, the count becomes undefined.

An implementation may support 0 bits in its counter, in which case query results are always undefined and essentially useless.

When `GL_SAMPLE_BUFFERS` is 0, the samples-passed counter of an occlusion query will increment once for each fragment that passes the depth test. When `GL_SAMPLE_BUFFERS` is 1, an implementation may either increment the samples-passed counter individually for each sample of a fragment that passes the depth test, or it may choose to increment the counter for all samples of a fragment if any one of them passes the depth test.

Calling `glBeginQuery` or `glEndQuery` is equivalent to calling `glBeginQueryIndexed` or `glEndQueryIndexed` with `index` set to zero, respectively.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of the accepted tokens.

`GL_INVALID_VALUE` is generated if `index` is greater than the query target-specific maximum.

`GL_INVALID_OPERATION` is generated if `glBeginQueryIndexed` is executed while a query object of the same `target` is already active.

`GL_INVALID_OPERATION` is generated if `glEndQueryIndexed` is executed when a query object of the same `target` is not active.

`GL_INVALID_OPERATION` is generated if `id` is 0.

`GL_INVALID_OPERATION` is generated if `id` is the name of an already active query object.

`GL_INVALID_OPERATION` is generated if `id` refers to an existing query object whose type does not does not match `target`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBeginQueryIndexed`](./glBeginQueryIndexed.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glEndQueryIndexed` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), `glEndQuery`, [`glGenQueries`](../gl-api/glGenQueries.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glIsQuery`](../gl-api/glIsQuery.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
