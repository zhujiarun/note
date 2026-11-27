# OpenGL 4.6 / GLSL 4.60 参考手册（中文双语版）

> 本索引由 Khronos 官方参考页自动转换并翻译而成：每个 API 一份 Markdown，**说明段落为中英对照**（中文在前、英文原文在后），参数表、错误码表、版本支持表保持英文原文。

| 分类              | 数量      | 说明                              |
| --------------- | ------- | ------------------------------- |
| `gl-api/`       | 325     | OpenGL 4.6 C API 函数手册页          |
| `glsl-builtin/` | 174     | GLSL 4.60 内建函数（143）与内建变量（31）手册页 |
| `glsl-spec/`    | 13      | GLSL 4.60 规范正文章节                |
| **合计**          | **512** |                                 |
|                 |         |                                 |

---

## 一、OpenGL C API（按主题）

### 着色器、程序与 uniform（71）

| 函数 | 用途 |
|---|---|
| [`glActiveShaderProgram`](gl-api/glActiveShaderProgram.md) | 设置程序管线对象的活动程序对象 |
| [`glAttachShader`](gl-api/glAttachShader.md) | 将着色器对象附加到程序对象 |
| [`glBindAttribLocation`](gl-api/glBindAttribLocation.md) | 将一个通用顶点属性索引与一个具名的属性变量关联起来 |
| [`glBindFragDataLocation`](gl-api/glBindFragDataLocation.md) | 将用户定义的 varying out 变量绑定到片元着色器的颜色编号 |
| [`glBindFragDataLocationIndexed`](gl-api/glBindFragDataLocationIndexed.md) | 把用户定义的 varying out 变量绑定到片元着色器颜色编号和索引 |
| [`glBindProgramPipeline`](gl-api/glBindProgramPipeline.md) | 将程序管线绑定到当前上下文 |
| [`glCompileShader`](gl-api/glCompileShader.md) | 编译着色器对象 |
| [`glCreateProgram`](gl-api/glCreateProgram.md) | 创建一个程序对象 |
| [`glCreateProgramPipelines`](gl-api/glCreateProgramPipelines.md) | 创建程序管线对象 |
| [`glCreateShader`](gl-api/glCreateShader.md) | 创建着色器对象 |
| [`glCreateShaderProgram`](gl-api/glCreateShaderProgram.md) | 从一个由 null 结尾的源代码字符串构成的数组创建独立程序 |
| [`glDeleteProgram`](gl-api/glDeleteProgram.md) | 删除程序对象 |
| [`glDeleteProgramPipelines`](gl-api/glDeleteProgramPipelines.md) | 删除程序管线对象 |
| [`glDeleteShader`](gl-api/glDeleteShader.md) | 删除着色器对象 |
| [`glDetachShader`](gl-api/glDetachShader.md) | 将着色器对象从它所附加的程序对象上分离 |
| [`glDispatchCompute`](gl-api/glDispatchCompute.md) | 启动一个或多个计算工作组 |
| [`glDispatchComputeIndirect`](gl-api/glDispatchComputeIndirect.md) | 使用存储在缓冲区中的参数启动一个或多个计算工作组 |
| [`glGenProgramPipelines`](gl-api/glGenProgramPipelines.md) | 保留程序管线对象的名称 |
| [`glGetActiveSubroutineName`](gl-api/glGetActiveSubroutineName.md) | 查询处于活动状态的着色器子例程的名称 |
| [`glGetActiveSubroutineUniform`](gl-api/glGetActiveSubroutineUniform.md) | 查询活动着色器子程序 uniform 的某个属性 |
| [`glGetActiveSubroutineUniformName`](gl-api/glGetActiveSubroutineUniformName.md) | 查询处于活动状态的着色器子例程 uniform 的名称 |
| [`glGetActiveUniform`](gl-api/glGetActiveUniform.md) | 返回指定程序对象中某个活动 uniform 变量的信息 |
| [`glGetActiveUniformBlock`](gl-api/glGetActiveUniformBlock.md) | 查询有关活动 uniform 块的信息 |
| [`glGetActiveUniformBlockName`](gl-api/glGetActiveUniformBlockName.md) | 获取活动一致块的名称 |
| [`glGetActiveUniformName`](gl-api/glGetActiveUniformName.md) | 查询活动 uniform 的名称 |
| [`glGetActiveUniformsiv`](gl-api/glGetActiveUniformsiv.md) | 返回指定程序对象中若干活动 uniform 变量的信息 |
| [`glGetAttachedShaders`](gl-api/glGetAttachedShaders.md) | 返回附加到程序对象的着色器对象的句柄 |
| [`glGetAttribLocation`](gl-api/glGetAttribLocation.md) | 返回属性变量的位置 |
| [`glGetFragDataIndex`](gl-api/glGetFragDataIndex.md) | 查询颜色索引与用户定义的 varying out 变量的绑定关系 |
| [`glGetFragDataLocation`](gl-api/glGetFragDataLocation.md) | 查询颜色编号与用户定义 varying 输出变量的绑定关系 |
| [`glGetProgram`](gl-api/glGetProgram.md) | 从程序对象返回一个参数 |
| [`glGetProgramBinary`](gl-api/glGetProgramBinary.md) | 返回程序对象已编译并链接的可执行代码的二进制表示 |
| [`glGetProgramInfoLog`](gl-api/glGetProgramInfoLog.md) | 返回程序对象的信息日志 |
| [`glGetProgramInterface`](gl-api/glGetProgramInterface.md) | 查询程序中某个接口的属性 |
| [`glGetProgramPipeline`](gl-api/glGetProgramPipeline.md) | 获取程序管线对象的属性 |
| [`glGetProgramPipelineInfoLog`](gl-api/glGetProgramPipelineInfoLog.md) | 从程序管线对象中获取信息日志字符串 |
| [`glGetProgramResource`](gl-api/glGetProgramResource.md) | 检索程序对象内单个活动资源的多个属性值 |
| [`glGetProgramResourceIndex`](gl-api/glGetProgramResourceIndex.md) | 查询程序内某个具名资源的索引 |
| [`glGetProgramResourceLocation`](gl-api/glGetProgramResourceLocation.md) | 查询程序内某个具名资源的位置 |
| [`glGetProgramResourceLocationIndex`](gl-api/glGetProgramResourceLocationIndex.md) | 查询程序内某个具名变量的片元颜色索引 |
| [`glGetProgramResourceName`](gl-api/glGetProgramResourceName.md) | 查询程序内某个带索引资源的名称 |
| [`glGetProgramStage`](gl-api/glGetProgramStage.md) | 获取与指定着色器阶段相对应的程序对象的属性 |
| [`glGetShader`](gl-api/glGetShader.md) | 返回着色器对象中的某个参数 |
| [`glGetShaderInfoLog`](gl-api/glGetShaderInfoLog.md) | 返回着色器对象的信息日志 |
| [`glGetShaderPrecisionFormat`](gl-api/glGetShaderPrecisionFormat.md) | 获取着色器编译器所支持的数值格式的取值范围和精度 |
| [`glGetShaderSource`](gl-api/glGetShaderSource.md) | 从着色器对象返回源代码字符串 |
| [`glGetSubroutineIndex`](gl-api/glGetSubroutineIndex.md) | 获取程序中某个着色器阶段的子例程 uniform 的索引 |
| [`glGetSubroutineUniformLocation`](gl-api/glGetSubroutineUniformLocation.md) | 获取程序内某一着色器阶段的子例程 uniform 的位置 |
| [`glGetUniform`](gl-api/glGetUniform.md) | 返回一致变量的值 |
| [`glGetUniformBlockIndex`](gl-api/glGetUniformBlockIndex.md) | 获取具名 uniform 块的索引 |
| [`glGetUniformIndices`](gl-api/glGetUniformIndices.md) | 获取某个命名 uniform 块的索引 |
| [`glGetUniformLocation`](gl-api/glGetUniformLocation.md) | 返回 uniform 变量的位置 |
| [`glGetUniformSubroutine`](gl-api/glGetUniformSubroutine.md) | 获取当前程序中某个着色器阶段上子例程 uniform 的值 |
| [`glIsProgram`](gl-api/glIsProgram.md) | 判断某个名称是否对应于程序对象 |
| [`glIsProgramPipeline`](gl-api/glIsProgramPipeline.md) | 判断某个名称是否对应程序管线对象 |
| [`glIsShader`](gl-api/glIsShader.md) | 确定某个名称是否对应一个着色器对象 |
| [`glLinkProgram`](gl-api/glLinkProgram.md) | 链接一个程序对象 |
| [`glProgramBinary`](gl-api/glProgramBinary.md) | 使用程序二进制加载程序对象 |
| [`glProgramParameter`](gl-api/glProgramParameter.md) | 为程序对象指定一个参数 |
| [`glProgramUniform`](gl-api/glProgramUniform.md) | 为指定的程序对象指定 uniform 变量的值 |
| [`glReleaseShaderCompiler`](gl-api/glReleaseShaderCompiler.md) | 释放实现所消耗的着色器编译器资源 |
| [`glShaderBinary`](gl-api/glShaderBinary.md) | 加载预编译的着色器二进制代码 |
| [`glShaderSource`](gl-api/glShaderSource.md) | 替换着色器对象中的源代码 |
| [`glShaderStorageBlockBinding`](gl-api/glShaderStorageBlockBinding.md) | 更改活动的着色器存储块绑定 |
| [`glUniform`](gl-api/glUniform.md) | 为当前程序对象指定 uniform 变量的值 |
| [`glUniformBlockBinding`](gl-api/glUniformBlockBinding.md) | 为活动的一致性块指定绑定点 |
| [`glUniformSubroutines`](gl-api/glUniformSubroutines.md) | 加载活动的子例程 uniform |
| [`glUseProgram`](gl-api/glUseProgram.md) | 将程序对象安装为当前渲染状态的一部分 |
| [`glUseProgramStages`](gl-api/glUseProgramStages.md) | 将程序对象的各阶段绑定到程序管线 |
| [`glValidateProgram`](gl-api/glValidateProgram.md) | 校验程序对象 |
| [`glValidateProgramPipeline`](gl-api/glValidateProgramPipeline.md) | 针对当前 GL 状态验证程序管线对象 |

### 顶点与顶点属性（26）

| 函数 | 用途 |
|---|---|
| [`glBindVertexArray`](gl-api/glBindVertexArray.md) | 绑定顶点数组对象 |
| [`glBindVertexBuffer`](gl-api/glBindVertexBuffer.md) | 把缓冲区绑定到顶点缓冲绑定点 |
| [`glBindVertexBuffers`](gl-api/glBindVertexBuffers.md) | 将多个缓冲区对象附加到顶点数组对象 |
| [`glCreateVertexArrays`](gl-api/glCreateVertexArrays.md) | 创建顶点数组对象 |
| [`glDeleteVertexArrays`](gl-api/glDeleteVertexArrays.md) | 删除顶点数组对象 |
| [`glDrawElementsBaseVertex`](gl-api/glDrawElementsBaseVertex.md) | 从数组数据渲染图元，并带有逐元素偏移 |
| [`glDrawElementsInstancedBaseVertex`](gl-api/glDrawElementsInstancedBaseVertex.md) | 从数组数据渲染一组图元的多个实例，并带有逐元素偏移 |
| [`glDrawElementsInstancedBaseVertexBaseInstance`](gl-api/glDrawElementsInstancedBaseVertexBaseInstance.md) | 从数组数据渲染一组图元的多个实例，并对每个元素施加偏移 |
| [`glDrawRangeElementsBaseVertex`](gl-api/glDrawRangeElementsBaseVertex.md) | 以逐元素偏移量从数组数据渲染图元 |
| [`glEnableVertexAttribArray`](gl-api/glEnableVertexAttribArray.md) | 启用或禁用通用顶点属性数组 |
| [`glGenVertexArrays`](gl-api/glGenVertexArrays.md) | 生成顶点数组对象名称 |
| [`glGetActiveAttrib`](gl-api/glGetActiveAttrib.md) | 返回指定程序对象中某个活动属性变量的信息 |
| [`glGetVertexArrayIndexed`](gl-api/glGetVertexArrayIndexed.md) | 获取顶点数组对象某个属性的参数 |
| [`glGetVertexArrayiv`](gl-api/glGetVertexArrayiv.md) | 检索顶点数组对象的参数 |
| [`glGetVertexAttrib`](gl-api/glGetVertexAttrib.md) | 返回一个通用顶点属性参数 |
| [`glGetVertexAttribPointerv`](gl-api/glGetVertexAttribPointerv.md) | 返回指定通用顶点属性指针的地址 |
| [`glIsVertexArray`](gl-api/glIsVertexArray.md) | 判断某个名称是否对应顶点数组对象 |
| [`glMultiDrawElementsBaseVertex`](gl-api/glMultiDrawElementsBaseVertex.md) | 通过指定数组数据元素的索引以及应用到每个索引上的偏移索引来渲染多组图元 |
| [`glProvokingVertex`](gl-api/glProvokingVertex.md) | 指定用作平面着色变化量数据来源的顶点 |
| [`glVertexArrayElementBuffer`](gl-api/glVertexArrayElementBuffer.md) | 配置顶点数组对象的元素数组缓冲区绑定 |
| [`glVertexAttrib`](gl-api/glVertexAttrib.md) | 指定通用顶点属性的值 |
| [`glVertexAttribBinding`](gl-api/glVertexAttribBinding.md) | 为顶点数组对象关联顶点属性与顶点缓冲区绑定 |
| [`glVertexAttribDivisor`](gl-api/glVertexAttribDivisor.md) | 修改实例化渲染期间通用顶点属性的推进速率 |
| [`glVertexAttribFormat`](gl-api/glVertexAttribFormat.md) | 指定顶点数组的组织方式 |
| [`glVertexAttribPointer`](gl-api/glVertexAttribPointer.md) | 定义通用顶点属性数据的数组 |
| [`glVertexBindingDivisor`](gl-api/glVertexBindingDivisor.md) | 修改通用顶点属性的推进速率 |

### 缓冲区与内存映射（33）

| 函数 | 用途 |
|---|---|
| [`glBindBuffer`](gl-api/glBindBuffer.md) | 绑定一个已命名的缓冲区对象 |
| [`glBindBufferBase`](gl-api/glBindBufferBase.md) | 将缓冲区对象绑定到带索引的缓冲区目标 |
| [`glBindBufferRange`](gl-api/glBindBufferRange.md) | 将缓冲区对象内的一个范围绑定到索引化缓冲区目标 |
| [`glBindBuffersBase`](gl-api/glBindBuffersBase.md) | 将一个或多个缓冲区对象绑定到一系列带索引的缓冲区目标 |
| [`glBindBuffersRange`](gl-api/glBindBuffersRange.md) | 将一个或多个缓冲区对象的范围绑定到一系列带索引的缓冲区目标 |
| [`glBufferData`](gl-api/glBufferData.md) | 创建并初始化缓冲区对象的数据存储 |
| [`glBufferStorage`](gl-api/glBufferStorage.md) | 创建并初始化缓冲区对象的不可变数据存储 |
| [`glBufferSubData`](gl-api/glBufferSubData.md) | 更新缓冲区对象数据存储的一部分 |
| [`glClearBuffer`](gl-api/glClearBuffer.md) | 清除帧缓冲的单个缓冲区 |
| [`glClearBufferData`](gl-api/glClearBufferData.md) | 用固定值填充缓冲区对象的数据存储 |
| [`glClearBufferSubData`](gl-api/glClearBufferSubData.md) | 用固定值填充缓冲区对象数据存储的全部或一部分 |
| [`glCopyBufferSubData`](gl-api/glCopyBufferSubData.md) | 将缓冲区对象数据存储的全部或部分内容复制到另一个缓冲区对象的数据存储中 |
| [`glCreateBuffers`](gl-api/glCreateBuffers.md) | 创建缓冲区对象 |
| [`glDeleteBuffers`](gl-api/glDeleteBuffers.md) | 删除命名的缓冲区对象 |
| [`glDrawBuffer`](gl-api/glDrawBuffer.md) | 指定要绘制到哪些颜色缓冲区 |
| [`glDrawBuffers`](gl-api/glDrawBuffers.md) | 指定一组要绘制到的颜色缓冲区 |
| [`glFlushMappedBufferRange`](gl-api/glFlushMappedBufferRange.md) | 指示对映射缓冲区某个范围的修改 |
| [`glGenBuffers`](gl-api/glGenBuffers.md) | 生成缓冲区对象名称 |
| [`glGetActiveAtomicCounterBufferiv`](gl-api/glGetActiveAtomicCounterBufferiv.md) | 获取关于某个程序的一组活动原子计数器缓冲区的信息 |
| [`glGetBufferParameter`](gl-api/glGetBufferParameter.md) | 返回缓冲区对象的参数 |
| [`glGetBufferPointerv`](gl-api/glGetBufferPointerv.md) | 返回已映射缓冲区对象数据存储的指针 |
| [`glGetBufferSubData`](gl-api/glGetBufferSubData.md) | 返回缓冲区对象数据存储的一部分 |
| [`glInvalidateBufferData`](gl-api/glInvalidateBufferData.md) | 使缓冲区对象的数据存储内容失效 |
| [`glInvalidateBufferSubData`](gl-api/glInvalidateBufferSubData.md) | 使缓冲区对象数据存储中的某个区域失效 |
| [`glIsBuffer`](gl-api/glIsBuffer.md) | 确定某个名字是否对应一个缓冲区对象 |
| [`glMapBuffer`](gl-api/glMapBuffer.md) | 把缓冲区对象的整个数据存储映射到客户端地址空间 |
| [`glMapBufferRange`](gl-api/glMapBufferRange.md) | 将缓冲区对象数据存储的全部或一部分映射到客户端地址空间 |
| [`glReadBuffer`](gl-api/glReadBuffer.md) | 为像素选择一个颜色缓冲来源 |
| [`glTexBuffer`](gl-api/glTexBuffer.md) | 把一个缓冲区对象的数据存储附加到缓冲区纹理对象上 |
| [`glTexBufferRange`](gl-api/glTexBufferRange.md) | 将缓冲区对象数据存储的一个范围附加到缓冲区纹理对象 |
| [`glTransformFeedbackBufferBase`](gl-api/glTransformFeedbackBufferBase.md) | 将缓冲区对象绑定到变换反馈缓冲区对象 |
| [`glTransformFeedbackBufferRange`](gl-api/glTransformFeedbackBufferRange.md) | 将缓冲区对象内的某个范围绑定到变换反馈缓冲区对象 |
| [`glUnmapBuffer`](gl-api/glUnmapBuffer.md) | 解除缓冲对象数据存储到客户端地址空间的映射 |

### 纹理与采样器（59）

| 函数 | 用途 |
|---|---|
| [`glActiveTexture`](gl-api/glActiveTexture.md) | 选择活动纹理单元 |
| [`glBindImageTexture`](gl-api/glBindImageTexture.md) | 把纹理的某个层级绑定到图像单元 |
| [`glBindImageTextures`](gl-api/glBindImageTextures.md) | 将一个或多个具名纹理图像绑定到一系列连续的图像单元 |
| [`glBindSampler`](gl-api/glBindSampler.md) | 将命名采样器绑定到纹理目标 |
| [`glBindSamplers`](gl-api/glBindSamplers.md) | 将一个或多个具名采样器对象绑定到一系列连续的采样器单元 |
| [`glBindTexture`](gl-api/glBindTexture.md) | 将一个命名纹理绑定到纹理目标上 |
| [`glBindTextureUnit`](gl-api/glBindTextureUnit.md) | 将已有的纹理对象绑定到指定的纹理单元 |
| [`glBindTextures`](gl-api/glBindTextures.md) | 将一个或多个具名纹理绑定到一系列连续的纹理单元 |
| [`glClearTexImage`](gl-api/glClearTexImage.md) | 用常量值填充整幅纹理图像 |
| [`glClearTexSubImage`](gl-api/glClearTexSubImage.md) | 用常数值填充纹理图像的全部或一部分 |
| [`glCompressedTexImage1D`](gl-api/glCompressedTexImage1D.md) | 以压缩格式指定一维纹理图像 |
| [`glCompressedTexImage2D`](gl-api/glCompressedTexImage2D.md) | 以压缩格式指定二维纹理图像 |
| [`glCompressedTexImage3D`](gl-api/glCompressedTexImage3D.md) | 以压缩格式指定三维纹理图像 |
| [`glCompressedTexSubImage1D`](gl-api/glCompressedTexSubImage1D.md) | 以压缩格式指定一维纹理子图像 |
| [`glCompressedTexSubImage2D`](gl-api/glCompressedTexSubImage2D.md) | 以压缩格式指定二维纹理的子图像 |
| [`glCompressedTexSubImage3D`](gl-api/glCompressedTexSubImage3D.md) | 以压缩格式指定三维纹理的子图像 |
| [`glCopyImageSubData`](gl-api/glCopyImageSubData.md) | 在两个图像之间执行原始数据复制 |
| [`glCopyTexImage1D`](gl-api/glCopyTexImage1D.md) | 将像素复制到一维纹理图像中 |
| [`glCopyTexImage2D`](gl-api/glCopyTexImage2D.md) | 将像素复制到二维纹理图像中 |
| [`glCopyTexSubImage1D`](gl-api/glCopyTexSubImage1D.md) | 复制一维纹理子图像 |
| [`glCopyTexSubImage2D`](gl-api/glCopyTexSubImage2D.md) | 复制二维纹理子图像 |
| [`glCopyTexSubImage3D`](gl-api/glCopyTexSubImage3D.md) | 复制三维纹理子图像 |
| [`glCreateSamplers`](gl-api/glCreateSamplers.md) | 创建采样器对象 |
| [`glCreateTextures`](gl-api/glCreateTextures.md) | 创建纹理对象 |
| [`glDeleteSamplers`](gl-api/glDeleteSamplers.md) | 删除具名的采样器对象 |
| [`glDeleteTextures`](gl-api/glDeleteTextures.md) | 删除命名的纹理 |
| [`glFramebufferTexture`](gl-api/glFramebufferTexture.md) | 将纹理对象的某个级别作为帧缓冲对象的逻辑缓冲区附加上去 |
| [`glFramebufferTextureLayer`](gl-api/glFramebufferTextureLayer.md) | 将纹理对象的单个层作为帧缓冲对象的逻辑缓冲区进行附加 |
| [`glGenSamplers`](gl-api/glGenSamplers.md) | 生成采样器对象名称 |
| [`glGenTextures`](gl-api/glGenTextures.md) | 生成纹理名称 |
| [`glGenerateMipmap`](gl-api/glGenerateMipmap.md) | 为指定的纹理对象生成 mipmap |
| [`glGetCompressedTexImage`](gl-api/glGetCompressedTexImage.md) | 返回压缩的纹理图像 |
| [`glGetCompressedTextureSubImage`](gl-api/glGetCompressedTextureSubImage.md) | 从压缩纹理对象中取回压缩纹理图像的一个子区域 |
| [`glGetSamplerParameter`](gl-api/glGetSamplerParameter.md) | 返回采样器参数值 |
| [`glGetTexImage`](gl-api/glGetTexImage.md) | 返回纹理图像 |
| [`glGetTexLevelParameter`](gl-api/glGetTexLevelParameter.md) | 返回特定明细级别的纹理参数值 |
| [`glGetTexParameter`](gl-api/glGetTexParameter.md) | 返回纹理参数值 |
| [`glGetTextureSubImage`](gl-api/glGetTextureSubImage.md) | 从纹理对象中取回纹理图像的一个子区域 |
| [`glInvalidateTexImage`](gl-api/glInvalidateTexImage.md) | 使整个纹理图像失效 |
| [`glInvalidateTexSubImage`](gl-api/glInvalidateTexSubImage.md) | 使纹理图像的某个区域失效 |
| [`glIsSampler`](gl-api/glIsSampler.md) | 确定某个名字是否对应一个采样器对象 |
| [`glIsTexture`](gl-api/glIsTexture.md) | 判断一个名称是否对应于纹理 |
| [`glSamplerParameter`](gl-api/glSamplerParameter.md) | 设置采样器参数 |
| [`glTexImage1D`](gl-api/glTexImage1D.md) | 指定一维纹理图像 |
| [`glTexImage2D`](gl-api/glTexImage2D.md) | 指定二维纹理图像 |
| [`glTexImage2DMultisample`](gl-api/glTexImage2DMultisample.md) | 确定多重采样纹理图像的数据存储、格式、尺寸和采样数 |
| [`glTexImage3D`](gl-api/glTexImage3D.md) | 指定三维纹理图像 |
| [`glTexImage3DMultisample`](gl-api/glTexImage3DMultisample.md) | 确定多重采样纹理图像的数据存储、格式、尺寸和采样点数量 |
| [`glTexParameter`](gl-api/glTexParameter.md) | 设置纹理参数 |
| [`glTexStorage1D`](gl-api/glTexStorage1D.md) | 同时指定一维纹理所有层级的存储 |
| [`glTexStorage2D`](gl-api/glTexStorage2D.md) | 同时指定二维纹理或一维数组纹理所有层级的存储 |
| [`glTexStorage2DMultisample`](gl-api/glTexStorage2DMultisample.md) | 指定二维多重采样纹理的存储 |
| [`glTexStorage3D`](gl-api/glTexStorage3D.md) | 同时指定三维、二维数组或立方体贴图数组纹理所有层级的存储 |
| [`glTexStorage3DMultisample`](gl-api/glTexStorage3DMultisample.md) | 为二维多重采样数组纹理指定存储 |
| [`glTexSubImage1D`](gl-api/glTexSubImage1D.md) | 指定一维纹理子图像 |
| [`glTexSubImage2D`](gl-api/glTexSubImage2D.md) | 指定二维纹理子图像 |
| [`glTexSubImage3D`](gl-api/glTexSubImage3D.md) | 指定三维纹理的子图像 |
| [`glTextureBarrier`](gl-api/glTextureBarrier.md) | 控制跨绘制命令对已渲染片元的读取和写入的顺序 |
| [`glTextureView`](gl-api/glTextureView.md) | 将一个纹理初始化为另一个纹理数据存储的别名 |

### 帧缓冲与渲染目标（22）

| 函数 | 用途 |
|---|---|
| [`glBindFramebuffer`](gl-api/glBindFramebuffer.md) | 将帧缓冲绑定到帧缓冲目标 |
| [`glBindRenderbuffer`](gl-api/glBindRenderbuffer.md) | 把渲染缓冲区绑定到渲染缓冲区目标 |
| [`glBlitFramebuffer`](gl-api/glBlitFramebuffer.md) | 将一块像素从一个帧缓冲对象复制到另一个帧缓冲对象 |
| [`glCheckFramebufferStatus`](gl-api/glCheckFramebufferStatus.md) | 检查帧缓冲的完整性状态 |
| [`glCreateFramebuffers`](gl-api/glCreateFramebuffers.md) | 创建帧缓冲对象 |
| [`glCreateRenderbuffers`](gl-api/glCreateRenderbuffers.md) | 创建渲染缓冲对象 |
| [`glDeleteFramebuffers`](gl-api/glDeleteFramebuffers.md) | 删除帧缓冲对象 |
| [`glDeleteRenderbuffers`](gl-api/glDeleteRenderbuffers.md) | 删除渲染缓冲对象 |
| [`glFramebufferParameteri`](gl-api/glFramebufferParameteri.md) | 设置帧缓冲对象的一个具名参数 |
| [`glFramebufferRenderbuffer`](gl-api/glFramebufferRenderbuffer.md) | 将渲染缓冲器附加为帧缓冲对象的逻辑缓冲区 |
| [`glGenFramebuffers`](gl-api/glGenFramebuffers.md) | 生成帧缓冲对象名称 |
| [`glGenRenderbuffers`](gl-api/glGenRenderbuffers.md) | 生成渲染缓冲对象名称 |
| [`glGetFramebufferAttachmentParameter`](gl-api/glGetFramebufferAttachmentParameter.md) | 检索帧缓冲对象附件的相关信息 |
| [`glGetFramebufferParameter`](gl-api/glGetFramebufferParameter.md) | 查询帧缓冲对象的某个具名参数 |
| [`glGetRenderbufferParameter`](gl-api/glGetRenderbufferParameter.md) | 查询渲染缓冲对象的某个具名参数 |
| [`glInvalidateFramebuffer`](gl-api/glInvalidateFramebuffer.md) | 使帧缓冲的某些或全部附件内容失效 |
| [`glInvalidateSubFramebuffer`](gl-api/glInvalidateSubFramebuffer.md) | 使帧缓冲的某些或全部附加对象的某个区域的内容失效 |
| [`glIsFramebuffer`](gl-api/glIsFramebuffer.md) | 确定某个名称是否对应于帧缓冲对象 |
| [`glIsRenderbuffer`](gl-api/glIsRenderbuffer.md) | 判断某个名称是否对应渲染缓冲区对象 |
| [`glReadPixels`](gl-api/glReadPixels.md) | 从帧缓冲中读取一块像素 |
| [`glRenderbufferStorage`](gl-api/glRenderbufferStorage.md) | 确定渲染缓冲对象映像的数据存储、格式和尺寸 |
| [`glRenderbufferStorageMultisample`](gl-api/glRenderbufferStorageMultisample.md) | 确定渲染缓冲对象图像的数据存储、格式、尺寸和采样数 |

### 图元绘制（21）

| 函数 | 用途 |
|---|---|
| [`glDrawArrays`](gl-api/glDrawArrays.md) | 从数组数据渲染图元 |
| [`glDrawArraysIndirect`](gl-api/glDrawArraysIndirect.md) | 从数组数据渲染图元，参数取自内存 |
| [`glDrawArraysInstanced`](gl-api/glDrawArraysInstanced.md) | 绘制一段元素范围的多个实例 |
| [`glDrawArraysInstancedBaseInstance`](gl-api/glDrawArraysInstancedBaseInstance.md) | 绘制一段元素范围的多个实例，并对实例化属性施加偏移 |
| [`glDrawElements`](gl-api/glDrawElements.md) | 从数组数据渲染图元 |
| [`glDrawElementsIndirect`](gl-api/glDrawElementsIndirect.md) | 从数组数据渲染带索引的图元，参数取自内存 |
| [`glDrawElementsInstanced`](gl-api/glDrawElementsInstanced.md) | 绘制一组元素的多个实例 |
| [`glDrawElementsInstancedBaseInstance`](gl-api/glDrawElementsInstancedBaseInstance.md) | 绘制一组元素的多个实例，并对实例化属性施加偏移 |
| [`glDrawRangeElements`](gl-api/glDrawRangeElements.md) | 从数组数据渲染图元 |
| [`glDrawTransformFeedback`](gl-api/glDrawTransformFeedback.md) | 使用从变换反馈对象导出的计数来渲染图元 |
| [`glDrawTransformFeedbackInstanced`](gl-api/glDrawTransformFeedbackInstanced.md) | 使用由变换反馈对象推导出的计数来渲染多个图元实例 |
| [`glDrawTransformFeedbackStream`](gl-api/glDrawTransformFeedbackStream.md) | 使用从变换反馈对象的指定流导出的计数来渲染图元 |
| [`glDrawTransformFeedbackStreamInstanced`](gl-api/glDrawTransformFeedbackStreamInstanced.md) | 使用由变换反馈对象指定流推导出的计数来渲染多个图元实例 |
| [`glMultiDrawArrays`](gl-api/glMultiDrawArrays.md) | 从数组数据渲染多组图元 |
| [`glMultiDrawArraysIndirect`](gl-api/glMultiDrawArraysIndirect.md) | 从数组数据渲染多组图元，参数取自内存 |
| [`glMultiDrawArraysIndirectCount`](gl-api/glMultiDrawArraysIndirectCount.md) | 从数组数据渲染多组图元，其参数和数量取自内存 |
| [`glMultiDrawElements`](gl-api/glMultiDrawElements.md) | 通过指定数组数据元素的索引来渲染多组图元 |
| [`glMultiDrawElementsIndirect`](gl-api/glMultiDrawElementsIndirect.md) | 从数组数据渲染带索引的图元，参数取自内存 |
| [`glMultiDrawElementsIndirectCount`](gl-api/glMultiDrawElementsIndirectCount.md) | 从数组数据渲染带索引的图元，其参数和数量取自内存 |
| [`glPatchParameter`](gl-api/glPatchParameter.md) | 指定面片图元的参数 |
| [`glPrimitiveRestartIndex`](gl-api/glPrimitiveRestartIndex.md) | 指定图元重启索引 |

### 变换反馈（11）

| 函数 | 用途 |
|---|---|
| [`glBeginTransformFeedback`](gl-api/glBeginTransformFeedback.md) | 开始变换反馈操作 |
| [`glBindTransformFeedback`](gl-api/glBindTransformFeedback.md) | 绑定变换反馈对象 |
| [`glCreateTransformFeedbacks`](gl-api/glCreateTransformFeedbacks.md) | 创建变换反馈对象 |
| [`glDeleteTransformFeedbacks`](gl-api/glDeleteTransformFeedbacks.md) | 删除变换反馈对象 |
| [`glGenTransformFeedbacks`](gl-api/glGenTransformFeedbacks.md) | 保留变换反馈对象的名称 |
| [`glGetTransformFeedback`](gl-api/glGetTransformFeedback.md) | 查询变换反馈对象的状态。 |
| [`glGetTransformFeedbackVarying`](gl-api/glGetTransformFeedbackVarying.md) | 获取为变换反馈选择的 varying 变量的信息 |
| [`glIsTransformFeedback`](gl-api/glIsTransformFeedback.md) | 判断某个名称是否对应变换反馈对象 |
| [`glPauseTransformFeedback`](gl-api/glPauseTransformFeedback.md) | 暂停变换反馈操作 |
| [`glResumeTransformFeedback`](gl-api/glResumeTransformFeedback.md) | 恢复变换反馈操作 |
| [`glTransformFeedbackVaryings`](gl-api/glTransformFeedbackVaryings.md) | 指定要记录到变换反馈缓冲区中的值 |

### 同步、查询与对象管理（18）

| 函数 | 用途 |
|---|---|
| [`glBeginQuery`](gl-api/glBeginQuery.md) | 界定查询对象的边界 |
| [`glBeginQueryIndexed`](gl-api/glBeginQueryIndexed.md) | 在索引目标上划定查询对象的边界 |
| [`glClientWaitSync`](gl-api/glClientWaitSync.md) | 阻塞并等待同步对象进入已置位状态 |
| [`glDeleteSync`](gl-api/glDeleteSync.md) | 删除一个同步对象 |
| [`glFenceSync`](gl-api/glFenceSync.md) | 创建一个新的同步对象并将其插入 GL 命令流 |
| [`glGetObjectLabel`](gl-api/glGetObjectLabel.md) | 获取某个命名空间内所标识命名对象的标签 |
| [`glGetObjectPtrLabel`](gl-api/glGetObjectPtrLabel.md) | 获取由指针标识的同步对象的标签 |
| [`glGetQueryIndexed`](gl-api/glGetQueryIndexed.md) | 返回带索引的查询对象目标的参数 |
| [`glGetQueryObject`](gl-api/glGetQueryObject.md) | 返回查询对象的参数 |
| [`glGetQueryiv`](gl-api/glGetQueryiv.md) | 返回查询对象目标的参数 |
| [`glGetSync`](gl-api/glGetSync.md) | 查询同步对象的属性 |
| [`glIsQuery`](gl-api/glIsQuery.md) | 确定某个名字是否对应一个查询对象 |
| [`glIsSync`](gl-api/glIsSync.md) | 确定某个名字是否对应于同步对象 |
| [`glMemoryBarrier`](gl-api/glMemoryBarrier.md) | 定义一个屏障，用于对内存事务进行排序 |
| [`glObjectLabel`](gl-api/glObjectLabel.md) | 为某个命名空间内标识的命名对象添加标签 |
| [`glObjectPtrLabel`](gl-api/glObjectPtrLabel.md) | 为指针所标识的同步对象添加标签 |
| [`glQueryCounter`](gl-api/glQueryCounter.md) | 在所有先前的命令都已到达 GL 服务器但尚未必执行之后，把 GL 时间记录到查询对象中 |
| [`glWaitSync`](gl-api/glWaitSync.md) | 指示 GL 服务器阻塞，直到指定的同步对象变为已置位状态 |

### 状态控制与像素存储（54）

| 函数 | 用途 |
|---|---|
| [`glBeginConditionalRender`](gl-api/glBeginConditionalRender.md) | 开始条件渲染 |
| [`glBlendColor`](gl-api/glBlendColor.md) | 设置混合颜色 |
| [`glBlendEquation`](gl-api/glBlendEquation.md) | 指定 RGB 混合方程和 Alpha 混合方程所使用的方程 |
| [`glBlendEquationSeparate`](gl-api/glBlendEquationSeparate.md) | 分别设置 RGB 混合方程和 alpha 混合方程 |
| [`glBlendFunc`](gl-api/glBlendFunc.md) | 指定像素算术运算 |
| [`glBlendFuncSeparate`](gl-api/glBlendFuncSeparate.md) | 分别指定 RGB 分量与 alpha 分量的像素算术运算 |
| [`glClampColor`](gl-api/glClampColor.md) | 指定通过 glReadPixels 读取的数据是否应当被钳制 |
| [`glClear`](gl-api/glClear.md) | 将缓冲区清除为预设值 |
| [`glClearColor`](gl-api/glClearColor.md) | 指定颜色缓冲的清除值 |
| [`glClearDepth`](gl-api/glClearDepth.md) | 指定深度缓冲的清除值 |
| [`glClearStencil`](gl-api/glClearStencil.md) | 指定模板缓冲的清除值 |
| [`glClipControl`](gl-api/glClipControl.md) | 控制裁剪坐标到窗口坐标的行为 |
| [`glColorMask`](gl-api/glColorMask.md) | 启用和禁用帧缓冲颜色分量的写入 |
| [`glCullFace`](gl-api/glCullFace.md) | 指定是否剔除正面或背面的面片 |
| [`glDebugMessageCallback`](gl-api/glDebugMessageCallback.md) | 指定一个用于接收来自 GL 的调试消息的回调函数 |
| [`glDebugMessageControl`](gl-api/glDebugMessageControl.md) | 控制调试上下文中调试消息的报告 |
| [`glDebugMessageInsert`](gl-api/glDebugMessageInsert.md) | 向调试消息队列注入一条应用程序提供的消息 |
| [`glDepthFunc`](gl-api/glDepthFunc.md) | 指定用于深度缓冲比较的值 |
| [`glDepthMask`](gl-api/glDepthMask.md) | 启用或禁用写入深度缓冲 |
| [`glDepthRange`](gl-api/glDepthRange.md) | 指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glDepthRangeArray`](gl-api/glDepthRangeArray.md) | 为指定的一组视口指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glDepthRangeIndexed`](gl-api/glDepthRangeIndexed.md) | 为指定的视口指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glEnable`](gl-api/glEnable.md) | 启用或禁用服务器端的 GL 能力 |
| [`glFinish`](gl-api/glFinish.md) | 阻塞直到所有 GL 执行完成 |
| [`glFlush`](gl-api/glFlush.md) | 强制在有限时间内执行 GL 命令 |
| [`glFrontFace`](gl-api/glFrontFace.md) | 定义正面和背面朝向的多边形 |
| [`glGetDebugMessageLog`](gl-api/glGetDebugMessageLog.md) | 从调试消息日志中检索消息 |
| [`glHint`](gl-api/glHint.md) | 指定与实现相关的提示 |
| [`glIsEnabled`](gl-api/glIsEnabled.md) | 测试某个功能是否被启用 |
| [`glLineWidth`](gl-api/glLineWidth.md) | 指定光栅化线条的宽度 |
| [`glLogicOp`](gl-api/glLogicOp.md) | 为渲染指定一个逻辑像素操作 |
| [`glMinSampleShading`](gl-api/glMinSampleShading.md) | 指定采样着色的最低速率 |
| [`glPixelStore`](gl-api/glPixelStore.md) | 设置像素存储模式 |
| [`glPointParameter`](gl-api/glPointParameter.md) | 指定点参数 |
| [`glPointSize`](gl-api/glPointSize.md) | 指定光栅化点的直径 |
| [`glPolygonMode`](gl-api/glPolygonMode.md) | 选择一种多边形光栅化模式 |
| [`glPolygonOffset`](gl-api/glPolygonOffset.md) | 设置用于计算深度值的比例和单位数 |
| [`glPolygonOffsetClamp`](gl-api/glPolygonOffsetClamp.md) | 设置用于计算深度值的比例、单位数和钳制值 |
| [`glPopDebugGroup`](gl-api/glPopDebugGroup.md) | 弹出活动的调试组 |
| [`glPushDebugGroup`](gl-api/glPushDebugGroup.md) | 将一个具名的调试组压入命令流 |
| [`glSampleCoverage`](gl-api/glSampleCoverage.md) | 指定多重采样覆盖参数 |
| [`glSampleMaski`](gl-api/glSampleMaski.md) | 设置采样掩码中某个子字的值 |
| [`glScissor`](gl-api/glScissor.md) | 定义裁剪盒 |
| [`glScissorArray`](gl-api/glScissorArray.md) | 为多个视口定义裁剪框 |
| [`glScissorIndexed`](gl-api/glScissorIndexed.md) | 为特定的视口定义裁剪框 |
| [`glStencilFunc`](gl-api/glStencilFunc.md) | 为模板测试设置正面和背面的函数与参考值 |
| [`glStencilFuncSeparate`](gl-api/glStencilFuncSeparate.md) | 设置用于模板测试的正面和/或背面的函数与参考值 |
| [`glStencilMask`](gl-api/glStencilMask.md) | 控制模板平面中各个位的正面和背面写入 |
| [`glStencilMaskSeparate`](gl-api/glStencilMaskSeparate.md) | 控制模板平面中各个位的正面和/或背面写入 |
| [`glStencilOp`](gl-api/glStencilOp.md) | 设置正反面的模板测试动作 |
| [`glStencilOpSeparate`](gl-api/glStencilOpSeparate.md) | 设置正面和/或背面的模板测试动作 |
| [`glViewport`](gl-api/glViewport.md) | 设置视口 |
| [`glViewportArray`](gl-api/glViewportArray.md) | 设置多个视口 |
| [`glViewportIndexed`](gl-api/glViewportIndexed.md) | 设置指定视口 |

### 数据查询与读取（7）

| 函数 | 用途 |
|---|---|
| [`glGet`](gl-api/glGet.md) | 返回所选参数的值或一组值 |
| [`glGetError`](gl-api/glGetError.md) | 返回错误信息 |
| [`glGetGraphicsResetStatus`](gl-api/glGetGraphicsResetStatus.md) | 检查渲染上下文是否因软件或硬件问题而丢失 |
| [`glGetInternalformat`](gl-api/glGetInternalformat.md) | 查询关于内部格式的实现相关支持信息 |
| [`glGetMultisample`](gl-api/glGetMultisample.md) | 获取某个样本的位置 |
| [`glGetPointerv`](gl-api/glGetPointerv.md) | 返回指定指针的地址 |
| [`glGetString`](gl-api/glGetString.md) | 返回描述当前 GL 连接的字符串 |

---

## 二、GLSL 内建函数（按主题）

### 三角函数与角度转换（14）

| 函数 | 用途 |
|---|---|
| [`acos`](glsl-builtin/acos.md) | 返回参数的反余弦 |
| [`acosh`](glsl-builtin/acosh.md) | 返回参数的双曲反余弦 |
| [`asin`](glsl-builtin/asin.md) | 返回该参数的反正弦 |
| [`asinh`](glsl-builtin/asinh.md) | 返回参数的反双曲正弦 |
| [`atan`](glsl-builtin/atan.md) | 返回参数的反正切 |
| [`atanh`](glsl-builtin/atanh.md) | 返回参数的双曲反正切 |
| [`cos`](glsl-builtin/cos.md) | 返回参数的余弦值 |
| [`cosh`](glsl-builtin/cosh.md) | 返回参数的双曲余弦 |
| [`degrees`](glsl-builtin/degrees.md) | 将以弧度表示的量转换为角度 |
| [`radians`](glsl-builtin/radians.md) | 将以度为单位量转换为弧度 |
| [`sin`](glsl-builtin/sin.md) | 返回参数的正弦值 |
| [`sinh`](glsl-builtin/sinh.md) | 返回参数的双曲正弦 |
| [`tan`](glsl-builtin/tan.md) | 返回参数的正切值 |
| [`tanh`](glsl-builtin/tanh.md) | 返回参数的双曲正切 |

### 指数、对数与幂（7）

| 函数 | 用途 |
|---|---|
| [`exp`](glsl-builtin/exp.md) | 返回参数的自然指数幂 |
| [`exp2`](glsl-builtin/exp2.md) | 返回以参数为指数的 2 的幂 |
| [`inversesqrt`](glsl-builtin/inversesqrt.md) | 返回参数平方根的倒数 |
| [`log`](glsl-builtin/log.md) | 返回参数的自然对数 |
| [`log2`](glsl-builtin/log2.md) | 返回参数的以 2 为底的对数 |
| [`pow`](glsl-builtin/pow.md) | 返回第一个参数的值为第二个参数的幂的结果 |
| [`sqrt`](glsl-builtin/sqrt.md) | 返回参数的平方根 |

### 常用数值与区间函数（21）

| 函数 | 用途 |
|---|---|
| [`abs`](glsl-builtin/abs.md) | 返回参数的绝对值 |
| [`ceil`](glsl-builtin/ceil.md) | 求大于或等于参数的最近整数 |
| [`clamp`](glsl-builtin/clamp.md) | 将一个值限制在另外两个值之间 |
| [`floor`](glsl-builtin/floor.md) | 求小于或等于参数的最近整数 |
| [`fma`](glsl-builtin/fma.md) | 执行融合乘加运算 |
| [`fract`](glsl-builtin/fract.md) | 计算参数的小数部分 |
| [`frexp`](glsl-builtin/frexp.md) | 拆分一个浮点数 |
| [`isinf`](glsl-builtin/isinf.md) | 判断参数是正无穷还是负无穷 |
| [`isnan`](glsl-builtin/isnan.md) | 判断参数是否为数值 |
| [`ldexp`](glsl-builtin/ldexp.md) | 由一个值和一个指数装配出浮点数 |
| [`max`](glsl-builtin/max.md) | 返回两个值中的较大者 |
| [`min`](glsl-builtin/min.md) | 返回两个值中的较小者 |
| [`mix`](glsl-builtin/mix.md) | 在两个值之间进行线性插值 |
| [`mod`](glsl-builtin/mod.md) | 计算一个参数对另一个参数取模的值 |
| [`modf`](glsl-builtin/modf.md) | 将一个值分离为整数部分和小数部分 |
| [`round`](glsl-builtin/round.md) | 求与参数最接近的整数 |
| [`roundEven`](glsl-builtin/roundEven.md) | 求出与该参数最接近的偶数整数 |
| [`sign`](glsl-builtin/sign.md) | 提取参数的符号 |
| [`smoothstep`](glsl-builtin/smoothstep.md) | 在两个值之间执行 Hermite 插值 |
| [`step`](glsl-builtin/step.md) | 通过比较两个值生成阶跃函数 |
| [`trunc`](glsl-builtin/trunc.md) | 求参数的截断值 |

### 几何函数（8）

| 函数 | 用途 |
|---|---|
| [`cross`](glsl-builtin/cross.md) | 计算两个向量的叉积 |
| [`distance`](glsl-builtin/distance.md) | 计算两点之间的距离 |
| [`dot`](glsl-builtin/dot.md) | 计算两个向量的点积 |
| [`faceforward`](glsl-builtin/faceforward.md) | 返回一个与另一向量方向相同的向量 |
| [`length`](glsl-builtin/length.md) | 计算向量的长度 |
| [`normalize`](glsl-builtin/normalize.md) | 计算与原向量方向相同的单位向量 |
| [`reflect`](glsl-builtin/reflect.md) | 计算入射向量的反射方向 |
| [`refract`](glsl-builtin/refract.md) | 计算入射向量的折射方向 |

### 向量比较与选择（9）

| 函数 | 用途 |
|---|---|
| [`all`](glsl-builtin/all.md) | 检查布尔向量的所有元素是否都为真 |
| [`any`](glsl-builtin/any.md) | 检查布尔向量中是否有任意一个元素为真 |
| [`equal`](glsl-builtin/equal.md) | 对两个向量执行逐分量相等比较 |
| [`greaterThan`](glsl-builtin/greaterThan.md) | 对两个向量执行逐分量大于比较 |
| [`greaterThanEqual`](glsl-builtin/greaterThanEqual.md) | 对两个向量执行逐分量大于或等于比较 |
| [`lessThan`](glsl-builtin/lessThan.md) | 对两个向量执行逐分量小于比较 |
| [`lessThanEqual`](glsl-builtin/lessThanEqual.md) | 对两个向量执行逐分量小于或等于比较 |
| [`not`](glsl-builtin/not.md) | 对布尔向量进行逻辑取反 |
| [`notEqual`](glsl-builtin/notEqual.md) | 对两个向量执行逐分量不相等比较 |

### 矩阵函数（5）

| 函数 | 用途 |
|---|---|
| [`determinant`](glsl-builtin/determinant.md) | 计算矩阵的行列式 |
| [`inverse`](glsl-builtin/inverse.md) | 计算矩阵的逆 |
| [`matrixCompMult`](glsl-builtin/matrixCompMult.md) | 对两个矩阵执行逐分量乘法 |
| [`outerProduct`](glsl-builtin/outerProduct.md) | 计算一对向量的外积 |
| [`transpose`](glsl-builtin/transpose.md) | 计算矩阵的转置 |

### 整数与位运算（11）

| 函数 | 用途 |
|---|---|
| [`bitCount`](glsl-builtin/bitCount.md) | 计算一个整数中置 1 的位的个数 |
| [`bitfieldExtract`](glsl-builtin/bitfieldExtract.md) | 从一个整数中提取一段位 |
| [`bitfieldInsert`](glsl-builtin/bitfieldInsert.md) | 把一段比特插入到整数中 |
| [`bitfieldReverse`](glsl-builtin/bitfieldReverse.md) | 反转一个整数中各比特的顺序 |
| [`findLSB`](glsl-builtin/findLSB.md) | 找出整数中被置为 1 的最低有效比特的索引 |
| [`findMSB`](glsl-builtin/findMSB.md) | 找出整数中被置为 1 的最高位的索引 |
| [`floatBitsToInt`](glsl-builtin/floatBitsToInt.md) | 生成浮点值作为整数的编码 |
| [`intBitsToFloat`](glsl-builtin/intBitsToFloat.md) | 以整数形式给出的编码生成浮点数 |
| [`uaddCarry`](glsl-builtin/uaddCarry.md) | 无符号整数相加并产生进位 |
| [`umulExtended`](glsl-builtin/umulExtended.md) | 执行 32 位乘 32 位乘法以产生 64 位结果 |
| [`usubBorrow`](glsl-builtin/usubBorrow.md) | 无符号整数相减并产生借位 |

### 打包与解包（6）

| 函数 | 用途 |
|---|---|
| [`packDouble2x32`](glsl-builtin/packDouble2x32.md) | 从一对无符号整数创建一个双精度值 |
| [`packHalf2x16`](glsl-builtin/packHalf2x16.md) | 将两个 32 位浮点量转换为 16 位量，并打包进单个 32 位整数 |
| [`packUnorm`](glsl-builtin/packUnorm.md) | 将浮点值打包为无符号整数 |
| [`unpackDouble2x32`](glsl-builtin/unpackDouble2x32.md) | 产生两个无符号整数，其中包含双精度浮点值的位编码 |
| [`unpackHalf2x16`](glsl-builtin/unpackHalf2x16.md) | 将打包进单个 32 位整数的两个 16 位浮点值转换为由两个 32 位浮点值组成的向量 |
| [`unpackUnorm`](glsl-builtin/unpackUnorm.md) | 从无符号整数中解包浮点值 |

### 纹理采样（21）

| 函数 | 用途 |
|---|---|
| [`texelFetch`](glsl-builtin/texelFetch.md) | 在纹理内执行单个纹素的查找 |
| [`texelFetchOffset`](glsl-builtin/texelFetchOffset.md) | 执行纹理内单个纹素、带偏移量的查找 |
| [`texture`](glsl-builtin/texture.md) | 从纹理中获取纹素 |
| [`textureGather`](glsl-builtin/textureGather.md) | 从纹理中采集四个纹素 |
| [`textureGatherOffset`](glsl-builtin/textureGatherOffset.md) | 带偏移地从纹理中采集四个纹素 |
| [`textureGatherOffsets`](glsl-builtin/textureGatherOffsets.md) | 使用一组偏移从纹理中收集四个纹素 |
| [`textureGrad`](glsl-builtin/textureGrad.md) | 执行带显式梯度的纹理查找 |
| [`textureGradOffset`](glsl-builtin/textureGradOffset.md) | 执行带显式梯度和偏移量的纹理查找 |
| [`textureLod`](glsl-builtin/textureLod.md) | 执行具有显式细节级的纹理查找 |
| [`textureLodOffset`](glsl-builtin/textureLodOffset.md) | 以显式的细节级和偏移量执行纹理查找 |
| [`textureOffset`](glsl-builtin/textureOffset.md) | 执行带偏移的纹理查找 |
| [`textureProj`](glsl-builtin/textureProj.md) | 执行带投影的纹理查找 |
| [`textureProjGrad`](glsl-builtin/textureProjGrad.md) | 执行带投影和显式梯度的纹理查找 |
| [`textureProjGradOffset`](glsl-builtin/textureProjGradOffset.md) | 执行带投影、显式梯度以及偏移的纹理查找 |
| [`textureProjLod`](glsl-builtin/textureProjLod.md) | 执行带投影和显式细节层次的纹理查找 |
| [`textureProjLodOffset`](glsl-builtin/textureProjLodOffset.md) | 执行带投影、显式细节层次以及偏移的纹理查找 |
| [`textureProjOffset`](glsl-builtin/textureProjOffset.md) | 执行带投影和偏移的纹理查找 |
| [`textureQueryLevels`](glsl-builtin/textureQueryLevels.md) | 计算一个纹理可访问的 mipmap 纹理链级数 |
| [`textureQueryLod`](glsl-builtin/textureQueryLod.md) | 计算从纹理采样时本会使用的细节级 |
| [`textureSamples`](glsl-builtin/textureSamples.md) | 返回纹理的采样数 |
| [`textureSize`](glsl-builtin/textureSize.md) | 获取纹理某个细节级的尺寸 |

### 图像访问（12）

| 函数 | 用途 |
|---|---|
| [`imageAtomicAdd`](glsl-builtin/imageAtomicAdd.md) | 以原子方式将一个值加到内存中的现有值上并返回原值 |
| [`imageAtomicAnd`](glsl-builtin/imageAtomicAnd.md) | 原子地计算一个值与内存中已有值的逻辑与，存储该值并返回原始值 |
| [`imageAtomicCompSwap`](glsl-builtin/imageAtomicCompSwap.md) | 以原子方式将提供的数据与内存中的数据进行比较，并有条件地将其存入内存 |
| [`imageAtomicExchange`](glsl-builtin/imageAtomicExchange.md) | 以原子方式将提供的数据存入内存，并返回内存中的原值 |
| [`imageAtomicMax`](glsl-builtin/imageAtomicMax.md) | 原子地计算一个值与内存中已有值的最大值，存储该值并返回原始值 |
| [`imageAtomicMin`](glsl-builtin/imageAtomicMin.md) | 原子地计算一个值与内存中已有值的最小值，存储该值并返回原始值 |
| [`imageAtomicOr`](glsl-builtin/imageAtomicOr.md) | 原子地计算一个值与内存中已有值的逻辑或，存储该值并返回原始值 |
| [`imageAtomicXor`](glsl-builtin/imageAtomicXor.md) | 原子地计算一个值与内存中已有值的逻辑异或，存储该值并返回原始值 |
| [`imageLoad`](glsl-builtin/imageLoad.md) | 从图像中加载单个纹素 |
| [`imageSamples`](glsl-builtin/imageSamples.md) | 返回图像的采样数 |
| [`imageSize`](glsl-builtin/imageSize.md) | 获取图像的尺寸 |
| [`imageStore`](glsl-builtin/imageStore.md) | 将单个纹素写入图像 |

### 原子操作（11）

| 函数 | 用途 |
|---|---|
| [`atomicAdd`](glsl-builtin/atomicAdd.md) | 对变量执行一次原子加法 |
| [`atomicAnd`](glsl-builtin/atomicAnd.md) | 对变量执行原子逻辑与运算 |
| [`atomicCompSwap`](glsl-builtin/atomicCompSwap.md) | 对变量执行一次原子比较交换操作 |
| [`atomicCounter`](glsl-builtin/atomicCounter.md) | 返回原子计数器的当前值 |
| [`atomicCounterDecrement`](glsl-builtin/atomicCounterDecrement.md) | 以原子方式递减计数器并返回先前的值 |
| [`atomicCounterIncrement`](glsl-builtin/atomicCounterIncrement.md) | 以原子方式递增计数器并返回先前的值 |
| [`atomicExchange`](glsl-builtin/atomicExchange.md) | 对变量执行原子交换操作 |
| [`atomicMax`](glsl-builtin/atomicMax.md) | 对变量执行原子取最大值操作 |
| [`atomicMin`](glsl-builtin/atomicMin.md) | 对变量执行原子取最小值操作 |
| [`atomicOr`](glsl-builtin/atomicOr.md) | 对变量执行原子逻辑或运算 |
| [`atomicXor`](glsl-builtin/atomicXor.md) | 对变量执行原子逻辑异或操作 |

### 内存屏障（7）

| 函数 | 用途 |
|---|---|
| [`barrier`](glsl-builtin/barrier.md) | 同步多个着色器调用的执行 |
| [`groupMemoryBarrier`](glsl-builtin/groupMemoryBarrier.md) | 控制着色器调用所发出的内存事务相对于工作组的顺序 |
| [`memoryBarrier`](glsl-builtin/memoryBarrier.md) | 控制单次着色器调用所发出的内存事务的顺序 |
| [`memoryBarrierAtomicCounter`](glsl-builtin/memoryBarrierAtomicCounter.md) | 控制单次着色器调用所发出的对原子计数器的操作的顺序 |
| [`memoryBarrierBuffer`](glsl-builtin/memoryBarrierBuffer.md) | 控制单次着色器调用所发出的对缓冲区变量的操作的顺序 |
| [`memoryBarrierImage`](glsl-builtin/memoryBarrierImage.md) | 控制单次着色器调用所发出的对图像变量的操作的顺序 |
| [`memoryBarrierShared`](glsl-builtin/memoryBarrierShared.md) | 控制由单次着色器调用所发出的对共享变量操作的排序 |

### 导数函数（2）

| 函数 | 用途 |
|---|---|
| [`dFdx`](glsl-builtin/dFdx.md) | 返回参数关于 x 或 y 的偏导数 |
| [`fwidth`](glsl-builtin/fwidth.md) | 返回 x 和 y 方向上导数绝对值之和 |

### 插值函数（3）

| 函数 | 用途 |
|---|---|
| [`interpolateAtCentroid`](glsl-builtin/interpolateAtCentroid.md) | 在像素的形心处对 varying 进行采样 |
| [`interpolateAtOffset`](glsl-builtin/interpolateAtOffset.md) | 在距像素中心指定偏移处对 varying 进行采样 |
| [`interpolateAtSample`](glsl-builtin/interpolateAtSample.md) | 在指定采样的位置对 varying 进行采样 |

### 噪声函数（1）

| 函数 | 用途 |
|---|---|
| [`noise`](glsl-builtin/noise.md) | 用伪随机噪声函数生成数值 |

### 几何着色器输出（4）

| 函数 | 用途 |
|---|---|
| [`EmitStreamVertex`](glsl-builtin/EmitStreamVertex.md) | 向指定的流发出一个顶点 |
| [`EmitVertex`](glsl-builtin/EmitVertex.md) | 向第一条顶点流发出一个顶点 |
| [`EndPrimitive`](glsl-builtin/EndPrimitive.md) | 在第一个顶点流上完成当前输出图元 |
| [`EndStreamPrimitive`](glsl-builtin/EndStreamPrimitive.md) | 完成指定流上的当前输出图元 |

### 其他（1）

| 函数 | 用途 |
|---|---|
| [`removedTypes`](glsl-builtin/removedTypes.md) | 描述在 OpenGL 4.2 中被移除并替换的 OpenGL API 类型 |

---

## 三、GLSL 内建变量（31）

| 变量 | 说明 |
|---|---|
| [`gl_ClipDistance`](glsl-builtin/gl_ClipDistance.md) | 为顶点裁剪提供一种向前兼容的机制 |
| [`gl_CullDistance`](glsl-builtin/gl_CullDistance.md) | 提供一种控制用户裁剪剔除的机制 |
| [`gl_FragCoord`](glsl-builtin/gl_FragCoord.md) | 包含当前片元的窗口相对坐标 |
| [`gl_FragDepth`](glsl-builtin/gl_FragDepth.md) | 为当前片元确定深度值 |
| [`gl_FrontFacing`](glsl-builtin/gl_FrontFacing.md) | 指示一个图元是正面朝向还是背面朝向 |
| [`gl_GlobalInvocationID`](glsl-builtin/gl_GlobalInvocationID.md) | 包含当前正由计算着色器操作的工作项的全局索引 |
| [`gl_HelperInvocation`](glsl-builtin/gl_HelperInvocation.md) | 指示片元着色器调用是否为辅助调用 |
| [`gl_InstanceID`](glsl-builtin/gl_InstanceID.md) | 包含实例化绘制命令中当前图元的索引 |
| [`gl_InvocationID`](glsl-builtin/gl_InvocationID.md) | 包含当前着色器的调用索引 |
| [`gl_Layer`](glsl-builtin/gl_Layer.md) | 包含多层帧缓冲附件中所选的层 |
| [`gl_LocalInvocationID`](glsl-builtin/gl_LocalInvocationID.md) | 包含当前计算着色器所操作的工作项的索引 |
| [`gl_LocalInvocationIndex`](glsl-builtin/gl_LocalInvocationIndex.md) | 包含当前计算着色器正在操作的工作项在工作组内的局部线性索引 |
| [`gl_NumSamples`](glsl-builtin/gl_NumSamples.md) | 包含帧缓冲中的采样总数 |
| [`gl_NumWorkGroups`](glsl-builtin/gl_NumWorkGroups.md) | 包含已分派给计算着色器的工作组数量 |
| [`gl_PatchVerticesIn`](glsl-builtin/gl_PatchVerticesIn.md) | 包含当前面片中的顶点数 |
| [`gl_PointCoord`](glsl-builtin/gl_PointCoord.md) | 包含片元在点内的坐标 |
| [`gl_PointSize`](glsl-builtin/gl_PointSize.md) | 包含光栅化点的大小，以像素为单位 |
| [`gl_Position`](glsl-builtin/gl_Position.md) | 包含当前顶点的位置 |
| [`gl_PrimitiveID`](glsl-builtin/gl_PrimitiveID.md) | 包含当前图元的索引 |
| [`gl_PrimitiveIDIn`](glsl-builtin/gl_PrimitiveIDIn.md) | 包含当前图元的索引 |
| [`gl_SampleID`](glsl-builtin/gl_SampleID.md) | 包含当前正在处理的采样点的索引 |
| [`gl_SampleMask`](glsl-builtin/gl_SampleMask.md) | 指定当前片元的采样覆盖掩码 |
| [`gl_SampleMaskIn`](glsl-builtin/gl_SampleMaskIn.md) | 包含当前片元所计算出的采样覆盖掩码 |
| [`gl_SamplePosition`](glsl-builtin/gl_SamplePosition.md) | 包含当前采样点在当前片元内的位置 |
| [`gl_TessCoord`](glsl-builtin/gl_TessCoord.md) | 包含顶点位于当前曲面片元内的坐标 |
| [`gl_TessLevelInner`](glsl-builtin/gl_TessLevelInner.md) | 包含当前补丁的内层细分级别 |
| [`gl_TessLevelOuter`](glsl-builtin/gl_TessLevelOuter.md) | 包含当前补丁的外层细分级别 |
| [`gl_VertexID`](glsl-builtin/gl_VertexID.md) | 包含当前顶点的索引 |
| [`gl_ViewportIndex`](glsl-builtin/gl_ViewportIndex.md) | 包含在视口变换和裁剪中要使用的视口索引 |
| [`gl_WorkGroupID`](glsl-builtin/gl_WorkGroupID.md) | 包含当前正由计算着色器操作的工作组的索引 |
| [`gl_WorkGroupSize`](glsl-builtin/gl_WorkGroupSize.md) | 包含计算着色器所操作的工作组大小 |

---

## 四、GLSL 4.60 规范章节

| 章节 | 主题 |
|---|---|
| [preamble](glsl-spec/preamble.md) | 前言 |
| [introduction](glsl-spec/introduction.md) | 引言 |
| [overview](glsl-spec/overview.md) | 着色概览 |
| [basics](glsl-spec/basics.md) | 基础 |
| [variables](glsl-spec/variables.md) | 变量与类型 |
| [operators](glsl-spec/operators.md) | 运算符与表达式 |
| [statements](glsl-spec/statements.md) | 语句与结构 |
| [builtins](glsl-spec/builtins.md) | 内建变量 |
| [builtinfunctions](glsl-spec/builtinfunctions.md) | 内建函数 |
| [grammar](glsl-spec/grammar.md) | 着色语言语法 |
| [acknowledgements](glsl-spec/acknowledgements.md) | 致谢 |
| [references](glsl-spec/references.md) | 规范性引用 |
| [spirvmappings](glsl-spec/spirvmappings.md) | SPIR-V 映射（非规范性） |

> 章节标题保留英文，以便与规范原文的交叉引用（锚点）对应；正文为段落级中英对照（中文以引用块 `>` 呈现，紧随其后是英文原文）。

---

## 五、完整字母索引

### C API

| 函数 | 主题 | 用途 |
|---|---|---|
| [`glActiveShaderProgram`](gl-api/glActiveShaderProgram.md) | 着色器、程序与 uniform | 设置程序管线对象的活动程序对象 |
| [`glActiveTexture`](gl-api/glActiveTexture.md) | 纹理与采样器 | 选择活动纹理单元 |
| [`glAttachShader`](gl-api/glAttachShader.md) | 着色器、程序与 uniform | 将着色器对象附加到程序对象 |
| [`glBeginConditionalRender`](gl-api/glBeginConditionalRender.md) | 状态控制与像素存储 | 开始条件渲染 |
| [`glBeginQuery`](gl-api/glBeginQuery.md) | 同步、查询与对象管理 | 界定查询对象的边界 |
| [`glBeginQueryIndexed`](gl-api/glBeginQueryIndexed.md) | 同步、查询与对象管理 | 在索引目标上划定查询对象的边界 |
| [`glBeginTransformFeedback`](gl-api/glBeginTransformFeedback.md) | 变换反馈 | 开始变换反馈操作 |
| [`glBindAttribLocation`](gl-api/glBindAttribLocation.md) | 着色器、程序与 uniform | 将一个通用顶点属性索引与一个具名的属性变量关联起来 |
| [`glBindBuffer`](gl-api/glBindBuffer.md) | 缓冲区与内存映射 | 绑定一个已命名的缓冲区对象 |
| [`glBindBufferBase`](gl-api/glBindBufferBase.md) | 缓冲区与内存映射 | 将缓冲区对象绑定到带索引的缓冲区目标 |
| [`glBindBufferRange`](gl-api/glBindBufferRange.md) | 缓冲区与内存映射 | 将缓冲区对象内的一个范围绑定到索引化缓冲区目标 |
| [`glBindBuffersBase`](gl-api/glBindBuffersBase.md) | 缓冲区与内存映射 | 将一个或多个缓冲区对象绑定到一系列带索引的缓冲区目标 |
| [`glBindBuffersRange`](gl-api/glBindBuffersRange.md) | 缓冲区与内存映射 | 将一个或多个缓冲区对象的范围绑定到一系列带索引的缓冲区目标 |
| [`glBindFragDataLocation`](gl-api/glBindFragDataLocation.md) | 着色器、程序与 uniform | 将用户定义的 varying out 变量绑定到片元着色器的颜色编号 |
| [`glBindFragDataLocationIndexed`](gl-api/glBindFragDataLocationIndexed.md) | 着色器、程序与 uniform | 把用户定义的 varying out 变量绑定到片元着色器颜色编号和索引 |
| [`glBindFramebuffer`](gl-api/glBindFramebuffer.md) | 帧缓冲与渲染目标 | 将帧缓冲绑定到帧缓冲目标 |
| [`glBindImageTexture`](gl-api/glBindImageTexture.md) | 纹理与采样器 | 把纹理的某个层级绑定到图像单元 |
| [`glBindImageTextures`](gl-api/glBindImageTextures.md) | 纹理与采样器 | 将一个或多个具名纹理图像绑定到一系列连续的图像单元 |
| [`glBindProgramPipeline`](gl-api/glBindProgramPipeline.md) | 着色器、程序与 uniform | 将程序管线绑定到当前上下文 |
| [`glBindRenderbuffer`](gl-api/glBindRenderbuffer.md) | 帧缓冲与渲染目标 | 把渲染缓冲区绑定到渲染缓冲区目标 |
| [`glBindSampler`](gl-api/glBindSampler.md) | 纹理与采样器 | 将命名采样器绑定到纹理目标 |
| [`glBindSamplers`](gl-api/glBindSamplers.md) | 纹理与采样器 | 将一个或多个具名采样器对象绑定到一系列连续的采样器单元 |
| [`glBindTexture`](gl-api/glBindTexture.md) | 纹理与采样器 | 将一个命名纹理绑定到纹理目标上 |
| [`glBindTextures`](gl-api/glBindTextures.md) | 纹理与采样器 | 将一个或多个具名纹理绑定到一系列连续的纹理单元 |
| [`glBindTextureUnit`](gl-api/glBindTextureUnit.md) | 纹理与采样器 | 将已有的纹理对象绑定到指定的纹理单元 |
| [`glBindTransformFeedback`](gl-api/glBindTransformFeedback.md) | 变换反馈 | 绑定变换反馈对象 |
| [`glBindVertexArray`](gl-api/glBindVertexArray.md) | 顶点与顶点属性 | 绑定顶点数组对象 |
| [`glBindVertexBuffer`](gl-api/glBindVertexBuffer.md) | 顶点与顶点属性 | 把缓冲区绑定到顶点缓冲绑定点 |
| [`glBindVertexBuffers`](gl-api/glBindVertexBuffers.md) | 顶点与顶点属性 | 将多个缓冲区对象附加到顶点数组对象 |
| [`glBlendColor`](gl-api/glBlendColor.md) | 状态控制与像素存储 | 设置混合颜色 |
| [`glBlendEquation`](gl-api/glBlendEquation.md) | 状态控制与像素存储 | 指定 RGB 混合方程和 Alpha 混合方程所使用的方程 |
| [`glBlendEquationSeparate`](gl-api/glBlendEquationSeparate.md) | 状态控制与像素存储 | 分别设置 RGB 混合方程和 alpha 混合方程 |
| [`glBlendFunc`](gl-api/glBlendFunc.md) | 状态控制与像素存储 | 指定像素算术运算 |
| [`glBlendFuncSeparate`](gl-api/glBlendFuncSeparate.md) | 状态控制与像素存储 | 分别指定 RGB 分量与 alpha 分量的像素算术运算 |
| [`glBlitFramebuffer`](gl-api/glBlitFramebuffer.md) | 帧缓冲与渲染目标 | 将一块像素从一个帧缓冲对象复制到另一个帧缓冲对象 |
| [`glBufferData`](gl-api/glBufferData.md) | 缓冲区与内存映射 | 创建并初始化缓冲区对象的数据存储 |
| [`glBufferStorage`](gl-api/glBufferStorage.md) | 缓冲区与内存映射 | 创建并初始化缓冲区对象的不可变数据存储 |
| [`glBufferSubData`](gl-api/glBufferSubData.md) | 缓冲区与内存映射 | 更新缓冲区对象数据存储的一部分 |
| [`glCheckFramebufferStatus`](gl-api/glCheckFramebufferStatus.md) | 帧缓冲与渲染目标 | 检查帧缓冲的完整性状态 |
| [`glClampColor`](gl-api/glClampColor.md) | 状态控制与像素存储 | 指定通过 glReadPixels 读取的数据是否应当被钳制 |
| [`glClear`](gl-api/glClear.md) | 状态控制与像素存储 | 将缓冲区清除为预设值 |
| [`glClearBuffer`](gl-api/glClearBuffer.md) | 缓冲区与内存映射 | 清除帧缓冲的单个缓冲区 |
| [`glClearBufferData`](gl-api/glClearBufferData.md) | 缓冲区与内存映射 | 用固定值填充缓冲区对象的数据存储 |
| [`glClearBufferSubData`](gl-api/glClearBufferSubData.md) | 缓冲区与内存映射 | 用固定值填充缓冲区对象数据存储的全部或一部分 |
| [`glClearColor`](gl-api/glClearColor.md) | 状态控制与像素存储 | 指定颜色缓冲的清除值 |
| [`glClearDepth`](gl-api/glClearDepth.md) | 状态控制与像素存储 | 指定深度缓冲的清除值 |
| [`glClearStencil`](gl-api/glClearStencil.md) | 状态控制与像素存储 | 指定模板缓冲的清除值 |
| [`glClearTexImage`](gl-api/glClearTexImage.md) | 纹理与采样器 | 用常量值填充整幅纹理图像 |
| [`glClearTexSubImage`](gl-api/glClearTexSubImage.md) | 纹理与采样器 | 用常数值填充纹理图像的全部或一部分 |
| [`glClientWaitSync`](gl-api/glClientWaitSync.md) | 同步、查询与对象管理 | 阻塞并等待同步对象进入已置位状态 |
| [`glClipControl`](gl-api/glClipControl.md) | 状态控制与像素存储 | 控制裁剪坐标到窗口坐标的行为 |
| [`glColorMask`](gl-api/glColorMask.md) | 状态控制与像素存储 | 启用和禁用帧缓冲颜色分量的写入 |
| [`glCompileShader`](gl-api/glCompileShader.md) | 着色器、程序与 uniform | 编译着色器对象 |
| [`glCompressedTexImage1D`](gl-api/glCompressedTexImage1D.md) | 纹理与采样器 | 以压缩格式指定一维纹理图像 |
| [`glCompressedTexImage2D`](gl-api/glCompressedTexImage2D.md) | 纹理与采样器 | 以压缩格式指定二维纹理图像 |
| [`glCompressedTexImage3D`](gl-api/glCompressedTexImage3D.md) | 纹理与采样器 | 以压缩格式指定三维纹理图像 |
| [`glCompressedTexSubImage1D`](gl-api/glCompressedTexSubImage1D.md) | 纹理与采样器 | 以压缩格式指定一维纹理子图像 |
| [`glCompressedTexSubImage2D`](gl-api/glCompressedTexSubImage2D.md) | 纹理与采样器 | 以压缩格式指定二维纹理的子图像 |
| [`glCompressedTexSubImage3D`](gl-api/glCompressedTexSubImage3D.md) | 纹理与采样器 | 以压缩格式指定三维纹理的子图像 |
| [`glCopyBufferSubData`](gl-api/glCopyBufferSubData.md) | 缓冲区与内存映射 | 将缓冲区对象数据存储的全部或部分内容复制到另一个缓冲区对象的数据存储中 |
| [`glCopyImageSubData`](gl-api/glCopyImageSubData.md) | 纹理与采样器 | 在两个图像之间执行原始数据复制 |
| [`glCopyTexImage1D`](gl-api/glCopyTexImage1D.md) | 纹理与采样器 | 将像素复制到一维纹理图像中 |
| [`glCopyTexImage2D`](gl-api/glCopyTexImage2D.md) | 纹理与采样器 | 将像素复制到二维纹理图像中 |
| [`glCopyTexSubImage1D`](gl-api/glCopyTexSubImage1D.md) | 纹理与采样器 | 复制一维纹理子图像 |
| [`glCopyTexSubImage2D`](gl-api/glCopyTexSubImage2D.md) | 纹理与采样器 | 复制二维纹理子图像 |
| [`glCopyTexSubImage3D`](gl-api/glCopyTexSubImage3D.md) | 纹理与采样器 | 复制三维纹理子图像 |
| [`glCreateBuffers`](gl-api/glCreateBuffers.md) | 缓冲区与内存映射 | 创建缓冲区对象 |
| [`glCreateFramebuffers`](gl-api/glCreateFramebuffers.md) | 帧缓冲与渲染目标 | 创建帧缓冲对象 |
| [`glCreateProgram`](gl-api/glCreateProgram.md) | 着色器、程序与 uniform | 创建一个程序对象 |
| [`glCreateProgramPipelines`](gl-api/glCreateProgramPipelines.md) | 着色器、程序与 uniform | 创建程序管线对象 |
| [`glCreateQueries`](gl-api/glCreateQueries.md) | 其他 | 创建查询对象 |
| [`glCreateRenderbuffers`](gl-api/glCreateRenderbuffers.md) | 帧缓冲与渲染目标 | 创建渲染缓冲对象 |
| [`glCreateSamplers`](gl-api/glCreateSamplers.md) | 纹理与采样器 | 创建采样器对象 |
| [`glCreateShader`](gl-api/glCreateShader.md) | 着色器、程序与 uniform | 创建着色器对象 |
| [`glCreateShaderProgram`](gl-api/glCreateShaderProgram.md) | 着色器、程序与 uniform | 从一个由 null 结尾的源代码字符串构成的数组创建独立程序 |
| [`glCreateTextures`](gl-api/glCreateTextures.md) | 纹理与采样器 | 创建纹理对象 |
| [`glCreateTransformFeedbacks`](gl-api/glCreateTransformFeedbacks.md) | 变换反馈 | 创建变换反馈对象 |
| [`glCreateVertexArrays`](gl-api/glCreateVertexArrays.md) | 顶点与顶点属性 | 创建顶点数组对象 |
| [`glCullFace`](gl-api/glCullFace.md) | 状态控制与像素存储 | 指定是否剔除正面或背面的面片 |
| [`glDebugMessageCallback`](gl-api/glDebugMessageCallback.md) | 状态控制与像素存储 | 指定一个用于接收来自 GL 的调试消息的回调函数 |
| [`glDebugMessageControl`](gl-api/glDebugMessageControl.md) | 状态控制与像素存储 | 控制调试上下文中调试消息的报告 |
| [`glDebugMessageInsert`](gl-api/glDebugMessageInsert.md) | 状态控制与像素存储 | 向调试消息队列注入一条应用程序提供的消息 |
| [`glDeleteBuffers`](gl-api/glDeleteBuffers.md) | 缓冲区与内存映射 | 删除命名的缓冲区对象 |
| [`glDeleteFramebuffers`](gl-api/glDeleteFramebuffers.md) | 帧缓冲与渲染目标 | 删除帧缓冲对象 |
| [`glDeleteProgram`](gl-api/glDeleteProgram.md) | 着色器、程序与 uniform | 删除程序对象 |
| [`glDeleteProgramPipelines`](gl-api/glDeleteProgramPipelines.md) | 着色器、程序与 uniform | 删除程序管线对象 |
| [`glDeleteQueries`](gl-api/glDeleteQueries.md) | 其他 | 删除命名的查询对象 |
| [`glDeleteRenderbuffers`](gl-api/glDeleteRenderbuffers.md) | 帧缓冲与渲染目标 | 删除渲染缓冲对象 |
| [`glDeleteSamplers`](gl-api/glDeleteSamplers.md) | 纹理与采样器 | 删除具名的采样器对象 |
| [`glDeleteShader`](gl-api/glDeleteShader.md) | 着色器、程序与 uniform | 删除着色器对象 |
| [`glDeleteSync`](gl-api/glDeleteSync.md) | 同步、查询与对象管理 | 删除一个同步对象 |
| [`glDeleteTextures`](gl-api/glDeleteTextures.md) | 纹理与采样器 | 删除命名的纹理 |
| [`glDeleteTransformFeedbacks`](gl-api/glDeleteTransformFeedbacks.md) | 变换反馈 | 删除变换反馈对象 |
| [`glDeleteVertexArrays`](gl-api/glDeleteVertexArrays.md) | 顶点与顶点属性 | 删除顶点数组对象 |
| [`glDepthFunc`](gl-api/glDepthFunc.md) | 状态控制与像素存储 | 指定用于深度缓冲比较的值 |
| [`glDepthMask`](gl-api/glDepthMask.md) | 状态控制与像素存储 | 启用或禁用写入深度缓冲 |
| [`glDepthRange`](gl-api/glDepthRange.md) | 状态控制与像素存储 | 指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glDepthRangeArray`](gl-api/glDepthRangeArray.md) | 状态控制与像素存储 | 为指定的一组视口指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glDepthRangeIndexed`](gl-api/glDepthRangeIndexed.md) | 状态控制与像素存储 | 为指定的视口指定从归一化设备坐标到窗口坐标的深度值映射 |
| [`glDetachShader`](gl-api/glDetachShader.md) | 着色器、程序与 uniform | 将着色器对象从它所附加的程序对象上分离 |
| [`glDispatchCompute`](gl-api/glDispatchCompute.md) | 着色器、程序与 uniform | 启动一个或多个计算工作组 |
| [`glDispatchComputeIndirect`](gl-api/glDispatchComputeIndirect.md) | 着色器、程序与 uniform | 使用存储在缓冲区中的参数启动一个或多个计算工作组 |
| [`glDrawArrays`](gl-api/glDrawArrays.md) | 图元绘制 | 从数组数据渲染图元 |
| [`glDrawArraysIndirect`](gl-api/glDrawArraysIndirect.md) | 图元绘制 | 从数组数据渲染图元，参数取自内存 |
| [`glDrawArraysInstanced`](gl-api/glDrawArraysInstanced.md) | 图元绘制 | 绘制一段元素范围的多个实例 |
| [`glDrawArraysInstancedBaseInstance`](gl-api/glDrawArraysInstancedBaseInstance.md) | 图元绘制 | 绘制一段元素范围的多个实例，并对实例化属性施加偏移 |
| [`glDrawBuffer`](gl-api/glDrawBuffer.md) | 缓冲区与内存映射 | 指定要绘制到哪些颜色缓冲区 |
| [`glDrawBuffers`](gl-api/glDrawBuffers.md) | 缓冲区与内存映射 | 指定一组要绘制到的颜色缓冲区 |
| [`glDrawElements`](gl-api/glDrawElements.md) | 图元绘制 | 从数组数据渲染图元 |
| [`glDrawElementsBaseVertex`](gl-api/glDrawElementsBaseVertex.md) | 顶点与顶点属性 | 从数组数据渲染图元，并带有逐元素偏移 |
| [`glDrawElementsIndirect`](gl-api/glDrawElementsIndirect.md) | 图元绘制 | 从数组数据渲染带索引的图元，参数取自内存 |
| [`glDrawElementsInstanced`](gl-api/glDrawElementsInstanced.md) | 图元绘制 | 绘制一组元素的多个实例 |
| [`glDrawElementsInstancedBaseInstance`](gl-api/glDrawElementsInstancedBaseInstance.md) | 图元绘制 | 绘制一组元素的多个实例，并对实例化属性施加偏移 |
| [`glDrawElementsInstancedBaseVertex`](gl-api/glDrawElementsInstancedBaseVertex.md) | 顶点与顶点属性 | 从数组数据渲染一组图元的多个实例，并带有逐元素偏移 |
| [`glDrawElementsInstancedBaseVertexBaseInstance`](gl-api/glDrawElementsInstancedBaseVertexBaseInstance.md) | 顶点与顶点属性 | 从数组数据渲染一组图元的多个实例，并对每个元素施加偏移 |
| [`glDrawRangeElements`](gl-api/glDrawRangeElements.md) | 图元绘制 | 从数组数据渲染图元 |
| [`glDrawRangeElementsBaseVertex`](gl-api/glDrawRangeElementsBaseVertex.md) | 顶点与顶点属性 | 以逐元素偏移量从数组数据渲染图元 |
| [`glDrawTransformFeedback`](gl-api/glDrawTransformFeedback.md) | 图元绘制 | 使用从变换反馈对象导出的计数来渲染图元 |
| [`glDrawTransformFeedbackInstanced`](gl-api/glDrawTransformFeedbackInstanced.md) | 图元绘制 | 使用由变换反馈对象推导出的计数来渲染多个图元实例 |
| [`glDrawTransformFeedbackStream`](gl-api/glDrawTransformFeedbackStream.md) | 图元绘制 | 使用从变换反馈对象的指定流导出的计数来渲染图元 |
| [`glDrawTransformFeedbackStreamInstanced`](gl-api/glDrawTransformFeedbackStreamInstanced.md) | 图元绘制 | 使用由变换反馈对象指定流推导出的计数来渲染多个图元实例 |
| [`glEnable`](gl-api/glEnable.md) | 状态控制与像素存储 | 启用或禁用服务器端的 GL 能力 |
| [`glEnableVertexAttribArray`](gl-api/glEnableVertexAttribArray.md) | 顶点与顶点属性 | 启用或禁用通用顶点属性数组 |
| [`glFenceSync`](gl-api/glFenceSync.md) | 同步、查询与对象管理 | 创建一个新的同步对象并将其插入 GL 命令流 |
| [`glFinish`](gl-api/glFinish.md) | 状态控制与像素存储 | 阻塞直到所有 GL 执行完成 |
| [`glFlush`](gl-api/glFlush.md) | 状态控制与像素存储 | 强制在有限时间内执行 GL 命令 |
| [`glFlushMappedBufferRange`](gl-api/glFlushMappedBufferRange.md) | 缓冲区与内存映射 | 指示对映射缓冲区某个范围的修改 |
| [`glFramebufferParameteri`](gl-api/glFramebufferParameteri.md) | 帧缓冲与渲染目标 | 设置帧缓冲对象的一个具名参数 |
| [`glFramebufferRenderbuffer`](gl-api/glFramebufferRenderbuffer.md) | 帧缓冲与渲染目标 | 将渲染缓冲器附加为帧缓冲对象的逻辑缓冲区 |
| [`glFramebufferTexture`](gl-api/glFramebufferTexture.md) | 纹理与采样器 | 将纹理对象的某个级别作为帧缓冲对象的逻辑缓冲区附加上去 |
| [`glFramebufferTextureLayer`](gl-api/glFramebufferTextureLayer.md) | 纹理与采样器 | 将纹理对象的单个层作为帧缓冲对象的逻辑缓冲区进行附加 |
| [`glFrontFace`](gl-api/glFrontFace.md) | 状态控制与像素存储 | 定义正面和背面朝向的多边形 |
| [`glGenBuffers`](gl-api/glGenBuffers.md) | 缓冲区与内存映射 | 生成缓冲区对象名称 |
| [`glGenerateMipmap`](gl-api/glGenerateMipmap.md) | 纹理与采样器 | 为指定的纹理对象生成 mipmap |
| [`glGenFramebuffers`](gl-api/glGenFramebuffers.md) | 帧缓冲与渲染目标 | 生成帧缓冲对象名称 |
| [`glGenProgramPipelines`](gl-api/glGenProgramPipelines.md) | 着色器、程序与 uniform | 保留程序管线对象的名称 |
| [`glGenQueries`](gl-api/glGenQueries.md) | 其他 | 生成查询对象名称 |
| [`glGenRenderbuffers`](gl-api/glGenRenderbuffers.md) | 帧缓冲与渲染目标 | 生成渲染缓冲对象名称 |
| [`glGenSamplers`](gl-api/glGenSamplers.md) | 纹理与采样器 | 生成采样器对象名称 |
| [`glGenTextures`](gl-api/glGenTextures.md) | 纹理与采样器 | 生成纹理名称 |
| [`glGenTransformFeedbacks`](gl-api/glGenTransformFeedbacks.md) | 变换反馈 | 保留变换反馈对象的名称 |
| [`glGenVertexArrays`](gl-api/glGenVertexArrays.md) | 顶点与顶点属性 | 生成顶点数组对象名称 |
| [`glGet`](gl-api/glGet.md) | 数据查询与读取 | 返回所选参数的值或一组值 |
| [`glGetActiveAtomicCounterBufferiv`](gl-api/glGetActiveAtomicCounterBufferiv.md) | 缓冲区与内存映射 | 获取关于某个程序的一组活动原子计数器缓冲区的信息 |
| [`glGetActiveAttrib`](gl-api/glGetActiveAttrib.md) | 顶点与顶点属性 | 返回指定程序对象中某个活动属性变量的信息 |
| [`glGetActiveSubroutineName`](gl-api/glGetActiveSubroutineName.md) | 着色器、程序与 uniform | 查询处于活动状态的着色器子例程的名称 |
| [`glGetActiveSubroutineUniform`](gl-api/glGetActiveSubroutineUniform.md) | 着色器、程序与 uniform | 查询活动着色器子程序 uniform 的某个属性 |
| [`glGetActiveSubroutineUniformName`](gl-api/glGetActiveSubroutineUniformName.md) | 着色器、程序与 uniform | 查询处于活动状态的着色器子例程 uniform 的名称 |
| [`glGetActiveUniform`](gl-api/glGetActiveUniform.md) | 着色器、程序与 uniform | 返回指定程序对象中某个活动 uniform 变量的信息 |
| [`glGetActiveUniformBlock`](gl-api/glGetActiveUniformBlock.md) | 着色器、程序与 uniform | 查询有关活动 uniform 块的信息 |
| [`glGetActiveUniformBlockName`](gl-api/glGetActiveUniformBlockName.md) | 着色器、程序与 uniform | 获取活动一致块的名称 |
| [`glGetActiveUniformName`](gl-api/glGetActiveUniformName.md) | 着色器、程序与 uniform | 查询活动 uniform 的名称 |
| [`glGetActiveUniformsiv`](gl-api/glGetActiveUniformsiv.md) | 着色器、程序与 uniform | 返回指定程序对象中若干活动 uniform 变量的信息 |
| [`glGetAttachedShaders`](gl-api/glGetAttachedShaders.md) | 着色器、程序与 uniform | 返回附加到程序对象的着色器对象的句柄 |
| [`glGetAttribLocation`](gl-api/glGetAttribLocation.md) | 着色器、程序与 uniform | 返回属性变量的位置 |
| [`glGetBufferParameter`](gl-api/glGetBufferParameter.md) | 缓冲区与内存映射 | 返回缓冲区对象的参数 |
| [`glGetBufferPointerv`](gl-api/glGetBufferPointerv.md) | 缓冲区与内存映射 | 返回已映射缓冲区对象数据存储的指针 |
| [`glGetBufferSubData`](gl-api/glGetBufferSubData.md) | 缓冲区与内存映射 | 返回缓冲区对象数据存储的一部分 |
| [`glGetCompressedTexImage`](gl-api/glGetCompressedTexImage.md) | 纹理与采样器 | 返回压缩的纹理图像 |
| [`glGetCompressedTextureSubImage`](gl-api/glGetCompressedTextureSubImage.md) | 纹理与采样器 | 从压缩纹理对象中取回压缩纹理图像的一个子区域 |
| [`glGetDebugMessageLog`](gl-api/glGetDebugMessageLog.md) | 状态控制与像素存储 | 从调试消息日志中检索消息 |
| [`glGetError`](gl-api/glGetError.md) | 数据查询与读取 | 返回错误信息 |
| [`glGetFragDataIndex`](gl-api/glGetFragDataIndex.md) | 着色器、程序与 uniform | 查询颜色索引与用户定义的 varying out 变量的绑定关系 |
| [`glGetFragDataLocation`](gl-api/glGetFragDataLocation.md) | 着色器、程序与 uniform | 查询颜色编号与用户定义 varying 输出变量的绑定关系 |
| [`glGetFramebufferAttachmentParameter`](gl-api/glGetFramebufferAttachmentParameter.md) | 帧缓冲与渲染目标 | 检索帧缓冲对象附件的相关信息 |
| [`glGetFramebufferParameter`](gl-api/glGetFramebufferParameter.md) | 帧缓冲与渲染目标 | 查询帧缓冲对象的某个具名参数 |
| [`glGetGraphicsResetStatus`](gl-api/glGetGraphicsResetStatus.md) | 数据查询与读取 | 检查渲染上下文是否因软件或硬件问题而丢失 |
| [`glGetInternalformat`](gl-api/glGetInternalformat.md) | 数据查询与读取 | 查询关于内部格式的实现相关支持信息 |
| [`glGetMultisample`](gl-api/glGetMultisample.md) | 数据查询与读取 | 获取某个样本的位置 |
| [`glGetObjectLabel`](gl-api/glGetObjectLabel.md) | 同步、查询与对象管理 | 获取某个命名空间内所标识命名对象的标签 |
| [`glGetObjectPtrLabel`](gl-api/glGetObjectPtrLabel.md) | 同步、查询与对象管理 | 获取由指针标识的同步对象的标签 |
| [`glGetPointerv`](gl-api/glGetPointerv.md) | 数据查询与读取 | 返回指定指针的地址 |
| [`glGetProgram`](gl-api/glGetProgram.md) | 着色器、程序与 uniform | 从程序对象返回一个参数 |
| [`glGetProgramBinary`](gl-api/glGetProgramBinary.md) | 着色器、程序与 uniform | 返回程序对象已编译并链接的可执行代码的二进制表示 |
| [`glGetProgramInfoLog`](gl-api/glGetProgramInfoLog.md) | 着色器、程序与 uniform | 返回程序对象的信息日志 |
| [`glGetProgramInterface`](gl-api/glGetProgramInterface.md) | 着色器、程序与 uniform | 查询程序中某个接口的属性 |
| [`glGetProgramPipeline`](gl-api/glGetProgramPipeline.md) | 着色器、程序与 uniform | 获取程序管线对象的属性 |
| [`glGetProgramPipelineInfoLog`](gl-api/glGetProgramPipelineInfoLog.md) | 着色器、程序与 uniform | 从程序管线对象中获取信息日志字符串 |
| [`glGetProgramResource`](gl-api/glGetProgramResource.md) | 着色器、程序与 uniform | 检索程序对象内单个活动资源的多个属性值 |
| [`glGetProgramResourceIndex`](gl-api/glGetProgramResourceIndex.md) | 着色器、程序与 uniform | 查询程序内某个具名资源的索引 |
| [`glGetProgramResourceLocation`](gl-api/glGetProgramResourceLocation.md) | 着色器、程序与 uniform | 查询程序内某个具名资源的位置 |
| [`glGetProgramResourceLocationIndex`](gl-api/glGetProgramResourceLocationIndex.md) | 着色器、程序与 uniform | 查询程序内某个具名变量的片元颜色索引 |
| [`glGetProgramResourceName`](gl-api/glGetProgramResourceName.md) | 着色器、程序与 uniform | 查询程序内某个带索引资源的名称 |
| [`glGetProgramStage`](gl-api/glGetProgramStage.md) | 着色器、程序与 uniform | 获取与指定着色器阶段相对应的程序对象的属性 |
| [`glGetQueryIndexed`](gl-api/glGetQueryIndexed.md) | 同步、查询与对象管理 | 返回带索引的查询对象目标的参数 |
| [`glGetQueryiv`](gl-api/glGetQueryiv.md) | 同步、查询与对象管理 | 返回查询对象目标的参数 |
| [`glGetQueryObject`](gl-api/glGetQueryObject.md) | 同步、查询与对象管理 | 返回查询对象的参数 |
| [`glGetRenderbufferParameter`](gl-api/glGetRenderbufferParameter.md) | 帧缓冲与渲染目标 | 查询渲染缓冲对象的某个具名参数 |
| [`glGetSamplerParameter`](gl-api/glGetSamplerParameter.md) | 纹理与采样器 | 返回采样器参数值 |
| [`glGetShader`](gl-api/glGetShader.md) | 着色器、程序与 uniform | 返回着色器对象中的某个参数 |
| [`glGetShaderInfoLog`](gl-api/glGetShaderInfoLog.md) | 着色器、程序与 uniform | 返回着色器对象的信息日志 |
| [`glGetShaderPrecisionFormat`](gl-api/glGetShaderPrecisionFormat.md) | 着色器、程序与 uniform | 获取着色器编译器所支持的数值格式的取值范围和精度 |
| [`glGetShaderSource`](gl-api/glGetShaderSource.md) | 着色器、程序与 uniform | 从着色器对象返回源代码字符串 |
| [`glGetString`](gl-api/glGetString.md) | 数据查询与读取 | 返回描述当前 GL 连接的字符串 |
| [`glGetSubroutineIndex`](gl-api/glGetSubroutineIndex.md) | 着色器、程序与 uniform | 获取程序中某个着色器阶段的子例程 uniform 的索引 |
| [`glGetSubroutineUniformLocation`](gl-api/glGetSubroutineUniformLocation.md) | 着色器、程序与 uniform | 获取程序内某一着色器阶段的子例程 uniform 的位置 |
| [`glGetSync`](gl-api/glGetSync.md) | 同步、查询与对象管理 | 查询同步对象的属性 |
| [`glGetTexImage`](gl-api/glGetTexImage.md) | 纹理与采样器 | 返回纹理图像 |
| [`glGetTexLevelParameter`](gl-api/glGetTexLevelParameter.md) | 纹理与采样器 | 返回特定明细级别的纹理参数值 |
| [`glGetTexParameter`](gl-api/glGetTexParameter.md) | 纹理与采样器 | 返回纹理参数值 |
| [`glGetTextureSubImage`](gl-api/glGetTextureSubImage.md) | 纹理与采样器 | 从纹理对象中取回纹理图像的一个子区域 |
| [`glGetTransformFeedback`](gl-api/glGetTransformFeedback.md) | 变换反馈 | 查询变换反馈对象的状态。 |
| [`glGetTransformFeedbackVarying`](gl-api/glGetTransformFeedbackVarying.md) | 变换反馈 | 获取为变换反馈选择的 varying 变量的信息 |
| [`glGetUniform`](gl-api/glGetUniform.md) | 着色器、程序与 uniform | 返回一致变量的值 |
| [`glGetUniformBlockIndex`](gl-api/glGetUniformBlockIndex.md) | 着色器、程序与 uniform | 获取具名 uniform 块的索引 |
| [`glGetUniformIndices`](gl-api/glGetUniformIndices.md) | 着色器、程序与 uniform | 获取某个命名 uniform 块的索引 |
| [`glGetUniformLocation`](gl-api/glGetUniformLocation.md) | 着色器、程序与 uniform | 返回 uniform 变量的位置 |
| [`glGetUniformSubroutine`](gl-api/glGetUniformSubroutine.md) | 着色器、程序与 uniform | 获取当前程序中某个着色器阶段上子例程 uniform 的值 |
| [`glGetVertexArrayIndexed`](gl-api/glGetVertexArrayIndexed.md) | 顶点与顶点属性 | 获取顶点数组对象某个属性的参数 |
| [`glGetVertexArrayiv`](gl-api/glGetVertexArrayiv.md) | 顶点与顶点属性 | 检索顶点数组对象的参数 |
| [`glGetVertexAttrib`](gl-api/glGetVertexAttrib.md) | 顶点与顶点属性 | 返回一个通用顶点属性参数 |
| [`glGetVertexAttribPointerv`](gl-api/glGetVertexAttribPointerv.md) | 顶点与顶点属性 | 返回指定通用顶点属性指针的地址 |
| [`glHint`](gl-api/glHint.md) | 状态控制与像素存储 | 指定与实现相关的提示 |
| [`glInvalidateBufferData`](gl-api/glInvalidateBufferData.md) | 缓冲区与内存映射 | 使缓冲区对象的数据存储内容失效 |
| [`glInvalidateBufferSubData`](gl-api/glInvalidateBufferSubData.md) | 缓冲区与内存映射 | 使缓冲区对象数据存储中的某个区域失效 |
| [`glInvalidateFramebuffer`](gl-api/glInvalidateFramebuffer.md) | 帧缓冲与渲染目标 | 使帧缓冲的某些或全部附件内容失效 |
| [`glInvalidateSubFramebuffer`](gl-api/glInvalidateSubFramebuffer.md) | 帧缓冲与渲染目标 | 使帧缓冲的某些或全部附加对象的某个区域的内容失效 |
| [`glInvalidateTexImage`](gl-api/glInvalidateTexImage.md) | 纹理与采样器 | 使整个纹理图像失效 |
| [`glInvalidateTexSubImage`](gl-api/glInvalidateTexSubImage.md) | 纹理与采样器 | 使纹理图像的某个区域失效 |
| [`glIsBuffer`](gl-api/glIsBuffer.md) | 缓冲区与内存映射 | 确定某个名字是否对应一个缓冲区对象 |
| [`glIsEnabled`](gl-api/glIsEnabled.md) | 状态控制与像素存储 | 测试某个功能是否被启用 |
| [`glIsFramebuffer`](gl-api/glIsFramebuffer.md) | 帧缓冲与渲染目标 | 确定某个名称是否对应于帧缓冲对象 |
| [`glIsProgram`](gl-api/glIsProgram.md) | 着色器、程序与 uniform | 判断某个名称是否对应于程序对象 |
| [`glIsProgramPipeline`](gl-api/glIsProgramPipeline.md) | 着色器、程序与 uniform | 判断某个名称是否对应程序管线对象 |
| [`glIsQuery`](gl-api/glIsQuery.md) | 同步、查询与对象管理 | 确定某个名字是否对应一个查询对象 |
| [`glIsRenderbuffer`](gl-api/glIsRenderbuffer.md) | 帧缓冲与渲染目标 | 判断某个名称是否对应渲染缓冲区对象 |
| [`glIsSampler`](gl-api/glIsSampler.md) | 纹理与采样器 | 确定某个名字是否对应一个采样器对象 |
| [`glIsShader`](gl-api/glIsShader.md) | 着色器、程序与 uniform | 确定某个名称是否对应一个着色器对象 |
| [`glIsSync`](gl-api/glIsSync.md) | 同步、查询与对象管理 | 确定某个名字是否对应于同步对象 |
| [`glIsTexture`](gl-api/glIsTexture.md) | 纹理与采样器 | 判断一个名称是否对应于纹理 |
| [`glIsTransformFeedback`](gl-api/glIsTransformFeedback.md) | 变换反馈 | 判断某个名称是否对应变换反馈对象 |
| [`glIsVertexArray`](gl-api/glIsVertexArray.md) | 顶点与顶点属性 | 判断某个名称是否对应顶点数组对象 |
| [`glLineWidth`](gl-api/glLineWidth.md) | 状态控制与像素存储 | 指定光栅化线条的宽度 |
| [`glLinkProgram`](gl-api/glLinkProgram.md) | 着色器、程序与 uniform | 链接一个程序对象 |
| [`glLogicOp`](gl-api/glLogicOp.md) | 状态控制与像素存储 | 为渲染指定一个逻辑像素操作 |
| [`glMapBuffer`](gl-api/glMapBuffer.md) | 缓冲区与内存映射 | 把缓冲区对象的整个数据存储映射到客户端地址空间 |
| [`glMapBufferRange`](gl-api/glMapBufferRange.md) | 缓冲区与内存映射 | 将缓冲区对象数据存储的全部或一部分映射到客户端地址空间 |
| [`glMemoryBarrier`](gl-api/glMemoryBarrier.md) | 同步、查询与对象管理 | 定义一个屏障，用于对内存事务进行排序 |
| [`glMinSampleShading`](gl-api/glMinSampleShading.md) | 状态控制与像素存储 | 指定采样着色的最低速率 |
| [`glMultiDrawArrays`](gl-api/glMultiDrawArrays.md) | 图元绘制 | 从数组数据渲染多组图元 |
| [`glMultiDrawArraysIndirect`](gl-api/glMultiDrawArraysIndirect.md) | 图元绘制 | 从数组数据渲染多组图元，参数取自内存 |
| [`glMultiDrawArraysIndirectCount`](gl-api/glMultiDrawArraysIndirectCount.md) | 图元绘制 | 从数组数据渲染多组图元，其参数和数量取自内存 |
| [`glMultiDrawElements`](gl-api/glMultiDrawElements.md) | 图元绘制 | 通过指定数组数据元素的索引来渲染多组图元 |
| [`glMultiDrawElementsBaseVertex`](gl-api/glMultiDrawElementsBaseVertex.md) | 顶点与顶点属性 | 通过指定数组数据元素的索引以及应用到每个索引上的偏移索引来渲染多组图元 |
| [`glMultiDrawElementsIndirect`](gl-api/glMultiDrawElementsIndirect.md) | 图元绘制 | 从数组数据渲染带索引的图元，参数取自内存 |
| [`glMultiDrawElementsIndirectCount`](gl-api/glMultiDrawElementsIndirectCount.md) | 图元绘制 | 从数组数据渲染带索引的图元，其参数和数量取自内存 |
| [`glObjectLabel`](gl-api/glObjectLabel.md) | 同步、查询与对象管理 | 为某个命名空间内标识的命名对象添加标签 |
| [`glObjectPtrLabel`](gl-api/glObjectPtrLabel.md) | 同步、查询与对象管理 | 为指针所标识的同步对象添加标签 |
| [`glPatchParameter`](gl-api/glPatchParameter.md) | 图元绘制 | 指定面片图元的参数 |
| [`glPauseTransformFeedback`](gl-api/glPauseTransformFeedback.md) | 变换反馈 | 暂停变换反馈操作 |
| [`glPixelStore`](gl-api/glPixelStore.md) | 状态控制与像素存储 | 设置像素存储模式 |
| [`glPointParameter`](gl-api/glPointParameter.md) | 状态控制与像素存储 | 指定点参数 |
| [`glPointSize`](gl-api/glPointSize.md) | 状态控制与像素存储 | 指定光栅化点的直径 |
| [`glPolygonMode`](gl-api/glPolygonMode.md) | 状态控制与像素存储 | 选择一种多边形光栅化模式 |
| [`glPolygonOffset`](gl-api/glPolygonOffset.md) | 状态控制与像素存储 | 设置用于计算深度值的比例和单位数 |
| [`glPolygonOffsetClamp`](gl-api/glPolygonOffsetClamp.md) | 状态控制与像素存储 | 设置用于计算深度值的比例、单位数和钳制值 |
| [`glPopDebugGroup`](gl-api/glPopDebugGroup.md) | 状态控制与像素存储 | 弹出活动的调试组 |
| [`glPrimitiveRestartIndex`](gl-api/glPrimitiveRestartIndex.md) | 图元绘制 | 指定图元重启索引 |
| [`glProgramBinary`](gl-api/glProgramBinary.md) | 着色器、程序与 uniform | 使用程序二进制加载程序对象 |
| [`glProgramParameter`](gl-api/glProgramParameter.md) | 着色器、程序与 uniform | 为程序对象指定一个参数 |
| [`glProgramUniform`](gl-api/glProgramUniform.md) | 着色器、程序与 uniform | 为指定的程序对象指定 uniform 变量的值 |
| [`glProvokingVertex`](gl-api/glProvokingVertex.md) | 顶点与顶点属性 | 指定用作平面着色变化量数据来源的顶点 |
| [`glPushDebugGroup`](gl-api/glPushDebugGroup.md) | 状态控制与像素存储 | 将一个具名的调试组压入命令流 |
| [`glQueryCounter`](gl-api/glQueryCounter.md) | 同步、查询与对象管理 | 在所有先前的命令都已到达 GL 服务器但尚未必执行之后，把 GL 时间记录到查询对象中 |
| [`glReadBuffer`](gl-api/glReadBuffer.md) | 缓冲区与内存映射 | 为像素选择一个颜色缓冲来源 |
| [`glReadPixels`](gl-api/glReadPixels.md) | 帧缓冲与渲染目标 | 从帧缓冲中读取一块像素 |
| [`glReleaseShaderCompiler`](gl-api/glReleaseShaderCompiler.md) | 着色器、程序与 uniform | 释放实现所消耗的着色器编译器资源 |
| [`glRenderbufferStorage`](gl-api/glRenderbufferStorage.md) | 帧缓冲与渲染目标 | 确定渲染缓冲对象映像的数据存储、格式和尺寸 |
| [`glRenderbufferStorageMultisample`](gl-api/glRenderbufferStorageMultisample.md) | 帧缓冲与渲染目标 | 确定渲染缓冲对象图像的数据存储、格式、尺寸和采样数 |
| [`glResumeTransformFeedback`](gl-api/glResumeTransformFeedback.md) | 变换反馈 | 恢复变换反馈操作 |
| [`glSampleCoverage`](gl-api/glSampleCoverage.md) | 状态控制与像素存储 | 指定多重采样覆盖参数 |
| [`glSampleMaski`](gl-api/glSampleMaski.md) | 状态控制与像素存储 | 设置采样掩码中某个子字的值 |
| [`glSamplerParameter`](gl-api/glSamplerParameter.md) | 纹理与采样器 | 设置采样器参数 |
| [`glScissor`](gl-api/glScissor.md) | 状态控制与像素存储 | 定义裁剪盒 |
| [`glScissorArray`](gl-api/glScissorArray.md) | 状态控制与像素存储 | 为多个视口定义裁剪框 |
| [`glScissorIndexed`](gl-api/glScissorIndexed.md) | 状态控制与像素存储 | 为特定的视口定义裁剪框 |
| [`glShaderBinary`](gl-api/glShaderBinary.md) | 着色器、程序与 uniform | 加载预编译的着色器二进制代码 |
| [`glShaderSource`](gl-api/glShaderSource.md) | 着色器、程序与 uniform | 替换着色器对象中的源代码 |
| [`glShaderStorageBlockBinding`](gl-api/glShaderStorageBlockBinding.md) | 着色器、程序与 uniform | 更改活动的着色器存储块绑定 |
| [`glStencilFunc`](gl-api/glStencilFunc.md) | 状态控制与像素存储 | 为模板测试设置正面和背面的函数与参考值 |
| [`glStencilFuncSeparate`](gl-api/glStencilFuncSeparate.md) | 状态控制与像素存储 | 设置用于模板测试的正面和/或背面的函数与参考值 |
| [`glStencilMask`](gl-api/glStencilMask.md) | 状态控制与像素存储 | 控制模板平面中各个位的正面和背面写入 |
| [`glStencilMaskSeparate`](gl-api/glStencilMaskSeparate.md) | 状态控制与像素存储 | 控制模板平面中各个位的正面和/或背面写入 |
| [`glStencilOp`](gl-api/glStencilOp.md) | 状态控制与像素存储 | 设置正反面的模板测试动作 |
| [`glStencilOpSeparate`](gl-api/glStencilOpSeparate.md) | 状态控制与像素存储 | 设置正面和/或背面的模板测试动作 |
| [`glTexBuffer`](gl-api/glTexBuffer.md) | 缓冲区与内存映射 | 把一个缓冲区对象的数据存储附加到缓冲区纹理对象上 |
| [`glTexBufferRange`](gl-api/glTexBufferRange.md) | 缓冲区与内存映射 | 将缓冲区对象数据存储的一个范围附加到缓冲区纹理对象 |
| [`glTexImage1D`](gl-api/glTexImage1D.md) | 纹理与采样器 | 指定一维纹理图像 |
| [`glTexImage2D`](gl-api/glTexImage2D.md) | 纹理与采样器 | 指定二维纹理图像 |
| [`glTexImage2DMultisample`](gl-api/glTexImage2DMultisample.md) | 纹理与采样器 | 确定多重采样纹理图像的数据存储、格式、尺寸和采样数 |
| [`glTexImage3D`](gl-api/glTexImage3D.md) | 纹理与采样器 | 指定三维纹理图像 |
| [`glTexImage3DMultisample`](gl-api/glTexImage3DMultisample.md) | 纹理与采样器 | 确定多重采样纹理图像的数据存储、格式、尺寸和采样点数量 |
| [`glTexParameter`](gl-api/glTexParameter.md) | 纹理与采样器 | 设置纹理参数 |
| [`glTexStorage1D`](gl-api/glTexStorage1D.md) | 纹理与采样器 | 同时指定一维纹理所有层级的存储 |
| [`glTexStorage2D`](gl-api/glTexStorage2D.md) | 纹理与采样器 | 同时指定二维纹理或一维数组纹理所有层级的存储 |
| [`glTexStorage2DMultisample`](gl-api/glTexStorage2DMultisample.md) | 纹理与采样器 | 指定二维多重采样纹理的存储 |
| [`glTexStorage3D`](gl-api/glTexStorage3D.md) | 纹理与采样器 | 同时指定三维、二维数组或立方体贴图数组纹理所有层级的存储 |
| [`glTexStorage3DMultisample`](gl-api/glTexStorage3DMultisample.md) | 纹理与采样器 | 为二维多重采样数组纹理指定存储 |
| [`glTexSubImage1D`](gl-api/glTexSubImage1D.md) | 纹理与采样器 | 指定一维纹理子图像 |
| [`glTexSubImage2D`](gl-api/glTexSubImage2D.md) | 纹理与采样器 | 指定二维纹理子图像 |
| [`glTexSubImage3D`](gl-api/glTexSubImage3D.md) | 纹理与采样器 | 指定三维纹理的子图像 |
| [`glTextureBarrier`](gl-api/glTextureBarrier.md) | 纹理与采样器 | 控制跨绘制命令对已渲染片元的读取和写入的顺序 |
| [`glTextureView`](gl-api/glTextureView.md) | 纹理与采样器 | 将一个纹理初始化为另一个纹理数据存储的别名 |
| [`glTransformFeedbackBufferBase`](gl-api/glTransformFeedbackBufferBase.md) | 缓冲区与内存映射 | 将缓冲区对象绑定到变换反馈缓冲区对象 |
| [`glTransformFeedbackBufferRange`](gl-api/glTransformFeedbackBufferRange.md) | 缓冲区与内存映射 | 将缓冲区对象内的某个范围绑定到变换反馈缓冲区对象 |
| [`glTransformFeedbackVaryings`](gl-api/glTransformFeedbackVaryings.md) | 变换反馈 | 指定要记录到变换反馈缓冲区中的值 |
| [`glUniform`](gl-api/glUniform.md) | 着色器、程序与 uniform | 为当前程序对象指定 uniform 变量的值 |
| [`glUniformBlockBinding`](gl-api/glUniformBlockBinding.md) | 着色器、程序与 uniform | 为活动的一致性块指定绑定点 |
| [`glUniformSubroutines`](gl-api/glUniformSubroutines.md) | 着色器、程序与 uniform | 加载活动的子例程 uniform |
| [`glUnmapBuffer`](gl-api/glUnmapBuffer.md) | 缓冲区与内存映射 | 解除缓冲对象数据存储到客户端地址空间的映射 |
| [`glUseProgram`](gl-api/glUseProgram.md) | 着色器、程序与 uniform | 将程序对象安装为当前渲染状态的一部分 |
| [`glUseProgramStages`](gl-api/glUseProgramStages.md) | 着色器、程序与 uniform | 将程序对象的各阶段绑定到程序管线 |
| [`glValidateProgram`](gl-api/glValidateProgram.md) | 着色器、程序与 uniform | 校验程序对象 |
| [`glValidateProgramPipeline`](gl-api/glValidateProgramPipeline.md) | 着色器、程序与 uniform | 针对当前 GL 状态验证程序管线对象 |
| [`glVertexArrayElementBuffer`](gl-api/glVertexArrayElementBuffer.md) | 顶点与顶点属性 | 配置顶点数组对象的元素数组缓冲区绑定 |
| [`glVertexAttrib`](gl-api/glVertexAttrib.md) | 顶点与顶点属性 | 指定通用顶点属性的值 |
| [`glVertexAttribBinding`](gl-api/glVertexAttribBinding.md) | 顶点与顶点属性 | 为顶点数组对象关联顶点属性与顶点缓冲区绑定 |
| [`glVertexAttribDivisor`](gl-api/glVertexAttribDivisor.md) | 顶点与顶点属性 | 修改实例化渲染期间通用顶点属性的推进速率 |
| [`glVertexAttribFormat`](gl-api/glVertexAttribFormat.md) | 顶点与顶点属性 | 指定顶点数组的组织方式 |
| [`glVertexAttribPointer`](gl-api/glVertexAttribPointer.md) | 顶点与顶点属性 | 定义通用顶点属性数据的数组 |
| [`glVertexBindingDivisor`](gl-api/glVertexBindingDivisor.md) | 顶点与顶点属性 | 修改通用顶点属性的推进速率 |
| [`glViewport`](gl-api/glViewport.md) | 状态控制与像素存储 | 设置视口 |
| [`glViewportArray`](gl-api/glViewportArray.md) | 状态控制与像素存储 | 设置多个视口 |
| [`glViewportIndexed`](gl-api/glViewportIndexed.md) | 状态控制与像素存储 | 设置指定视口 |
| [`glWaitSync`](gl-api/glWaitSync.md) | 同步、查询与对象管理 | 指示 GL 服务器阻塞，直到指定的同步对象变为已置位状态 |

### GLSL 内建

| 名称 | 主题 | 用途 |
|---|---|---|
| [`abs`](glsl-builtin/abs.md) | 常用数值与区间函数 | 返回参数的绝对值 |
| [`acos`](glsl-builtin/acos.md) | 三角函数与角度转换 | 返回参数的反余弦 |
| [`acosh`](glsl-builtin/acosh.md) | 三角函数与角度转换 | 返回参数的双曲反余弦 |
| [`all`](glsl-builtin/all.md) | 向量比较与选择 | 检查布尔向量的所有元素是否都为真 |
| [`any`](glsl-builtin/any.md) | 向量比较与选择 | 检查布尔向量中是否有任意一个元素为真 |
| [`asin`](glsl-builtin/asin.md) | 三角函数与角度转换 | 返回该参数的反正弦 |
| [`asinh`](glsl-builtin/asinh.md) | 三角函数与角度转换 | 返回参数的反双曲正弦 |
| [`atan`](glsl-builtin/atan.md) | 三角函数与角度转换 | 返回参数的反正切 |
| [`atanh`](glsl-builtin/atanh.md) | 三角函数与角度转换 | 返回参数的双曲反正切 |
| [`atomicAdd`](glsl-builtin/atomicAdd.md) | 原子操作 | 对变量执行一次原子加法 |
| [`atomicAnd`](glsl-builtin/atomicAnd.md) | 原子操作 | 对变量执行原子逻辑与运算 |
| [`atomicCompSwap`](glsl-builtin/atomicCompSwap.md) | 原子操作 | 对变量执行一次原子比较交换操作 |
| [`atomicCounter`](glsl-builtin/atomicCounter.md) | 原子操作 | 返回原子计数器的当前值 |
| [`atomicCounterDecrement`](glsl-builtin/atomicCounterDecrement.md) | 原子操作 | 以原子方式递减计数器并返回先前的值 |
| [`atomicCounterIncrement`](glsl-builtin/atomicCounterIncrement.md) | 原子操作 | 以原子方式递增计数器并返回先前的值 |
| [`atomicExchange`](glsl-builtin/atomicExchange.md) | 原子操作 | 对变量执行原子交换操作 |
| [`atomicMax`](glsl-builtin/atomicMax.md) | 原子操作 | 对变量执行原子取最大值操作 |
| [`atomicMin`](glsl-builtin/atomicMin.md) | 原子操作 | 对变量执行原子取最小值操作 |
| [`atomicOr`](glsl-builtin/atomicOr.md) | 原子操作 | 对变量执行原子逻辑或运算 |
| [`atomicXor`](glsl-builtin/atomicXor.md) | 原子操作 | 对变量执行原子逻辑异或操作 |
| [`barrier`](glsl-builtin/barrier.md) | 内存屏障 | 同步多个着色器调用的执行 |
| [`bitCount`](glsl-builtin/bitCount.md) | 整数与位运算 | 计算一个整数中置 1 的位的个数 |
| [`bitfieldExtract`](glsl-builtin/bitfieldExtract.md) | 整数与位运算 | 从一个整数中提取一段位 |
| [`bitfieldInsert`](glsl-builtin/bitfieldInsert.md) | 整数与位运算 | 把一段比特插入到整数中 |
| [`bitfieldReverse`](glsl-builtin/bitfieldReverse.md) | 整数与位运算 | 反转一个整数中各比特的顺序 |
| [`ceil`](glsl-builtin/ceil.md) | 常用数值与区间函数 | 求大于或等于参数的最近整数 |
| [`clamp`](glsl-builtin/clamp.md) | 常用数值与区间函数 | 将一个值限制在另外两个值之间 |
| [`cos`](glsl-builtin/cos.md) | 三角函数与角度转换 | 返回参数的余弦值 |
| [`cosh`](glsl-builtin/cosh.md) | 三角函数与角度转换 | 返回参数的双曲余弦 |
| [`cross`](glsl-builtin/cross.md) | 几何函数 | 计算两个向量的叉积 |
| [`degrees`](glsl-builtin/degrees.md) | 三角函数与角度转换 | 将以弧度表示的量转换为角度 |
| [`determinant`](glsl-builtin/determinant.md) | 矩阵函数 | 计算矩阵的行列式 |
| [`dFdx`](glsl-builtin/dFdx.md) | 导数函数 | 返回参数关于 x 或 y 的偏导数 |
| [`distance`](glsl-builtin/distance.md) | 几何函数 | 计算两点之间的距离 |
| [`dot`](glsl-builtin/dot.md) | 几何函数 | 计算两个向量的点积 |
| [`EmitStreamVertex`](glsl-builtin/EmitStreamVertex.md) | 几何着色器输出 | 向指定的流发出一个顶点 |
| [`EmitVertex`](glsl-builtin/EmitVertex.md) | 几何着色器输出 | 向第一条顶点流发出一个顶点 |
| [`EndPrimitive`](glsl-builtin/EndPrimitive.md) | 几何着色器输出 | 在第一个顶点流上完成当前输出图元 |
| [`EndStreamPrimitive`](glsl-builtin/EndStreamPrimitive.md) | 几何着色器输出 | 完成指定流上的当前输出图元 |
| [`equal`](glsl-builtin/equal.md) | 向量比较与选择 | 对两个向量执行逐分量相等比较 |
| [`exp`](glsl-builtin/exp.md) | 指数、对数与幂 | 返回参数的自然指数幂 |
| [`exp2`](glsl-builtin/exp2.md) | 指数、对数与幂 | 返回以参数为指数的 2 的幂 |
| [`faceforward`](glsl-builtin/faceforward.md) | 几何函数 | 返回一个与另一向量方向相同的向量 |
| [`findLSB`](glsl-builtin/findLSB.md) | 整数与位运算 | 找出整数中被置为 1 的最低有效比特的索引 |
| [`findMSB`](glsl-builtin/findMSB.md) | 整数与位运算 | 找出整数中被置为 1 的最高位的索引 |
| [`floatBitsToInt`](glsl-builtin/floatBitsToInt.md) | 整数与位运算 | 生成浮点值作为整数的编码 |
| [`floor`](glsl-builtin/floor.md) | 常用数值与区间函数 | 求小于或等于参数的最近整数 |
| [`fma`](glsl-builtin/fma.md) | 常用数值与区间函数 | 执行融合乘加运算 |
| [`fract`](glsl-builtin/fract.md) | 常用数值与区间函数 | 计算参数的小数部分 |
| [`frexp`](glsl-builtin/frexp.md) | 常用数值与区间函数 | 拆分一个浮点数 |
| [`fwidth`](glsl-builtin/fwidth.md) | 导数函数 | 返回 x 和 y 方向上导数绝对值之和 |
| [`gl_ClipDistance`](glsl-builtin/gl_ClipDistance.md) | 内建变量 | 为顶点裁剪提供一种向前兼容的机制 |
| [`gl_CullDistance`](glsl-builtin/gl_CullDistance.md) | 内建变量 | 提供一种控制用户裁剪剔除的机制 |
| [`gl_FragCoord`](glsl-builtin/gl_FragCoord.md) | 内建变量 | 包含当前片元的窗口相对坐标 |
| [`gl_FragDepth`](glsl-builtin/gl_FragDepth.md) | 内建变量 | 为当前片元确定深度值 |
| [`gl_FrontFacing`](glsl-builtin/gl_FrontFacing.md) | 内建变量 | 指示一个图元是正面朝向还是背面朝向 |
| [`gl_GlobalInvocationID`](glsl-builtin/gl_GlobalInvocationID.md) | 内建变量 | 包含当前正由计算着色器操作的工作项的全局索引 |
| [`gl_HelperInvocation`](glsl-builtin/gl_HelperInvocation.md) | 内建变量 | 指示片元着色器调用是否为辅助调用 |
| [`gl_InstanceID`](glsl-builtin/gl_InstanceID.md) | 内建变量 | 包含实例化绘制命令中当前图元的索引 |
| [`gl_InvocationID`](glsl-builtin/gl_InvocationID.md) | 内建变量 | 包含当前着色器的调用索引 |
| [`gl_Layer`](glsl-builtin/gl_Layer.md) | 内建变量 | 包含多层帧缓冲附件中所选的层 |
| [`gl_LocalInvocationID`](glsl-builtin/gl_LocalInvocationID.md) | 内建变量 | 包含当前计算着色器所操作的工作项的索引 |
| [`gl_LocalInvocationIndex`](glsl-builtin/gl_LocalInvocationIndex.md) | 内建变量 | 包含当前计算着色器正在操作的工作项在工作组内的局部线性索引 |
| [`gl_NumSamples`](glsl-builtin/gl_NumSamples.md) | 内建变量 | 包含帧缓冲中的采样总数 |
| [`gl_NumWorkGroups`](glsl-builtin/gl_NumWorkGroups.md) | 内建变量 | 包含已分派给计算着色器的工作组数量 |
| [`gl_PatchVerticesIn`](glsl-builtin/gl_PatchVerticesIn.md) | 内建变量 | 包含当前面片中的顶点数 |
| [`gl_PointCoord`](glsl-builtin/gl_PointCoord.md) | 内建变量 | 包含片元在点内的坐标 |
| [`gl_PointSize`](glsl-builtin/gl_PointSize.md) | 内建变量 | 包含光栅化点的大小，以像素为单位 |
| [`gl_Position`](glsl-builtin/gl_Position.md) | 内建变量 | 包含当前顶点的位置 |
| [`gl_PrimitiveID`](glsl-builtin/gl_PrimitiveID.md) | 内建变量 | 包含当前图元的索引 |
| [`gl_PrimitiveIDIn`](glsl-builtin/gl_PrimitiveIDIn.md) | 内建变量 | 包含当前图元的索引 |
| [`gl_SampleID`](glsl-builtin/gl_SampleID.md) | 内建变量 | 包含当前正在处理的采样点的索引 |
| [`gl_SampleMask`](glsl-builtin/gl_SampleMask.md) | 内建变量 | 指定当前片元的采样覆盖掩码 |
| [`gl_SampleMaskIn`](glsl-builtin/gl_SampleMaskIn.md) | 内建变量 | 包含当前片元所计算出的采样覆盖掩码 |
| [`gl_SamplePosition`](glsl-builtin/gl_SamplePosition.md) | 内建变量 | 包含当前采样点在当前片元内的位置 |
| [`gl_TessCoord`](glsl-builtin/gl_TessCoord.md) | 内建变量 | 包含顶点位于当前曲面片元内的坐标 |
| [`gl_TessLevelInner`](glsl-builtin/gl_TessLevelInner.md) | 内建变量 | 包含当前补丁的内层细分级别 |
| [`gl_TessLevelOuter`](glsl-builtin/gl_TessLevelOuter.md) | 内建变量 | 包含当前补丁的外层细分级别 |
| [`gl_VertexID`](glsl-builtin/gl_VertexID.md) | 内建变量 | 包含当前顶点的索引 |
| [`gl_ViewportIndex`](glsl-builtin/gl_ViewportIndex.md) | 内建变量 | 包含在视口变换和裁剪中要使用的视口索引 |
| [`gl_WorkGroupID`](glsl-builtin/gl_WorkGroupID.md) | 内建变量 | 包含当前正由计算着色器操作的工作组的索引 |
| [`gl_WorkGroupSize`](glsl-builtin/gl_WorkGroupSize.md) | 内建变量 | 包含计算着色器所操作的工作组大小 |
| [`greaterThan`](glsl-builtin/greaterThan.md) | 向量比较与选择 | 对两个向量执行逐分量大于比较 |
| [`greaterThanEqual`](glsl-builtin/greaterThanEqual.md) | 向量比较与选择 | 对两个向量执行逐分量大于或等于比较 |
| [`groupMemoryBarrier`](glsl-builtin/groupMemoryBarrier.md) | 内存屏障 | 控制着色器调用所发出的内存事务相对于工作组的顺序 |
| [`imageAtomicAdd`](glsl-builtin/imageAtomicAdd.md) | 图像访问 | 以原子方式将一个值加到内存中的现有值上并返回原值 |
| [`imageAtomicAnd`](glsl-builtin/imageAtomicAnd.md) | 图像访问 | 原子地计算一个值与内存中已有值的逻辑与，存储该值并返回原始值 |
| [`imageAtomicCompSwap`](glsl-builtin/imageAtomicCompSwap.md) | 图像访问 | 以原子方式将提供的数据与内存中的数据进行比较，并有条件地将其存入内存 |
| [`imageAtomicExchange`](glsl-builtin/imageAtomicExchange.md) | 图像访问 | 以原子方式将提供的数据存入内存，并返回内存中的原值 |
| [`imageAtomicMax`](glsl-builtin/imageAtomicMax.md) | 图像访问 | 原子地计算一个值与内存中已有值的最大值，存储该值并返回原始值 |
| [`imageAtomicMin`](glsl-builtin/imageAtomicMin.md) | 图像访问 | 原子地计算一个值与内存中已有值的最小值，存储该值并返回原始值 |
| [`imageAtomicOr`](glsl-builtin/imageAtomicOr.md) | 图像访问 | 原子地计算一个值与内存中已有值的逻辑或，存储该值并返回原始值 |
| [`imageAtomicXor`](glsl-builtin/imageAtomicXor.md) | 图像访问 | 原子地计算一个值与内存中已有值的逻辑异或，存储该值并返回原始值 |
| [`imageLoad`](glsl-builtin/imageLoad.md) | 图像访问 | 从图像中加载单个纹素 |
| [`imageSamples`](glsl-builtin/imageSamples.md) | 图像访问 | 返回图像的采样数 |
| [`imageSize`](glsl-builtin/imageSize.md) | 图像访问 | 获取图像的尺寸 |
| [`imageStore`](glsl-builtin/imageStore.md) | 图像访问 | 将单个纹素写入图像 |
| [`intBitsToFloat`](glsl-builtin/intBitsToFloat.md) | 整数与位运算 | 以整数形式给出的编码生成浮点数 |
| [`interpolateAtCentroid`](glsl-builtin/interpolateAtCentroid.md) | 插值函数 | 在像素的形心处对 varying 进行采样 |
| [`interpolateAtOffset`](glsl-builtin/interpolateAtOffset.md) | 插值函数 | 在距像素中心指定偏移处对 varying 进行采样 |
| [`interpolateAtSample`](glsl-builtin/interpolateAtSample.md) | 插值函数 | 在指定采样的位置对 varying 进行采样 |
| [`inverse`](glsl-builtin/inverse.md) | 矩阵函数 | 计算矩阵的逆 |
| [`inversesqrt`](glsl-builtin/inversesqrt.md) | 指数、对数与幂 | 返回参数平方根的倒数 |
| [`isinf`](glsl-builtin/isinf.md) | 常用数值与区间函数 | 判断参数是正无穷还是负无穷 |
| [`isnan`](glsl-builtin/isnan.md) | 常用数值与区间函数 | 判断参数是否为数值 |
| [`ldexp`](glsl-builtin/ldexp.md) | 常用数值与区间函数 | 由一个值和一个指数装配出浮点数 |
| [`length`](glsl-builtin/length.md) | 几何函数 | 计算向量的长度 |
| [`lessThan`](glsl-builtin/lessThan.md) | 向量比较与选择 | 对两个向量执行逐分量小于比较 |
| [`lessThanEqual`](glsl-builtin/lessThanEqual.md) | 向量比较与选择 | 对两个向量执行逐分量小于或等于比较 |
| [`log`](glsl-builtin/log.md) | 指数、对数与幂 | 返回参数的自然对数 |
| [`log2`](glsl-builtin/log2.md) | 指数、对数与幂 | 返回参数的以 2 为底的对数 |
| [`matrixCompMult`](glsl-builtin/matrixCompMult.md) | 矩阵函数 | 对两个矩阵执行逐分量乘法 |
| [`max`](glsl-builtin/max.md) | 常用数值与区间函数 | 返回两个值中的较大者 |
| [`memoryBarrier`](glsl-builtin/memoryBarrier.md) | 内存屏障 | 控制单次着色器调用所发出的内存事务的顺序 |
| [`memoryBarrierAtomicCounter`](glsl-builtin/memoryBarrierAtomicCounter.md) | 内存屏障 | 控制单次着色器调用所发出的对原子计数器的操作的顺序 |
| [`memoryBarrierBuffer`](glsl-builtin/memoryBarrierBuffer.md) | 内存屏障 | 控制单次着色器调用所发出的对缓冲区变量的操作的顺序 |
| [`memoryBarrierImage`](glsl-builtin/memoryBarrierImage.md) | 内存屏障 | 控制单次着色器调用所发出的对图像变量的操作的顺序 |
| [`memoryBarrierShared`](glsl-builtin/memoryBarrierShared.md) | 内存屏障 | 控制由单次着色器调用所发出的对共享变量操作的排序 |
| [`min`](glsl-builtin/min.md) | 常用数值与区间函数 | 返回两个值中的较小者 |
| [`mix`](glsl-builtin/mix.md) | 常用数值与区间函数 | 在两个值之间进行线性插值 |
| [`mod`](glsl-builtin/mod.md) | 常用数值与区间函数 | 计算一个参数对另一个参数取模的值 |
| [`modf`](glsl-builtin/modf.md) | 常用数值与区间函数 | 将一个值分离为整数部分和小数部分 |
| [`noise`](glsl-builtin/noise.md) | 噪声函数 | 用伪随机噪声函数生成数值 |
| [`normalize`](glsl-builtin/normalize.md) | 几何函数 | 计算与原向量方向相同的单位向量 |
| [`not`](glsl-builtin/not.md) | 向量比较与选择 | 对布尔向量进行逻辑取反 |
| [`notEqual`](glsl-builtin/notEqual.md) | 向量比较与选择 | 对两个向量执行逐分量不相等比较 |
| [`outerProduct`](glsl-builtin/outerProduct.md) | 矩阵函数 | 计算一对向量的外积 |
| [`packDouble2x32`](glsl-builtin/packDouble2x32.md) | 打包与解包 | 从一对无符号整数创建一个双精度值 |
| [`packHalf2x16`](glsl-builtin/packHalf2x16.md) | 打包与解包 | 将两个 32 位浮点量转换为 16 位量，并打包进单个 32 位整数 |
| [`packUnorm`](glsl-builtin/packUnorm.md) | 打包与解包 | 将浮点值打包为无符号整数 |
| [`pow`](glsl-builtin/pow.md) | 指数、对数与幂 | 返回第一个参数的值为第二个参数的幂的结果 |
| [`radians`](glsl-builtin/radians.md) | 三角函数与角度转换 | 将以度为单位量转换为弧度 |
| [`reflect`](glsl-builtin/reflect.md) | 几何函数 | 计算入射向量的反射方向 |
| [`refract`](glsl-builtin/refract.md) | 几何函数 | 计算入射向量的折射方向 |
| [`removedTypes`](glsl-builtin/removedTypes.md) | 其他 | 描述在 OpenGL 4.2 中被移除并替换的 OpenGL API 类型 |
| [`round`](glsl-builtin/round.md) | 常用数值与区间函数 | 求与参数最接近的整数 |
| [`roundEven`](glsl-builtin/roundEven.md) | 常用数值与区间函数 | 求出与该参数最接近的偶数整数 |
| [`sign`](glsl-builtin/sign.md) | 常用数值与区间函数 | 提取参数的符号 |
| [`sin`](glsl-builtin/sin.md) | 三角函数与角度转换 | 返回参数的正弦值 |
| [`sinh`](glsl-builtin/sinh.md) | 三角函数与角度转换 | 返回参数的双曲正弦 |
| [`smoothstep`](glsl-builtin/smoothstep.md) | 常用数值与区间函数 | 在两个值之间执行 Hermite 插值 |
| [`sqrt`](glsl-builtin/sqrt.md) | 指数、对数与幂 | 返回参数的平方根 |
| [`step`](glsl-builtin/step.md) | 常用数值与区间函数 | 通过比较两个值生成阶跃函数 |
| [`tan`](glsl-builtin/tan.md) | 三角函数与角度转换 | 返回参数的正切值 |
| [`tanh`](glsl-builtin/tanh.md) | 三角函数与角度转换 | 返回参数的双曲正切 |
| [`texelFetch`](glsl-builtin/texelFetch.md) | 纹理采样 | 在纹理内执行单个纹素的查找 |
| [`texelFetchOffset`](glsl-builtin/texelFetchOffset.md) | 纹理采样 | 执行纹理内单个纹素、带偏移量的查找 |
| [`texture`](glsl-builtin/texture.md) | 纹理采样 | 从纹理中获取纹素 |
| [`textureGather`](glsl-builtin/textureGather.md) | 纹理采样 | 从纹理中采集四个纹素 |
| [`textureGatherOffset`](glsl-builtin/textureGatherOffset.md) | 纹理采样 | 带偏移地从纹理中采集四个纹素 |
| [`textureGatherOffsets`](glsl-builtin/textureGatherOffsets.md) | 纹理采样 | 使用一组偏移从纹理中收集四个纹素 |
| [`textureGrad`](glsl-builtin/textureGrad.md) | 纹理采样 | 执行带显式梯度的纹理查找 |
| [`textureGradOffset`](glsl-builtin/textureGradOffset.md) | 纹理采样 | 执行带显式梯度和偏移量的纹理查找 |
| [`textureLod`](glsl-builtin/textureLod.md) | 纹理采样 | 执行具有显式细节级的纹理查找 |
| [`textureLodOffset`](glsl-builtin/textureLodOffset.md) | 纹理采样 | 以显式的细节级和偏移量执行纹理查找 |
| [`textureOffset`](glsl-builtin/textureOffset.md) | 纹理采样 | 执行带偏移的纹理查找 |
| [`textureProj`](glsl-builtin/textureProj.md) | 纹理采样 | 执行带投影的纹理查找 |
| [`textureProjGrad`](glsl-builtin/textureProjGrad.md) | 纹理采样 | 执行带投影和显式梯度的纹理查找 |
| [`textureProjGradOffset`](glsl-builtin/textureProjGradOffset.md) | 纹理采样 | 执行带投影、显式梯度以及偏移的纹理查找 |
| [`textureProjLod`](glsl-builtin/textureProjLod.md) | 纹理采样 | 执行带投影和显式细节层次的纹理查找 |
| [`textureProjLodOffset`](glsl-builtin/textureProjLodOffset.md) | 纹理采样 | 执行带投影、显式细节层次以及偏移的纹理查找 |
| [`textureProjOffset`](glsl-builtin/textureProjOffset.md) | 纹理采样 | 执行带投影和偏移的纹理查找 |
| [`textureQueryLevels`](glsl-builtin/textureQueryLevels.md) | 纹理采样 | 计算一个纹理可访问的 mipmap 纹理链级数 |
| [`textureQueryLod`](glsl-builtin/textureQueryLod.md) | 纹理采样 | 计算从纹理采样时本会使用的细节级 |
| [`textureSamples`](glsl-builtin/textureSamples.md) | 纹理采样 | 返回纹理的采样数 |
| [`textureSize`](glsl-builtin/textureSize.md) | 纹理采样 | 获取纹理某个细节级的尺寸 |
| [`transpose`](glsl-builtin/transpose.md) | 矩阵函数 | 计算矩阵的转置 |
| [`trunc`](glsl-builtin/trunc.md) | 常用数值与区间函数 | 求参数的截断值 |
| [`uaddCarry`](glsl-builtin/uaddCarry.md) | 整数与位运算 | 无符号整数相加并产生进位 |
| [`umulExtended`](glsl-builtin/umulExtended.md) | 整数与位运算 | 执行 32 位乘 32 位乘法以产生 64 位结果 |
| [`unpackDouble2x32`](glsl-builtin/unpackDouble2x32.md) | 打包与解包 | 产生两个无符号整数，其中包含双精度浮点值的位编码 |
| [`unpackHalf2x16`](glsl-builtin/unpackHalf2x16.md) | 打包与解包 | 将打包进单个 32 位整数的两个 16 位浮点值转换为由两个 32 位浮点值组成的向量 |
| [`unpackUnorm`](glsl-builtin/unpackUnorm.md) | 打包与解包 | 从无符号整数中解包浮点值 |
| [`usubBorrow`](glsl-builtin/usubBorrow.md) | 整数与位运算 | 无符号整数相减并产生借位 |
