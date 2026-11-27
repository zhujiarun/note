# glGetActiveUniformBlock

> **用途 / Purpose**
>
> **中文**：
> 查询有关活动 uniform 块的信息
>
> **EN**：
> query information about an active uniform block

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveUniformBlock.xml`)

## 声明 / C Specification

```c
void glGetActiveUniformBlockiv(GLuint program, GLuint uniformBlockIndex, GLenum pname, GLint *params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program containing the uniform block. |
| `uniformBlockIndex` | `GLuint` | Specifies the index of the uniform block within `program`. |
| `pname` | `GLenum` | Specifies the name of the parameter to query. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetActiveUniformBlockiv` 检索 `program` 中某个活动 uniform 块的信息。

`program` 必须是某个程序对象的名称，且过去必须已对该程序对象调用过命令 `glLinkProgram`，尽管并不要求 `glLinkProgram` 必须成功。链接可能因为活动 uniform 的数量超出限制而失败。

`uniformBlockIndex` 是 `program` 的一个活动 uniform 块索引，且必须小于 `GL_ACTIVE_UNIFORM_BLOCKS` 的值。

成功后，由 `pname` 指定的 uniform 块参数被返回到 `params` 中。如果发生错误，则不会向 `params` 写入任何内容。

如果 `pname` 为 `GL_UNIFORM_BLOCK_BINDING`，则返回 `program` 中由 `uniformBlockIndex` 指定的 uniform 块最后所选择的 uniform 缓冲区绑定点的索引。如果此前未指定过 uniform 块，则返回零。

如果 `pname` 为 `GL_UNIFORM_BLOCK_DATA_SIZE`，则返回实现相关的最小缓冲区对象总大小（以基本机器单位计），该大小是容纳由 `uniformBlockIndex` 标识的 uniform 块中所有活动 uniform 所必需的。既不保证也不期望某个给定实现会将 uniform 值在缓冲区对象中排列得十分紧凑。std140 uniform 块布局是这一点的例外，它保证了特定的打包行为，并且不要求应用程序查询偏移量和跨距。在这种情况下，仍可查询最小大小，尽管它是仅依据 uniform 块声明预先确定的。

如果 `pname` 为 `GL_UNIFORM_BLOCK_NAME_LENGTH`，则返回由 `uniformBlockIndex` 标识的 uniform 块名称的总长度（包含 nul 终止符）。

如果 `pname` 为 `GL_UNIFORM_BLOCK_ACTIVE_UNIFORMS`，则返回由 `uniformBlockIndex` 标识的 uniform 块中活动 uniform 的数量。

如果 `pname` 为 `GL_UNIFORM_BLOCK_ACTIVE_UNIFORM_INDICES`，则返回由 `uniformBlockIndex` 标识的 uniform 块的活动 uniform 索引列表。将要写入 `params` 的元素数量就是 `uniformBlockIndex` 对应的 `GL_UNIFORM_BLOCK_ACTIVE_UNIFORMS` 值。

如果 `pname` 为 `GL_UNIFORM_BLOCK_REFERENCED_BY_VERTEX_SHADER`、`GL_UNIFORM_BLOCK_REFERENCED_BY_TESS_CONTROL_SHADER`、`GL_UNIFORM_BLOCK_REFERENCED_BY_TESS_EVALUATION_SHADER`、`GL_UNIFORM_BLOCK_REFERENCED_BY_GEOMETRY_SHADER`、`GL_UNIFORM_BLOCK_REFERENCED_BY_FRAGMENT_SHADER` 或 `GL_UNIFORM_BLOCK_REFERENCED_BY_COMPUTE_SHADER`，则返回一个布尔值，相应地指示由 `uniformBlockIndex` 标识的 uniform 块是否被 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元或计算编程阶段所引用。

**English original**

`glGetActiveUniformBlockiv` retrieves information about an active uniform block within `program`.

`program` must be the name of a program object for which the command `glLinkProgram` must have been called in the past, although it is not required that `glLinkProgram` must have succeeded. The link could have failed because the number of active uniforms exceeded the limit.

`uniformBlockIndex` is an active uniform block index of `program`, and must be less than the value of `GL_ACTIVE_UNIFORM_BLOCKS`.

Upon success, the uniform block parameter(s) specified by `pname` are returned in `params`. If an error occurs, nothing will be written to `params`.

If `pname` is `GL_UNIFORM_BLOCK_BINDING`, then the index of the uniform buffer binding point last selected by the uniform block specified by `uniformBlockIndex` for `program` is returned. If no uniform block has been previously specified, zero is returned.

If `pname` is `GL_UNIFORM_BLOCK_DATA_SIZE`, then the implementation-dependent minimum total buffer object size, in basic machine units, required to hold all active uniforms in the uniform block identified by `uniformBlockIndex` is returned. It is neither guaranteed nor expected that a given implementation will arrange uniform values as tightly packed in a buffer object. The exception to this is the std140 uniform block layout, which guarantees specific packing behavior and does not require the application to query for offsets and strides. In this case the minimum size may still be queried, even though it is determined in advance based only on the uniform block declaration.

If `pname` is `GL_UNIFORM_BLOCK_NAME_LENGTH`, then the total length (including the nul terminator) of the name of the uniform block identified by `uniformBlockIndex` is returned.

If `pname` is `GL_UNIFORM_BLOCK_ACTIVE_UNIFORMS`, then the number of active uniforms in the uniform block identified by `uniformBlockIndex` is returned.

If `pname` is `GL_UNIFORM_BLOCK_ACTIVE_UNIFORM_INDICES`, then a list of the active uniform indices for the uniform block identified by `uniformBlockIndex` is returned. The number of elements that will be written to `params` is the value of `GL_UNIFORM_BLOCK_ACTIVE_UNIFORMS` for `uniformBlockIndex`.

If `pname` is `GL_UNIFORM_BLOCK_REFERENCED_BY_VERTEX_SHADER`, `GL_UNIFORM_BLOCK_REFERENCED_BY_TESS_CONTROL_SHADER`, `GL_UNIFORM_BLOCK_REFERENCED_BY_TESS_EVALUATION_SHADER`, `GL_UNIFORM_BLOCK_REFERENCED_BY_GEOMETRY_SHADER`, `GL_UNIFORM_BLOCK_REFERENCED_BY_FRAGMENT_SHADER`, or `GL_UNIFORM_BLOCK_REFERENCED_BY_COMPUTE_SHADER` then a boolean value indicating whether the uniform block identified by `uniformBlockIndex` is referenced by the vertex, tessellation control, tessellation evaluation, geometry, fragment or compute programming stages of program, respectively, is returned.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `uniformBlockIndex` is greater than or equal to the value of `GL_ACTIVE_UNIFORM_BLOCKS` or is not the index of an active uniform block in `program`.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted tokens.

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object for which `glLinkProgram` has been called in the past.

## 注意 / Notes

`glGetActiveUniformBlockiv` 仅在 GL 版本为 3.1 或更高时才可用。

`GL_UNIFORM_BLOCK_REFERENCED_BY_COMPUTE_SHADER` 仅在 GL 版本为 4.3 或更高时才被接受。

**English original**

`glGetActiveUniformBlockiv` is available only if the GL version is 3.1 or greater.

`GL_UNIFORM_BLOCK_REFERENCED_BY_COMPUTE_SHADER` is accepted only if the GL version is 4.3 or greater.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetActiveUniformBlockiv` | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniformBlockName`](../gl-api/glGetActiveUniformBlockName.md), [`glGetUniformBlockIndex`](../gl-api/glGetUniformBlockIndex.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
