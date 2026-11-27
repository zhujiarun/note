# 查看 NVIDIA 显卡信息命令速查

> 90% 的场景只用 `nvidia-smi` 一个命令；剩下的场景分两类：
> ① 驱动没装好，`nvidia-smi` 直接报错 → 只能用硬件层的 `lspci` / `/proc` 排查；
> ② 要查 CUDA / OpenGL / EGL 到底走的哪块卡 → 用 `nvcc --version`、`glxinfo -B`、`eglinfo`。

## 一、最常用：nvidia-smi

```bash
nvidia-smi
```

典型输出（关键字段已标注）：

```
Fri Oct 24 10:12:33 2026
+-----------------------------------------------------------------------------------------+
| NVIDIA-SMI 535.161.07             Driver Version: 535.161.07   CUDA Version: 12.2      |
|-----------------------------------------+------------------------+----------------------+
| GPU  Name                 Persistence-M | Bus-Id          Disp.A | Volatile Uncorr. ECC |
| Fan  Temp   Perf          Pwr:Usage/Cap |           Memory-Usage | GPU-Util  Compute M. |
|=========================================+========================+======================|
|   0  NVIDIA GeForce RTX 4090       Off  |   00000000:01:00.0 Off  |                  N/A |
|  0%   38C    P8             18W / 450W |       2MiB / 24564MiB |      0%      Default |
+-----------------------------------------+------------------------+----------------------+
|   1  NVIDIA A100-SXM4-40GB          Off  |   00000000:65:00.0 Off  |                    0 |
| 30%   41C    P0            120W / 400W |   1024MiB / 40960MiB |     45%      Default |
+-----------------------------------------------------------------------------------------+
```

| 字段 | 含义 | 排查时怎么看 |
|---|---|---|
| `Driver Version` | 已装驱动版本 | 与内核模块版本必须一致 |
| `CUDA Version` | 该驱动**最高支持**的 CUDA 版本 | ≠ `nvcc --version`，见第五节 |
| `Persistence-M` | 持久模式 | `Off` 时无进程也会卸载驱动，启动有延迟 |
| `Disp.A` | 是否有显示器接管 | 服务器应为 `Off`；`On` 说明有 X 占着这块卡 |
| `Memory-Usage` | 显存占用 | 与 `pmon` 的进程列表对不上 → 见常见坑 |
| `GPU-Util` | SM 使用率 | 100% 但没进程 → 多半在容器里 |
| `Compute M.` | 计算模式 | `Exclusive_Process` 会让多进程抢卡失败 |
| `P0 / P8` | 性能状态 | `P0` 满频，`P8` 空闲降频，正常 |

### 常用变体

```bash
nvidia-smi -L                    # 只列 GPU 型号和 UUID（脚本里好用）
nvidia-smi -i 0                  # 只看 0 号卡
nvidia-smi -a                    # = -q，完整信息，输出很长

# 自定义列 + CSV（做监控/脚本首选）
nvidia-smi --query-gpu=index,name,memory.used,memory.total,utilization.gpu,temperature.gpu \
           --format=csv,noheader,nounits

# 精简一行，加了 GPU 编号做前缀
nvidia-smi --query-gpu=index,utilization.gpu,memory.used --format=csv,noheader
```

> `--format=csv,noheader,nounits` 去掉表头和单位，输出 `0, 45, 1024` 这种，方便 `awk`/`cut` 处理。

## 二、实时监控

```bash
watch -n 1 nvidia-smi               # 最土但最常用
nvidia-smi -l 1                     # 自带循环刷新，Ctrl+C 退出
nvidia-smi -lms 500                 # 500 毫秒刷新（新驱动支持）

# 图形化指标流（dmon = device monitor），按设备汇总
nvidia-smi dmon -s pucvmet -d 1     # pci/利用率/时钟/违规/显存/ECC/温度
nvidia-smi dmon -s um -d 1 -c 60    # 只看利用率和显存，采 60 次

# 进程级监控（pmon = process monitor）
nvidia-smi pmon -c 10               # 采 10 次
nvidia-smi pmon -d 1 -s u           # 每秒，重点看利用率
```

`dmon -s` 的字母含义：

| 字母 | 指标 |
|---|---|
| `p` | PCIe 吞吐 |
| `u` | SM / 显存利用率 |
| `c` | 核心 / 显存时钟 |
| `v` | 违规（降频原因） |
| `m` | 显存占用 |
| `e` | ECC 错误 |
| `t` | 温度 |
| `P` | 功耗 |

脚本里抓一次快照：

```bash
nvidia-smi --query-gpu=utilization.gpu,memory.used --format=csv,noheader,nounits \
  | awk -F', ' '{print "GPU util="$1"% mem="$2"MiB"}'
```

## 三、详细信息查询

```bash
nvidia-smi -q                       # 全部
nvidia-smi -q -d MEMORY             # 显存详情（总量/已用/预留/ECC）
nvidia-smi -q -d TEMPERATURE        # 各传感器温度、降频阈值
nvidia-smi -q -d POWER              # 功耗、上限、限制原因
nvidia-smi -q -d CLOCK              # 当前/最大时钟
nvidia-smi -q -d ECC                # ECC 模式与错误计数
nvidia-smi -q -d PERFORMANCE        # 性能状态（部分新驱动已弱化）
nvidia-smi -q -d SUPPORTED_CLOCKS   # 支持的所有频率档位
nvidia-smi -q -d ACCOUNTING         # 历史进程统计（需开启 accounting）
```

阈值 / 硬件上限：

```bash
nvidia-smi -q -d TEMPERATURE | grep -A3 "GPU Shutdown Temp"
nvidia-smi --query-gpu=power.limit,power.max_limit --format=csv
```

MIG（A100 / H100 / H200 等多实例卡）：

```bash
nvidia-smi -L                       # MIG 开启后会列出 MIG 1g.5gb 这类子设备
nvidia-smi mig -lgip                # 可用的 GPU instance profile
nvidia-smi mig -lgi                 # 现有 GPU instance
nvidia-smi mig -lci                 # 现有 compute instance
```

> 开了 MIG 后，`nvidia-smi` 主表可能只显示整卡概览，具体显存/利用率要 `nvidia-smi -i <MIG-UUID>` 看。

## 四、驱动挂了也能用的硬件层命令

`nvidia-smi` 报错时，先确认卡到底在不在：

```bash
lspci | grep -i -E "nvidia|vga|3d"      # 总线上有没有这块卡
lspci -nn | grep -i nvidia              # 带 PCI ID，方便查型号
lspci -v -s 01:00.0 | grep -i "kernel driver"   # 有驱动时显示 in use
lshw -C display                          # 需要 root，信息更丰富
```

内核驱动 / 设备节点：

```bash
lsmod | grep nvidia                      # nvidia / nvidia_uvm / nvidia_drm 是否加载
ls -l /dev/nvidia*                       # nvidia0 / nvidiactl / nvidia-uvm
cat /proc/driver/nvidia/version          # 内核模块版本（文本形式）
cat /proc/driver/nvidia/gpus/*/information   # 型号、UUID、总线地址
dmesg | grep -i -E "nvidia|nvrm"         # 驱动加载失败的真实原因
```

驱动安装包：

```bash
# Debian / Ubuntu
dpkg -l | grep -i -E "nvidia|cuda"
# CentOS / 麒麟
rpm -qa | grep -i -E "nvidia|cuda"
# 通用：看 DKMS 状态（内核升级后驱动是否重编了）
dkms status
```

> 内核升级后 `nvidia-smi` 报 "couldn't communicate with the NVIDIA driver"，九成是 DKMS 没编出新模块。`dkms status` 里对应版本显示 `installed` 且内核匹配才算好。

## 五、驱动版本 vs CUDA 版本

两个完全独立的东西，别混：

```bash
nvidia-smi --query-gpu=driver_version --format=csv,noheader   # 驱动版本
cat /proc/driver/nvidia/version                                # 同上，内核模块视角
nvcc --version                                                 # CUDA Toolkit 版本
cat /usr/local/cuda/version.json                               # 未装 nvcc 时查 toolkit
ls -l /usr/local/ | grep cuda                                  # 装了哪些 CUDA 版本
```

| 命令 | 回答的问题 |
|---|---|
| `nvidia-smi` 里的 `CUDA Version` | 这个**驱动**最高能跑 CUDA 几 |
| `nvcc --version` | 我装的**编译器/toolkit** 是几 |
| `nvidia-smi --query-gpu=compute_cap` | 算力 `8.9` / `9.0`，决定编译 arch |

> `nvidia-smi` 显示 CUDA 12.2、`nvcc` 显示 11.8，**不是错误**。驱动向下兼容，toolkit 只要 ≤ 驱动上限就能用。

## 六、多卡拓扑与 NVLink

```bash
nvidia-smi topo -m             # 卡间连接矩阵
nvidia-smi topo -mp            # 加 PCIe 链路信息
nvidia-smi nvlink -s           # NVLink 状态汇总
nvidia-smi nvlink -c           # NVLink 能力
nvidia-smi nvlink -e           # NVLink 错误计数
nvidia-smi --query-gpu=pcie.link.gen.current,pcie.link.width.current --format=csv
```

`topo -m` 里的字母：

| 标记 | 含义 | 说明 |
|---|---|---|
| `NV#` | 经 `#` 号 NVLink 互联 | 最快，优先并行 |
| `PIX` | 同一 PCIe 交换芯片下 | 带宽较好 |
| `PXB` | 跨 PCIe 交换芯片 | 中等 |
| `PHB` | 经 PCIe 主机桥 | 一般 |
| `NODE` | 跨 NUMA 节点 | 较慢 |
| `SYS` | 跨 CPU socket / QPI | 最慢 |

## 七、进程占用排查

```bash
nvidia-smi                       # 底部 Processes 表
nvidia-smi pmon -c 5             # 每进程的 sm/mem/enc/dec 利用率
nvidia-smi --query-compute-apps=pid,process_name,used_memory --format=csv
fuser -v /dev/nvidia*            # 谁打开了显卡设备节点（需要 root）
```

脚本里拿 PID 并反查命令行：

```bash
for pid in $(nvidia-smi --query-compute-apps=pid --format=csv,noheader); do
  echo "== $pid =="; ps -p "$pid" -o pid,user,etime,cmd --no-headers
done
```

## 八、OpenGL / EGL 到底走的哪块卡

这块和 [[GLFW、EGL、Mesa 图形上下文层详解]] 呼应，服务器上非常容易悄悄掉到软渲染。

```bash
# GPU 是否被显示器/X 占用（服务器应全为 Off）
nvidia-smi --query-gpu=index,display_active,display_mode --format=csv

# 系统的 GL / EGL 库到底装了哪些
ldconfig -p | grep -E "libGL\.|libGLX|libEGL|libOpenGL|libcuda"
ls -l /usr/lib/x86_64-linux-gnu/libGL.so.1     # glvnd 的桩库

# glvnd 厂商配置：NVIDIA 的 EGL 实现靠这里的 json 挂进去
ls /usr/share/glvnd/egl_vendor.d/
cat /usr/share/glvnd/egl_vendor.d/10_nvidia.json

# 真正生效的渲染器（看 GL_RENDERER）
glxinfo -B                       # 需要 X11
eglinfo | head -40               # 需要 egl 工具（Ubuntu: mesa-utils-extra）

# 强制只看 NVIDIA 的 EGL（排除 Mesa 抢答）
__EGL_VENDOR_LIBRARY_FILENAMES=/usr/share/glvnd/egl_vendor.d/10_nvidia.json eglinfo
```

判读要点：

| 输出 | 结论 |
|---|---|
| `OpenGL renderer: NVIDIA GeForce RTX 4090/PCIe/SSE2` | 真硬件 |
| `OpenGL renderer: llvmpipe (LLVM ...)` | Mesa 软渲染，**没有 Compute 性能，甚至没 Compute** |
| `OpenGL renderer:` 显示 `llvmpipe` 但你装了 NVIDIA 驱动 | Mesa 抢答了，查 glvnd 配置和 `__GLX_VENDOR_LIBRARY_NAME` |
| `eglinfo` 里只有 `Mesa Project`，没有 `NVIDIA` | EGL 没挂到 NVIDIA，headless 会失败或走软渲染 |

> 在自己的程序里直接打印 `glGetString(GL_VENDOR)`、`GL_RENDERER`、`GL_VERSION` 最靠谱，比外部工具更贴近真实。

## 九、常见坑

| 现象 | 原因 | 处理 |
|---|---|---|
| `nvidia-smi: command not found` | 驱动没装 / PATH 问题 | `ls /usr/bin/nvidia-smi`，`dpkg -l \| grep nvidia` |
| `couldn't communicate with the NVIDIA driver` | 内核升级后模块没重编 | `dkms status` → 重装驱动 / 重启 |
| `No devices were found` | 卡没被驱动接管 | `lspci` 有卡但 `lsmod` 无 nvidia → 看 `dmesg` |
| `lspci` 看不到卡 | 卡没插好 / BIOS 关闭 / 虚拟机没直通 | 检查 `lspci -vv`、虚拟机 GPU 直通配置 |
| `nvidia-smi` CUDA 版本和 `nvcc` 不一致 | 两个独立的东西 | 不是故障，见第五节 |
| GPU-Util 100% 但进程表空的 | 进程在容器 / 别的 PID namespace | 进容器看，或宿主机 `fuser -v /dev/nvidia*` |
| 显存占用对不上进程 | ECC、驱动上下文、MIG 预留也算 | `nvidia-smi -q -d MEMORY` 看 Reserved |
| 多进程抢卡报错 | `Compute M.` 是 `Exclusive_Process` | 改成 `Default`（需 root，且不能有进程占用） |
| 容器里看不到卡 | 没传设备 | Docker 加 `--gpus all`，或 `NVIDIA_VISIBLE_DEVICES=0` |
| `nvidia-smi -i 0` 报错但 `nvidia-smi` 正常 | 开了 MIG，0 号是整卡索引 | 用 MIG UUID 或 `-i 0:0` |
| 温度高但利用率 0 | 散热 / 风扇策略 / 隔壁卡热传导 | `nvidia-smi -q -d TEMPERATURE` 看降频阈值 |
| `P8` 状态跑任务 | 默认延迟升频 | 提交前跑一下 kernel 预热，或开持久模式 `nvidia-smi -pm 1` |

### 需要给厂商贴日志时

```bash
nvidia-bug-report.sh              # 生成 nvidia-bug-report.log.gz，信息最全
```

## 十、实战命令

```bash
# 1. 装机后 30 秒体检
nvidia-smi && nvcc --version && lspci -nn | grep -i nvidia

# 2. 看看是不是多卡、卡间怎么连
nvidia-smi -L && nvidia-smi topo -m

# 3. 盯着跑任务（每秒一次，带进程）
nvidia-smi pmon -d 1

# 4. 一次性采集所有卡的指标（Log/CSV 必备）
nvidia-smi --query-gpu=index,name,uuid,driver_version,memory.total,memory.used,\
utilization.gpu,temperature.gpu,power.draw,pcie.link.gen.current \
--format=csv,noheader,nounits

# 5. 确认 OpenGL 是不是真 GPU（写完 compute demo 必查）
glxinfo -B 2>/dev/null | grep -E "OpenGL (vendor|renderer|version)"

# 6. 确认 EGL 能找到 NVIDIA（headless 渲染必查）
ls /usr/share/glvnd/egl_vendor.d/
eglinfo 2>/dev/null | grep -i -A2 "renderer"

# 7. 驱动/内核版本对不上时
uname -r && cat /proc/driver/nvidia/version && dkms status

# 8. 找出是谁在占 GPU
nvidia-smi --query-compute-apps=pid,process_name,used_memory --format=csv
```

## 一句话总结

**`nvidia-smi` 看运行状态，`lspci` + `/proc/driver/nvidia` 在驱动挂了时查硬件，`nvcc --version` 查工具链，`glxinfo -B` / `eglinfo` 查图形栈到底有没有真的用到那张卡。**

## 相关笔记

- [[GLFW、EGL、Mesa 图形上下文层详解]] —— 上下文从哪来、服务器上怎么跑
- [[OpenGL图形流水线与ComputeShader]] —— 图形流水线与 Compute Shader 原理
