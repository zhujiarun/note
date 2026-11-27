# FFmpeg 命令大全

> 定位：这是一份**命令速查手册**，不是原理讲解。
> 原理看 [[理解FFmpeg编解码流程]]、[[帧概念总结]]。
> 测试基线：FFmpeg 6.x / 7.x / 8.x / 9.x（差异处会标注版本）。

---

## 零、先搞清楚命令结构

FFmpeg 命令只有一种骨架，记住它比背一百条命令有用：

```
ffmpeg  [全局参数]  [-i 输入]  [输入专属参数]  [输出专属参数]  [输出文件]
```

**参数位置决定作用对象**，这是最大的坑：

```bash
# 这个 -ss 作用在输入上（快速 seek）
ffmpeg -ss 10 -i in.mp4 out.mp4

# 这个 -ss 作用在输出上（先解码到位置再开始写，慢）
ffmpeg -i in.mp4 -ss 10 out.mp4
```

| 参数 | 位置 | 作用 |
|---|---|---|
| `-ss` / `-t` / `-to` | `-i` 前 | 输入截取（快） |
| `-ss` / `-t` / `-to` | `-i` 后 | 输出截取（准，但可能慢） |
| `-c:v` / `-b:v` / `-r` / `-vf` | 输出前 | 编码/处理后 |
| `-rtsp_transport` | `-i` 前 | 输入协议行为 |
| `-movflags` | 输出前 | 输出容器行为 |

### 全局常用参数

```bash
-y                     # 直接覆盖输出文件（不加会问 y/n）
-n                     # 已存在就不覆盖
-hide_banner           # 隐藏版本版权信息，日志更干净
-loglevel error        # 只打错误：quiet / panic / fatal / error / warning / info / verbose / debug
-nostdin               # 后台脚本里防止 ffmpeg 抢终端输入
-threads 4             # 限制线程数
-benchmark             # 输出耗时
-progress pipe:1       # 输出机器可读的进度（配合 -nostats）
-stats_period 0.5      # 进度刷新间隔
```

### 查能力（比查文档快）

```bash
ffmpeg -version                          # 版本与编译选项（看有没有 libx264 / nvenc）
ffmpeg -hwaccels                         # 支持的硬件加速类型
ffmpeg -encoders | grep -E "264|265|av1" # 可用编码器
ffmpeg -decoders | grep -i h264
ffmpeg -filters  | grep -E "scale|overlay|subtitles|drawtext"
ffmpeg -pix_fmts | grep -E "yuv420p|nv12|rgb"
ffmpeg -formats  | grep -E "mp4|flv|mpegts|hls"
ffmpeg -protocols                        # 支持的输入协议（rtsp/rtmp/srt/...）
ffmpeg -bsfs                             # 码流过滤器（h264_mp4toannexb 等）
ffmpeg -devices                          # 输入设备（avfoundation / v4l2 / x11grab）
```

---

## 一、查看媒体信息

```bash
# ffmpeg -i 也能看，但会报 "At least one output file must be specified"（正常）
ffmpeg -hide_banner -i input.mp4

# 推荐用 ffprobe
ffprobe -v error -show_format -show_streams input.mp4

# 只看视频流关键参数
ffprobe -v error -select_streams v:0 \
  -show_entries stream=codec_name,width,height,r_frame_rate,avg_frame_rate,bit_rate,pix_fmt,profile \
  -of default=noprint_wrappers=1 input.mp4

# 时长 / 码率（纯数字，脚本好用）
ffprobe -v error -show_entries format=duration,bit_rate -of csv=p=0 input.mp4

# 精确帧数（要解码，慢）
ffprobe -v error -select_streams v:0 -count_frames \
  -show_entries stream=nb_read_frames -of csv=p=0 input.mp4

# 列出所有关键帧时间点
ffprobe -v error -select_streams v:0 -skip_frame nokey \
  -show_entries frame=pts_time -of csv=p=0 input.mp4

# 检查是否真的含 B 帧
ffprobe -v error -select_streams v:0 -show_entries frame=pict_type -of csv=p=0 input.mp4 | sort | uniq -c

# 用 JSON 输出（交给程序解析）
ffprobe -v error -print_format json -show_streams input.mp4
```

> `r_frame_rate` 是容器声明帧率，`avg_frame_rate` 是实测平均帧率，两者不一致通常意味着可变帧率（VFR）。

---

## 二、转封装与转码

### 2.1 转封装（无损，不重编码）

```bash
ffmpeg -i in.mkv -c copy out.mp4        # 换个容器，画质零损失
ffmpeg -i in.flv -c copy out.mp4
ffmpeg -i in.ts  -c copy out.mp4
ffmpeg -i in.mp4 -c copy -movflags +faststart out.mp4   # 把 moov 前置，网页秒开
```

**前提**：目标容器支持源编码。`avc1 + aac` → mp4 没问题；`hevc` → mp4 需要 `-tag:v hvc1` 才能被 Apple 设备识别：

```bash
ffmpeg -i in.mkv -c copy -tag:v hvc1 out.mp4
```

### 2.2 转码

```bash
# H.264（兼容性最好的选择）
ffmpeg -i in.mp4 -c:v libx264 -preset medium -crf 23 -c:a aac -b:a 128k out.mp4

# H.265（同画质体积约小 30~50%）
ffmpeg -i in.mp4 -c:v libx265 -preset medium -crf 28 -tag:v hvc1 -c:a copy out.mp4

# AV1
ffmpeg -i in.mp4 -c:v libsvtav1 -crf 35 -preset 8 -c:a copy out.mkv

# 指定格式（输出文件名没有扩展名时）
ffmpeg -i in.mp4 -c copy -f mpegts out.ts
```

### 2.3 码率控制三选一

| 方式 | 命令 | 适用 |
|---|---|---|
| 恒定质量（推荐存档） | `-crf 23` | 质量优先，体积随内容变 |
| 目标码率（推荐直播） | `-b:v 2M` | 带宽受限 |
| 恒定码率 | `-b:v 2M -maxrate 2M -bufsize 4M -x264-params nal-hrd=cbr` | 严格带宽 |

> **不要同时写 `-crf` 和 `-b:v`**。想「受码率上限约束的 CRF」才写 `-b:v 0 -crf 23 -maxrate 4M -bufsize 8M`。
> `-b:v 0` 是告诉编码器「码率不限，用 crf」。

### 2.4 x264 preset 速查

| preset | 速度 | 压缩率 |
|---|---|---|
| ultrafast | 极快 | 最差 |
| superfast / veryfast | 快 | 差 |
| faster / fast | 较快 | 一般 |
| **medium** | 基准 | 基准 |
| slow / slower | 慢 | 较好 |
| veryslow | 极慢 | 最好 |

规律：`veryfast` 到 `veryslow` 画质提升约 5~10%，时间成本 10 倍以上。**直播用 veryfast，存档用 medium/slow。**

### 2.5 两遍编码（精确码率）

```bash
# 第一遍只分析，输出丢弃
ffmpeg -i in.mp4 -c:v libx264 -b:v 2M -pass 1 -an -f null /dev/null
# 第二遍正式编码
ffmpeg -i in.mp4 -c:v libx264 -b:v 2M -pass 2 -c:a aac -b:a 128k out.mp4
```

Windows 上 `/dev/null` 换成 `NUL`。

---

## 三、视频参数

### 3.1 分辨率与帧率

```bash
-vf scale=1280:720                 # 固定宽高
-vf scale=-2:720                   # 高固定，宽按比例且保证偶数（yuv420p 必须偶数）
-vf scale=1920:-1                  # 宽固定，高自动
-vf scale=iw/2:ih/2                # 一半尺寸
-vf scale=1280:720:flags=lanczos   # 高质量缩放（默认 bicubic）
-r 25                              # 输出帧率（丢帧/复制帧）
-vf fps=25                         # 用滤镜改帧率（重新采样，更平滑）
```

> **`-r` 和 `-vf fps` 的区别**：`-r` 是输出端「凑帧」，可能重复或丢帧；`fps` 滤镜按时间轴重新采样，VFR 源转 CFR 用它。

### 3.2 裁剪、填充、翻转

```bash
-vf crop=1280:720:100:50           # 宽:高:x:y
-vf crop=iw-40:ih-40:20:20         # 四周各裁 20 像素
-vf pad=1920:1080:(ow-iw)/2:(oh-ih)/2:black   # 居中加黑边
-vf pad=ceil(iw/2)*2:ceil(ih/2)*2  # 补成偶数（编码器要求）
-vf hflip                          # 水平翻转
-vf vflip                          # 垂直翻转
-vf transpose=1                    # 顺时针 90°
-vf transpose=2                    # 逆时针 90°
-vf transpose=1,transpose=1        # 180°
-vf setsar=1                       # 像素宽高比归一（防拉伸）
```

`transpose` 方向表：

| 值 | 效果 |
|---|---|
| 0 | 逆时针 90° + 垂直翻转（默认） |
| 1 | 顺时针 90° |
| 2 | 逆时针 90° |
| 3 | 顺时针 90° + 垂直翻转 |

### 3.3 像素格式与色彩

```bash
-pix_fmt yuv420p                   # 兼容性之王，浏览器/QuickTime 必备
-pix_fmt nv12                      # 硬件编码/OpenGL 常用
-pix_fmt yuv444p / yuv420p10le     # 高色深

-color_primaries bt709 -color_trc bt709 -colorspace bt709
-color_range 1                     # 1 = full(0-255)，0 = limited(16-235)
-vf scale=in_range=tv:out_range=pc # 或 zscale=rangein=tv:rangeout=pc
```

> 用 libx264 编码 RGB 或非 420 格式时，若没加 `-pix_fmt yuv420p`，很多播放器会显示黑屏。
> macOS 的 QuickTime 尤其挑剔；`yuvj420p`（full range JPEG）也常有兼容问题，转成 `yuv420p`。

### 3.4 GOP 与关键帧

```bash
-g 50                    # 每 50 帧一个 I 帧（25fps 下 = 2 秒）
-keyint_min 50
-sc_threshold 0          # 关闭场景切换插入关键帧（直播切片必须）
-force_key_frames "expr:gte(t,n_forced*2)"   # 每 2 秒强制关键帧
```

> 做 HLS/切片时，**关键帧间隔必须整除切片时长**，否则每个 ts 开头会花屏或播放器卡顿。

---

## 四、截取、拼接、变速

### 4.1 截取片段

```bash
# 推荐：-ss 放 -i 前（快速 seek）
ffmpeg -ss 00:01:00 -i in.mp4 -t 30 -c copy out.mp4      # 从 1:00 起取 30 秒，无损
ffmpeg -ss 00:01:00 -i in.mp4 -to 00:01:30 -c copy out.mp4  # 到 1:30 结束

# 需要精确到帧：重编码（-ss 在前也可，现代 ffmpeg 会解码到精确点）
ffmpeg -ss 00:01:00 -i in.mp4 -t 30 -c:v libx264 -crf 20 -c:a aac out.mp4
```

**坑**：`-c copy` 只能从关键帧开始切。源 GOP 是 2 秒、你要 1:03 开始，实际会从 1:02 的关键帧开始，多出 1 秒。
加 `-avoid_negative_ts make_zero` 可修复时间戳为负的问题。

### 4.2 拼接

**同编码同参数 → copy 拼接（快）**

```bash
# list.txt 内容：
# file 'part1.mp4'
# file 'part2.mp4'
ffmpeg -f concat -safe 0 -i list.txt -c copy out.mp4
```

**参数不同 → concat 滤镜（慢，但不会失败）**

```bash
ffmpeg -i a.mp4 -i b.mp4 -filter_complex \
  "[0:v][0:a][1:v][1:a]concat=n=2:v=1:a=1[v][a]" \
  -map "[v]" -map "[a]" -c:v libx264 -crf 20 -c:a aac out.mp4
```

### 4.3 变速（音画同步）

```bash
# 2 倍速
ffmpeg -i in.mp4 -vf "setpts=0.5*PTS" -af "atempo=2.0" out.mp4

# 0.5 倍速（慢放）
ffmpeg -i in.mp4 -vf "setpts=2.0*PTS" -af "atempo=0.5" out.mp4

# 4 倍速（atempo 单次上限 2.0，串联）
ffmpeg -i in.mp4 -vf "setpts=0.25*PTS" -af "atempo=2.0,atempo=2.0" out.mp4

# 只要视频变速、音频静音
ffmpeg -i in.mp4 -vf "setpts=0.5*PTS" -an out.mp4
```

> `setpts` 改视频时间戳，`atempo` 改音频播放速度且**保持音调**。两个必须一起改，否则音画不同步。

### 4.4 循环与延时

```bash
# 5 秒素材循环成 60 秒
ffmpeg -stream_loop -1 -i short.mp4 -t 60 -c copy out.mp4

# 音频延迟 1 秒（对齐画面）
ffmpeg -i in.mp4 -af "adelay=1000|1000" out.mp4

# 整体时间偏移
ffmpeg -itsoffset 0.5 -i in.mp4 -c copy out.mp4
```

---

## 五、音频处理

### 5.1 基础

```bash
-vn                              # 不要视频，只抽音频
-an                              # 不要音频，只留视频
-c:a copy out.m4a                # 无损抽音频（容器要支持）
-c:a aac -b:a 128k               # 转 AAC
-c:a libmp3lame -q:a 2           # MP3 VBR，q 越小越好（0~9）
-c:a libopus -b:a 96k            # Opus，网络传输首选
-ac 1                            # 单声道
-ac 2                            # 立体声
-ar 44100                        # 采样率
-af "volume=0.5"                 # 音量减半（可写 2.0 增益，超过 1.0 可能削波）
-af "volume=6dB"                 # 用分贝
```

### 5.2 常用音频滤镜

```bash
-af "loudnorm=I=-16:LRA=11:TP=-1.5"   # 响度标准化（视频平台常用 -16 LUFS）
-af "highpass=f=200,lowpass=f=3000"   # 电话音效果
-af "afftdn"                          # FFT 降噪
-af "aresample=async=1:first_pts=0"   # 修正音视频漂移
-af "silenceremove=start_periods=1:start_silence=0.5"  # 去开头静音
-af "areverse"                        # 倒放音频
-af "atempo=1.0,asetrate=48000"       # 变调（配合 atempo 补偿时长）
```

### 5.3 替换 / 混合音轨

```bash
# 用新音频替换原音频
ffmpeg -i video.mp4 -i audio.wav -map 0:v -map 1:a -c:v copy -c:a aac -shortest out.mp4

# 原声 + BGM 混合（原声 0.7 音量，BGM 0.3）
ffmpeg -i video.mp4 -i bgm.mp3 -filter_complex \
  "[0:a]volume=0.7[a0];[1:a]volume=0.3[a1];[a0][a1]amix=inputs=2:duration=first[a]" \
  -map 0:v -map "[a]" -c:v copy out.mp4

# 多音轨保留
ffmpeg -i in.mkv -map 0 -c copy out.mkv

# 只保留第二路音频
ffmpeg -i in.mkv -map 0:v -map 0:a:1 -c copy out.mkv
```

### 5.4 封面图

```bash
# 给 mp3/m4a 加封面
ffmpeg -i audio.mp3 -i cover.jpg -map 0 -map 1 -c copy -disposition:v:0 attached_pic out.mp3
```

---

## 六、图片 / 视频互转

### 6.1 抽帧

```bash
# 每秒 1 帧
ffmpeg -i in.mp4 -vf fps=1 out_%04d.png

# 每 10 秒 1 帧，输出 JPG（-q:v 2 高质量，范围 2~31）
ffmpeg -i in.mp4 -vf fps=1/10 -q:v 2 out_%04d.jpg

# 指定时间点截一张
ffmpeg -ss 00:00:05 -i in.mp4 -frames:v 1 out.png

# 只抽 I 帧
ffmpeg -i in.mp4 -vf "select='eq(pict_type,I)'" -fps_mode vfr key_%04d.png

# 按时间间隔
ffmpeg -i in.mp4 -vf "select='not(mod(n,25))'" -fps_mode vfr out_%04d.png   # 每 25 帧
```

### 6.2 图片序列合成视频

```bash
ffmpeg -framerate 25 -i img_%04d.png -c:v libx264 -pix_fmt yuv420p -crf 18 out.mp4

# 单张图做视频（5 秒）
ffmpeg -loop 1 -i cover.jpg -t 5 -vf "scale=1280:720,format=yuv420p" -r 25 out.mp4
```

> 图片序列默认帧率是 25 但**务必显式写 `-framerate`**，否则可能出现乱序/时长异常。
> 合成必须 `-pix_fmt yuv420p`，且宽高为偶数。

### 6.3 视频转 GIF

```bash
# 简单版（质量一般）
ffmpeg -i in.mp4 -vf "fps=10,scale=480:-1:flags=lanczos" out.gif

# 高质量版（调色板生成，强烈推荐）
ffmpeg -i in.mp4 -vf \
  "fps=15,scale=640:-1:flags=lanczos,split[s0][s1];[s0]palettegen[p];[s1][p]paletteuse" \
  out.gif
```

### 6.4 裸流与 YUV

```bash
# mp4 → 裸 H.264（Annex B）
ffmpeg -i in.mp4 -c:v copy -bsf:v h264_mp4toannexb -f h264 out.h264

# 裸 H.264 → mp4
ffmpeg -i in.h264 -c:v copy out.mp4

# 解码成 YUV420P 裸数据（每帧 w*h*1.5 字节，无文件头）
ffmpeg -i in.mp4 -pix_fmt yuv420p -f rawvideo out.yuv

# YUV 裸数据 → 视频
ffmpeg -f rawvideo -pix_fmt yuv420p -s 1280x720 -r 25 -i out.yuv -c:v libx264 out.mp4

# 导出 NV12
ffmpeg -i in.mp4 -pix_fmt nv12 -f rawvideo out.nv12
```

> 这一组和 [[OpenGL图形流水线与ComputeShader]] 里的 YUV→RGB compute shader 直接对接：
> 用 `out.yuv` 喂给 `compute_shader_demo`，或直接用 `avcodec` 解出 `frame->data[]`。

### 6.5 生成测试素材（不依赖外部文件）

```bash
# 彩条测试视频
ffmpeg -f lavfi -i testsrc2=size=1280x720:rate=25 -t 10 -c:v libx264 out.mp4

# 纯色视频
ffmpeg -f lavfi -i color=c=black:s=640x480:d=5 -c:v libx264 out.mp4

# 正弦音
ffmpeg -f lavfi -i sine=frequency=1000:duration=5 out.wav

# 音画齐全
ffmpeg -f lavfi -i testsrc2=s=1280x720:r=25 -f lavfi -i sine=f=440:d=10 \
  -t 10 -c:v libx264 -pix_fmt yuv420p -c:a aac out.mp4
```

---

## 七、滤镜（filter）核心

### 7.1 两种写法

| 写法 | 适用 |
|---|---|
| `-vf` / `-af` | 单输入单输出，简单滤镜 |
| `-filter_complex` | 多输入 / 多输出 / 分流，复杂滤镜图 |

```bash
# 简单链式：用逗号连接
-vf "scale=1280:720,fps=25,format=yuv420p"

# 复杂图：用分号分隔分支，方括号标输入输出
-filter_complex "[0:v]scale=1280:720[v];[1:v]scale=320:-1[logo];[v][logo]overlay=10:10[out]" \
-map "[out]"
```

### 7.2 水印 / 画中画

```bash
# 右上角水印，距边 10px
ffmpeg -i in.mp4 -i logo.png -filter_complex "[0:v][1:v]overlay=W-w-10:10" -c:a copy out.mp4

# 画中画：右下角小窗
ffmpeg -i main.mp4 -i pip.mp4 -filter_complex \
  "[1:v]scale=480:-1[p];[0:v][p]overlay=W-w-20:H-h-20:shortest=1" \
  -c:v libx264 -c:a copy out.mp4

# 并排对比
ffmpeg -i a.mp4 -i b.mp4 -filter_complex \
  "[0:v]scale=640:360[a];[1:v]scale=640:360[b];[a][b]hstack" out.mp4

# 上下对比
ffmpeg -i a.mp4 -i b.mp4 -filter_complex \
  "[0:v]scale=640:360[a];[1:v]scale=640:360[b];[a][b]vstack" out.mp4
```

### 7.3 文字与时间戳

```bash
# 静态文字（需要编译了 libfreetype）
-vf "drawtext=text='Hello':x=20:y=20:fontsize=48:fontcolor=white:box=1:boxcolor=black@0.5"

# 当前时间码（pts 的冒号要转义）
-vf "drawtext=text='%{pts\:hms}':x=20:y=20:fontsize=32:fontcolor=white"

# 帧号
-vf "drawtext=text='frame %{n}':x=10:y=10:fontsize=24:fontcolor=yellow"

# 指定字体文件（跨平台最稳）
-vf "drawtext=fontfile=/path/to/font.ttf:text='标题':x=(w-text_w)/2:y=h-text_h-30:fontsize=40:fontcolor=white"
```

### 7.4 淡入淡出

```bash
-vf "fade=t=in:st=0:d=1,fade=t=out:st=9:d=1"     # 0~1s 淡入，9~10s 淡出
-af "afade=t=in:st=0:d=0.5,afade=t=out:st=9:d=1"
-filter_complex "[0:v][1:v]xfade=transition=fade:duration=1:offset=9"   # 两段视频交叉淡化
```

### 7.5 常用画面修复

```bash
-vf "hqdn3d=4:3:6:4"                 # 降噪（时间+空间）
-vf "yadif=0:-1:0"                   # 去隔行
-vf "unsharp=5:5:1.0"                # 锐化
-vf "eq=brightness=0.1:contrast=1.2:saturation=1.3"   # 调亮度对比饱和
-vf "curves=preset=increase_contrast"
-vf "hue=s=0"                        # 转灰度
-vf "deband"                         # 去色带
```

### 7.6 裁剪时间轴

```bash
# 取 10~20 秒，并把时间戳归零
-vf "trim=start=10:end=20,setpts=PTS-STARTPTS"
-af "atrim=start=10:end=20,asetpts=PTS-STARTPTS"
```

---

## 八、字幕

```bash
# 烧录进画面（硬字幕，需要 libass）
ffmpeg -i in.mp4 -vf "subtitles=sub.srt" -c:a copy out.mp4

# 指定样式
ffmpeg -i in.mp4 -vf "subtitles=sub.srt:force_style='FontSize=24,PrimaryColour=&H00FFFFFF'" out.mp4

# 封装成软字幕（可开关）
ffmpeg -i in.mp4 -i sub.srt -c copy -c:s mov_text out.mp4     # mp4
ffmpeg -i in.mkv -i sub.srt -c copy -c:s srt out.mkv          # mkv

# 抽取字幕
ffmpeg -i in.mkv -map 0:s:0 -c:s copy out.srt

# 删除字幕
ffmpeg -i in.mkv -sn -c copy out.mkv
```

---

## 九、流媒体

### 9.1 拉流存文件

```bash
# RTSP：强制 TCP，避免 UDP 丢包花屏
ffmpeg -rtsp_transport tcp -i rtsp://user:pass@192.168.1.10:554/stream1 -c copy -t 60 out.mp4

# 带超时（新版用 -timeout，单位微秒；老版本用 -stimeout）
ffmpeg -rtsp_transport tcp -timeout 5000000 -i rtsp://... -c copy out.mp4

# 实时转码保存
ffmpeg -rtsp_transport tcp -i rtsp://... -c:v libx264 -preset veryfast -crf 23 -c:a aac out.mp4

# HTTP(S) 自动重连
ffmpeg -reconnect 1 -reconnect_streamed 1 -reconnect_delay_max 5 -i https://... -c copy out.ts
```

### 9.2 推流

```bash
# 推 RTMP（-re 让读取按实时速度，否则会被服务器踢）
ffmpeg -re -i in.mp4 -c:v libx264 -preset veryfast -tune zerolatency \
  -b:v 2500k -maxrate 2500k -bufsize 5000k \
  -c:a aac -b:a 128k -ar 44100 -f flv rtmp://live.example.com/app/streamkey

# 循环推流
ffmpeg -stream_loop -1 -re -i in.mp4 -c copy -f flv rtmp://...

# 推 UDP 组播
ffmpeg -re -i in.mp4 -c copy -f mpegts udp://239.0.0.1:1234?pkt_size=1316

# 推 SRT
ffmpeg -re -i in.mp4 -c copy -f mpegts "srt://host:9000?mode=caller"

# 监听 SRT（当接收端）
ffmpeg -i "srt://0.0.0.0:9000?mode=listener" -c copy out.ts
```

### 9.3 HLS 切片

```bash
# 点播（VOD）
ffmpeg -i in.mp4 -c copy -f hls \
  -hls_time 4 -hls_playlist_type vod -hls_list_size 0 \
  -hls_segment_filename "seg_%03d.ts" index.m3u8

# 直播（滚动 5 片，自动删旧片）
ffmpeg -re -i in.mp4 -c copy -f hls \
  -hls_time 2 -hls_list_size 5 -hls_flags delete_segments \
  -hls_segment_filename "live_%03d.ts" live.m3u8

# fMP4 切片
ffmpeg -i in.mp4 -c copy -f hls -hls_time 4 -hls_segment_type fmp4 \
  -hls_fmp4_init_filename init.mp4 -hls_segment_filename "seg_%03d.m4s" index.m3u8
```

### 9.4 MPEG-DASH

```bash
ffmpeg -i in.mp4 -c:v libx264 -b:v 2M -c:a aac -f dash -seg_duration 4 out.mpd
```

### 9.5 分段录制

```bash
ffmpeg -rtsp_transport tcp -i rtsp://... -c copy \
  -f segment -segment_time 600 -reset_timestamps 1 \
  -segment_format mp4 "rec_%Y%m%d_%H%M%S.mp4"
```

> 每 600 秒一个文件，文件名带时间。`-reset_timestamps 1` 让每个分段从 0 开始，播放器更友好。

---

## 十、录屏与摄像头

### 10.1 macOS（avfoundation）

```bash
ffmpeg -f avfoundation -list_devices true -i ""     # 先列出设备编号
ffmpeg -f avfoundation -i "1:0" out.mp4
# 1 = 屏幕（索引看上面输出），0 = 麦克风；只写 "1" 表示不录音频

ffmpeg -f avfoundation -capture_cursor 1 -i "1" -vf fps=30 -c:v h264_videotoolbox out.mp4
```

> 首次运行需要在「系统设置 → 隐私与安全性 → 屏幕录制」里授权。
> `-framerate` 只对摄像头有效，屏幕录制请改用 `-vf fps=30`。

### 10.2 Linux

```bash
# X11 屏幕（需要 DISPLAY）
ffmpeg -f x11grab -video_size 1920x1080 -framerate 30 -i :0.0+0,0 out.mp4

# Wayland（PipeWire）
ffmpeg -f pipewire -i 0 out.mp4

# V4L2 摄像头
ffmpeg -f v4l2 -i /dev/video0 -c:v h264 out.mp4

# 列出摄像头支持的格式
v4l2-ctl --list-formats-ext -d /dev/video0
```

### 10.3 Windows

```bash
ffmpeg -f gdigrab -framerate 30 -i desktop out.mp4
ffmpeg -f dshow -i video="Integrated Camera" out.mp4
ffmpeg -list_devices true -f dshow -i dummy
```

---

## 十一、硬件加速

### 11.1 查询

```bash
ffmpeg -hwaccels
ffmpeg -encoders | grep -E "nvenc|qsv|vaapi|videotoolbox|amf"
ffmpeg -decoders | grep -E "cuvid|qsv|vaapi|videotoolbox"
```

### 11.2 NVIDIA（NVENC / NVDEC）

```bash
# 解码 + 缩放在 GPU 上，最后下载
ffmpeg -hwaccel cuda -hwaccel_output_format cuda -i in.mp4 \
  -vf "scale_cuda=1280:720" -c:v h264_nvenc -preset p4 -cq 23 -b:v 0 out.mp4

# 纯转码（不缩放最省事）
ffmpeg -hwaccel cuda -i in.mp4 -c:v h264_nvenc -preset p4 -cq 23 -b:v 0 -c:a copy out.mp4

# HEVC
ffmpeg -hwaccel cuda -i in.mp4 -c:v hevc_nvenc -preset p5 -cq 26 -b:v 0 out.mp4
```

| NVENC 参数 | 说明 |
|---|---|
| `-preset p1` ~ `p7` | p1 最快、p7 质量最好 |
| `-tune hq / ll / ull / lossless` | hq 高质量、ll 低延迟、ull 超低延迟 |
| `-rc vbr / cbr / constqp` | 码率模式 |
| `-cq 23` | 恒定质量（类似 crf） |
| `-b:v 0` | 配合 `-cq` 表示不设码率上限 |

> 老驱动的 NVENC 不支持 B 帧，画质弱于 x264 同码率。RTX 20 系以后（Turing）已明显改善。
> 确认显卡/驱动是否正常：见 [[查看NVIDIA显卡信息]]。

### 11.3 macOS（VideoToolbox）

```bash
ffmpeg -hwaccel videotoolbox -i in.mp4 -c:v h264_videotoolbox -b:v 4M out.mp4
ffmpeg -i in.mp4 -c:v hevc_videotoolbox -q:v 65 -tag:v hvc1 out.mp4
```

### 11.4 Intel QSV / VAAPI

```bash
# QSV（Intel 核显）
ffmpeg -hwaccel qsv -i in.mp4 -c:v h264_qsv -global_quality 23 out.mp4

# VAAPI（Linux，Intel/AMD）
ffmpeg -hwaccel vaapi -hwaccel_device /dev/dri/renderD128 -hwaccel_output_format vaapi \
  -i in.mp4 -vf "scale_vaapi=w=1280:h=720" -c:v h264_vaapi -b:v 2M out.mp4
```

> 硬件编码的普适规律：**快 3~10 倍，同样码率画质略差**。存档用 CPU 编码，直播/批量转码用硬件。

---

## 十二、元数据与流选择

### 12.1 `-map` 选流

```bash
-map 0:v:0                 # 第 0 个输入的第 0 路视频
-map 0:a:1                 # 第 1 路音频
-map 0                      # 全部流
-map 0:v -map 0:a?         # 所有视频 + 所有音频（? = 没有也不报错）
-map 0 -map -0:a:0         # 全部，但排除第 0 路音频
-map "[vout]" -map 0:a      # 滤镜输出 + 原始音频
```

**默认行为**：不加 `-map` 时，ffmpeg 只取「最佳」的一路视频 + 一路音频。多音轨/多字幕会丢，必须显式 map。

### 12.2 元数据

```bash
-metadata title="我的视频"
-metadata:s:a:0 language=chi
-metadata:s:v:0 rotate=90              # 旋转标记（播放器自动转）
-map_metadata -1                       # 清除所有元数据
-map_chapters 0                        # 保留章节
```

### 12.3 修改封装参数

```bash
# 改标题，不重编码
ffmpeg -i in.mp4 -metadata title="New" -c copy out.mp4

# 解除旋转标记
ffmpeg -i in.mp4 -metadata:s:v rotate=0 -c copy out.mp4

# 去掉所有非必要流
ffmpeg -i in.mkv -map 0:v:0 -map 0:a:0 -c copy out.mkv
```

---

## 十三、常见坑对照表

| 现象 | 原因 | 解决 |
|---|---|---|
| 报 `At least one output file must be specified` | 只给了 `-i` 没有输出 | 正常，查看信息时忽略 |
| 输出黑屏 / 只有声音 | 像素格式不兼容 | `-pix_fmt yuv420p` |
| 宽高是奇数报错 | yuv420p 要求偶数 | `scale=-2:720` 或 `pad=ceil(iw/2)*2:ceil(ih/2)*2` |
| `-c copy` 切出来开头花屏 | 起点不是关键帧 | 往前找关键帧，或重编码，或加 `-avoid_negative_ts make_zero` |
| 拼接后音画不同步 | 各段参数/时间基不一致 | 用 concat 滤镜重编码，别用 copy |
| 网页播放要等全部加载 | moov 在文件尾部 | `-movflags +faststart` |
| `Could not find tag for codec` | 容器不支持该编码 | 换 `-c:v libx264` 或换容器格式 |
| 输出文件没有扩展名 | 无法推断格式 | 加 `-f mp4` / `-f mpegts` |
| 推流很快就被踢 | 没加 `-re` | `-re` 按实时速度读 |
| RTSP 画面卡顿/花屏 | UDP 丢包 | `-rtsp_transport tcp` |
| RTSP 卡住不退出 | 没设超时 | `-timeout 5000000`（新）/ `-stimeout`（旧） |
| 硬件编码不可用 | 编译无该编码器 / 驱动问题 | `ffmpeg -encoders \| grep nvenc`，查 [[查看NVIDIA显卡信息]] |
| 音画不同步（长时间后漂移） | 输入 VFR / 时间基误差 | `-af aresample=async=1`，或 `-vsync cfr` / `-fps_mode cfr` |
| `-vf` 和 `-filter_complex` 冲突 | 同一条流不能两处都处理 | 统一写进 `-filter_complex` |
| `drawtext` 报错 | 编译时没开 libfreetype | `ffmpeg -filters \| grep drawtext` |
| `subtitles` 报错 | 编译时没开 libass | 换 `-c:s mov_text` 软字幕 |
| 转 GIF 出现色带 | 未用调色板 | `palettegen` + `paletteuse` |
| 处理 HDR 后变灰 | 色彩空间没转换 | `zscale` / `tonemap` |
| `-t` 和 `-to` 混用结果不对 | `-to` 是绝对时间点 | 明确用 `-t`（时长），少踩坑 |
| 多音轨莫名消失 | 没 `-map` | 显式 `-map 0` |
| 输出时间戳从负数开始 | copy 截取导致 | `-avoid_negative_ts make_zero` |
| 带 B 帧的流 copy 到 mp4 后异常 | 缺少 edit list | 加 `-video_track_timescale 90000` 或重封装 |

---

## 十四、实战组合

```bash
# 1. 通用高质量转码（网页发布）
ffmpeg -i in.mov -c:v libx264 -preset slow -crf 20 -pix_fmt yuv420p \
  -profile:v high -level 4.1 -c:a aac -b:a 160k -movflags +faststart out.mp4

# 2. 体积压缩（手机预览）
ffmpeg -i in.mp4 -vf "scale=-2:720" -c:v libx264 -preset fast -crf 26 \
  -c:a aac -b:a 96k -movflags +faststart out.mp4

# 3. 去掉音轨 + 截取 + 缩放
ffmpeg -ss 00:00:30 -i in.mp4 -t 20 -an -vf "scale=1280:-2" -c:v libx264 -crf 22 out.mp4

# 4. 抽音频转 mp3
ffmpeg -i in.mp4 -vn -c:a libmp3lame -q:a 2 out.mp3

# 5. 只抽视频流（无损）
ffmpeg -i in.mp4 -an -c:v copy out.mp4

# 6. 视频加封面 + 标题
ffmpeg -i in.mp4 -i cover.jpg -map 0 -map 1 -c copy \
  -disposition:v:1 attached_pic -metadata title="标题" out.mp4

# 7. RTSP 实时转 HLS（服务端）
ffmpeg -rtsp_transport tcp -i rtsp://... -c:v libx264 -preset veryfast -tune zerolatency \
  -g 25 -sc_threshold 0 -b:v 2M -c:a aac -b:a 128k -f hls \
  -hls_time 2 -hls_list_size 5 -hls_flags delete_segments \
  -hls_segment_filename "live_%05d.ts" live.m3u8

# 8. 批量抽帧为 YUV420P 给 GPU demo 用
ffmpeg -i in.mp4 -vf "fps=25,scale=1280:720" -pix_fmt yuv420p -f rawvideo out.yuv

# 9. 批量转码目录下所有视频
for f in *.mov; do
  ffmpeg -i "$f" -c:v libx264 -crf 23 -pix_fmt yuv420p -c:a aac "${f%.mov}.mp4"
done

# 10. 检查文件是否损坏（完整解码一遍，输出丢弃）
ffmpeg -v error -i in.mp4 -f null - && echo "OK"

# 11. 统计黑帧（检测黑屏片段）
ffmpeg -i in.mp4 -vf blackdetect=d=1:pix_th=0.10 -an -f null - 2>&1 | grep blackdetect

# 12. 统计静音段
ffmpeg -i in.mp4 -af silencedetect=noise=-30dB:d=1 -vn -f null - 2>&1 | grep silence
```

---

## 十五、一句话总结

**命令结构决定一切：输入参数在 `-i` 前，输出参数在输出文件前；能不重编码就 `-c copy`；要重编码先定 `-crf` 而不是 `-b:v`；兼容性问题先查 `-pix_fmt yuv420p` 和 `-movflags +faststart`；流媒体问题先查 `-rtsp_transport tcp` 和 `-re`。**

## 相关笔记

- [[理解FFmpeg编解码流程]] —— AVFrame / AVPacket / 上下文对象的 API 层流程
- [[帧概念总结]] —— I/P/B 帧、DTS/PTS、GOP
- [[OpenGL图形流水线与ComputeShader]] —— 用 ffmpeg 导出 YUV420P 喂给 compute shader
- [[查看NVIDIA显卡信息]] —— NVENC 用不了时先查卡和驱动
