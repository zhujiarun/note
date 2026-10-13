# HTTP-FLV 与 WS-FLV 流媒体协议详解

> 关联阅读：[[RTSP流媒体传输格式]] —— 那是 RTSP/RTP 协议视角，本文讲 HTTP/WS 上的 FLV 视角
>
> 配合使用：**ZLMediaKit** —— 国内最主流的开源流媒体服务器，HTTP-FLV / WS-FLV 的事实标准实现

---

## 零、核心结论

**HTTP-FLV** 和 **WS-FLV** 本质上是**同一种内容（FLV Tag 流）的两种传输通道**：

| 协议 | 传输层 | 握手方式 | 浏览器支持 | 典型延迟 |
|------|--------|---------|----------|---------|
| **HTTP-FLV** | HTTP/1.1 chunked | HTTP GET + 200 | 需 flv.js | 1~3s |
| **WS-FLV** | WebSocket binary | HTTP Upgrade | 浏览器原生 WebSocket | 1~3s |

它们"长什么样"的字节流几乎完全一样——**FLV Header + 一连串 FLV Tag**——只是装它的"外壳"不同。

---

## 一、为什么需要 HTTP-FLV / WS-FLV

### 1.1 国内直播技术栈演进

```
2008-2015:  RTMP 为主（Adobe Flash）
            ↓ Flash 即将被淘汰
2015-2018:  HTTP-FLV 崛起（flv.js 横空出世）
            ↓ 浏览器开始屏蔽 ws 之外的裸 TCP
2018+:      WS-FLV + HTTP-FLV 双轨制
            ↓ 5G、低延迟直播
2020+:      WebRTC 抢滩低延迟
```

**HTTP-FLV 解决了 RTMP 三个痛点**：

1. **穿墙**：用 HTTP 80/443 端口，不被防火墙挡
2. **CDN 分发**：HTTP 是 CDN 友好的协议，可以加各种缓存策略
3. **浏览器播放**：Flash 死了，flv.js 用 MSE（Media Source Extensions）解码 FLV

### 1.2 为什么又要 WS-FLV

HTTP-FLV 也有限制：

- **HTTP/1.1 一个连接一个请求**，要播放多路流得开多个连接
- 部分 CDN / 反代对 `Transfer-Encoding: chunked` 优化不好
- **浏览器 MSE 对 HTTP 流的解析有"切片大小"**问题

**WS-FLV 用 WebSocket 替代 HTTP**：
- **全双工**：服务器可以主动推送，**真正流式**
- **二进制帧**：`binary` 类型帧直接传 FLV 字节，零拷贝
- **现代浏览器原生支持**，无需 flv.js
- **比 HTTP 更适合长连接 + 频繁心跳**

---

## 二、FLV 文件格式（HTTP-FLV / WS-FLV 的"内容层"）

HTTP-FLV 和 WS-FLV 的"内容"是相同的：**FLV 文件格式的流式版本**。先把 FLV 学清楚。

### 2.1 FLV 文件结构

```
┌──────────────────────────────────────┐
│  FLV Header (9 字节)                  │
├──────────────────────────────────────┤
│  PreviousTagSize0 (4 字节, 固定 0)    │
├──────────────────────────────────────┤
│  Tag 1: Script Data (onMetaData)      │  ← 通常是 Script Tag
│  ┌──────────────────────────────┐    │
│  │ Tag Header (11 字节)         │    │
│  │  - TagType (1B)              │    │
│  │  - DataSize (3B)             │    │
│  │  - Timestamp (3B)            │    │
│  │  - TimestampExt (1B)         │    │
│  │  - StreamID (3B, 总是 0)     │    │
│  ├──────────────────────────────┤    │
│  │ Tag Data (DataSize 字节)     │    │
│  └──────────────────────────────┘    │
│  PreviousTagSize1 (4 字节)            │
├──────────────────────────────────────┤
│  Tag 2: Audio / Video                 │
│  ...                                  │
└──────────────────────────────────────┘
```

### 2.2 FLV Header（9 字节）

| 字节偏移 | 大小 | 字段 | 值/含义 |
|---------|------|------|---------|
| 0~2 | 3B | Signature | 固定 `"FLV"`（`0x46 0x4C 0x56`）|
| 3 | 1B | Version | 固定 `0x01` |
| 4 | 1B | TypeFlags | bit0=有音频，bit1=有视频，bit2-7=保留 |
| 5~8 | 4B | DataOffset | 固定 `0x00000009`（9，Header 自身长度）|

**示例**：`46 4C 56 01 05 00 00 00 09`
- 标识：FLV v1
- 有音频 + 有视频（0x05 = `0b00000101`）

### 2.3 FLV Tag 三种类型

| TagType (1B) | 名称 | 内容 |
|-------------|------|------|
| **8** | Audio | 音频帧（AAC / MP3 / Speex）|
| **9** | Video | 视频帧（AVC/H.264 / HEVC/H.265 / VP6）|
| **18** | Script | 脚本数据（onMetaData、关键帧时间戳）|

### 2.4 FLV Tag Header（11 字节）

```
 0                   1                   2                   3
 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|      TagType  |         DataSize           |    Timestamp    |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|      Timestamp    |Reserved/StreamID (24 bits, 总是 0)        |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|                       Tag Data (DataSize 字节)                |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|                  PreviousTagSize (4 字节)                      |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
```

| 字段 | 大小 | 含义 |
|------|------|------|
| TagType | 1B | 8/9/18 |
| DataSize | 3B | **Tag Data 长度**（大端）|
| Timestamp | 3B | 毫秒时间戳（低 24 位）|
| TimestampExt | 1B | 毫秒时间戳（高 8 位）|
| StreamID | 3B | 总是 0 |

> **PreviousTagSize** 是这个 Tag Data 部分的大小 + PreviousTagSize 自身（11 + DataSize）。其实就是 `11 + DataSize`。

### 2.5 Video Tag 内部结构

```
Tag Data 第一字节:
┌─┬──────────┬──────────┬──────────────────────┐
│1│ CodecID  │ AVCPkt   │ CompositionTimeOffset │
│ │ 4 bit    │ Type 1B  │ 3 字节 (有符号)         │
└─┴──────────┴──────────┴──────────────────────┘
```

| CodecID | 编码 |
|---------|------|
| 2 | Sorenson H.263 |
| 3 | Screen Video |
| 4 | On2 VP6 |
| 5 | On2 VP6 (alpha) |
| 6 | Screen Video v2 |
| **7** | **AVC (H.264)** |
| **12** | **HEVC (H.265)** |

| AVCPacketType | 含义 |
|---------------|------|
| **0** | **AVC Sequence Header**（SPS/PPS/VPS） |
| **1** | **AVC NALU**（实际视频帧） |
| 2 | AVC End of Sequence |

**AVC Sequence Header（AVCPacketType=0）内部**：

```
┌──────────┬────────────────────────┐
│ AVCDecoderConfigurationRecord:           │
│ - configurationVersion (1B, 固定 1)     │
│ - AVCProfileIndication (1B)             │
│ - profile_compatibility (1B)            │
│ - AVCLevelIndication (1B)               │
│ - reserved (6 bit)                      │
│ - lengthSizeMinusOne (2 bit, 通常 3 → 4字节 NALU 长度) │
│ - reserved (3 bit)                      │
│ - numOfSequenceParameterSets (5 bit)    │
│   ┌──────────────────────────┐         │
│   │ SPS NALU Length (2B)     │         │
│   │ SPS NALU Data (变长)      │         │
│   └──────────────────────────┘         │
│   ┌──────────────────────────┐         │
│   │ PPS NALU Length (2B)     │         │
│   │ PPS NALU Data (变长)      │         │
│   └──────────────────────────┘         │
└──────────────────────────────────────┘
```

**AVC NALU（AVCPacketType=1）内部**：

```
┌──────────────┬──────────────┐
│ NALU Length  │  NALU Data   │  ← 没有任何起始码！纯 NALU 字节
│ 4 字节 (大端) │  (变长)        │
└──────────────┴──────────────┘
```

> **重要**：FLV 里的 NALU **没有起始码**（`0x00000001`），而是用 **4 字节长度前缀**（和 MP4 一样）。这是 HTTP-FLV / MP4 / fMP4 都用的 NALU 包装方式。

### 2.6 Audio Tag 内部结构

```
Tag Data 第一字节:
┌──────┬──────┬─────┬──────┐
│Sound │Sound │Sound│Sound │
│Format│Rate  │Size │Type  │
│4 bit │2 bit │1 bit│1 bit │
└──────┴──────┴─────┴──────┘
```

| SoundFormat | 编码 | 备注 |
|-------------|------|------|
| 0 | Linear PCM, platform endian | |
| 1 | ADPCM | |
| 2 | MP3 | |
| 3 | Linear PCM, little endian | |
| 4 | Nellymoser 16 kHz mono | |
| 10 | **AAC** | 最常用 |
| 11 | Speex | |
| 14 | MP3 8 kHz | |

**AAC 第二个字节是 AACPacketType**：

| AACPacketType | 含义 |
|---------------|------|
| **0** | **AAC Sequence Header**（AudioSpecificConfig） |
| **1** | **AAC Raw**（实际音频帧） |

**AudioSpecificConfig 格式**（2~5 字节）：

```
┌─────┬───┬────────┬──────┐
│Audio│Samp│SampFreq│Channe│
│Object│le │Index   │lConf │
│Type │    │        │      │
│5 bit│4 bit│4 bit   │4 bit │
└─────┴───┴────────┴──────┘
```

**示例**：`12 10` = `0001 0010 0001 0000`
- AAC Object Type = 2（AAC-LC）
- Sample Index = 1（44100 Hz）
- Channel Config = 2（立体声）
- → `0x1210` 就是 SDP `a=fmtp:Config=1210` 的来源

### 2.7 Script Tag（onMetaData）

第一个 Script Tag 通常是 **onMetaData**，AMF0 编码，描述整个流的元数据：

```json
{
  "duration": 0,                  // 直播流为 0
  "width": 1920,
  "height": 1080,
  "videodatarate": 2000,          // kbps
  "framerate": 25,
  "videocodecid": 7,              // AVC
  "audiosamplerate": 44100,
  "audiosamplesize": 16,
  "stereo": true,
  "audiocodecid": 10,             // AAC
  "filesize": 0
}
```

---

## 三、HTTP-FLV 协议详解

### 3.1 HTTP 请求

```http
GET /live/stream.flv HTTP/1.1
Host: 192.168.1.10
User-Agent: flv.js
Connection: keep-alive
```

URL 约定：通常用 `.flv` 后缀，ZLMediaKit 自动识别为 HTTP-FLV。

### 3.2 HTTP 响应

```http
HTTP/1.1 200 OK
Server: ZLMediaKit
Content-Type: video/x-flv
Transfer-Encoding: chunked       ← 关键
Connection: keep-alive
Cache-Control: no-cache
Access-Control-Allow-Origin: *   ← 跨域配置
```

**核心特征**：
- **没有 `Content-Length`**——长度未知
- **`Transfer-Encoding: chunked`**——服务器按 chunk 持续发
- 客户端解析每个 chunk，在内部找 FLV Tag 边界

### 3.3 Chunked Transfer 详解

每个 chunk 格式：

```
[chunk-size 十六进制][CRLF][chunk-data][CRLF][下一个 chunk...]
```

**示例**：

```
5\r\n
HELLO\r\n
6\r\n
WORLD!\r\n
0\r\n
\r\n
```

实际 HTTP-FLV 流：

```
chunk #1 (1448B):
  HTTP chunk header: "5a8\r\n"  (hex 1448)
  HTTP chunk data: 1448 bytes
    └─ FLV Header (9B) + onMetaData Tag (含 PreviousTagSize)
  HTTP chunk trailer: "\r\n"

chunk #2 (89B):
  HTTP chunk header: "59\r\n"
  HTTP chunk data: 89 bytes
    └─ Audio AAC Seq Header Tag
  HTTP chunk trailer: "\r\n"

chunk #3 (142B):
  HTTP chunk header: "8e\r\n"
  HTTP chunk data: 142 bytes
    └─ Video AVC Seq Header Tag
  HTTP chunk trailer: "\r\n"

chunk #4 (5823B):
  HTTP chunk header: "16bf\r\n"
  HTTP chunk data: 5823 bytes
    └─ Video IDR NALU Tag
  HTTP chunk trailer: "\r\n"

... 持续 ...

终止 chunk:
  "0\r\n\r\n"   ← 断开时发送
```

### 3.4 HTTP-FLV 数据流完整时序

```
┌─ FLV Header (9B)                          ┐
│  46 4C 56 01 05 00 00 00 09              │  ← 服务器第一个发的
├─ PreviousTagSize0 (4B)                    │     chunk 必含
│  00 00 00 00                              │
├─ Script Tag: onMetaData                   │
│  TagType=18, DataSize=..., Timestamp=0    │
│  ... AMF0 编码的元数据 ...                │
│  PreviousTagSize                          │
├─ Audio AAC Seq Header                     │
│  TagType=8, DataSize=2, AACPacketType=0   │
│  AudioSpecificConfig (0x12 0x10)          │
│  PreviousTagSize                          │
├─ Video AVC Seq Header                     │
│  TagType=9, DataSize=..., AVCPktType=0    │
│  AVCDecoderConfigurationRecord            │
│  (含 SPS NALU 数组 + PPS NALU 数组)         │
│  PreviousTagSize                          │
├─ Video IDR Tag                            │
│  TagType=9, DataSize=..., AVCPktType=1    │
│  NALU Length(4B) + IDR NALU Bytes         │  ← 第一个 GOP
│  PreviousTagSize                          │
├─ Audio AAC Raw                            │
│  ...                                      │
└─ ...持续推送新的 Video / Audio Tag...      ┘
```

### 3.5 flv.js 怎么解析

flv.js 内部大致流程：

```
1. fetch('/live/stream.flv')
   ↓
2. 拿到 ReadableStream，监听 data 事件
   ↓
3. 累积数据进一个 buffer
   ↓
4. 解析 FLV Header（9B 之后是 PreviousTagSize0=0）
   ↓
5. 解析第一个 Script Tag（onMetaData）
   ↓
6. 进入循环：
   a. 读 11B Tag Header
   b. 根据 TagType 分发到 audio / video 解析器
   c. 读 DataSize 字节 Tag Data
   d. 读 4B PreviousTagSize
   e. 若是 AVC NALU Tag → 拆出 NALU → 喂给 MSE
   f. 若是 AAC Raw Tag → 喂给 AudioDecoder
   ↓
7. MSE (Media Source Extensions) 喂给浏览器解码
```

### 3.6 优缺点

| 优点 | 缺点 |
|------|------|
| 延迟低（1~3s）| HTTP/1.1 队头阻塞 |
| 穿墙（HTTP 80/443）| 部分 CDN 缓存 chunked 不友好 |
| 浏览器支持（flv.js）| 需要 flv.js（额外 ~250KB）|
| 实现简单 | HTTP chunk 大小不可控 |
| CDN 友好 | 长连接占用 server 资源 |

---

## 四、WS-FLV 协议详解

### 4.1 WebSocket 基础

WebSocket 是 HTML5 引入的**全双工**协议，握手用 HTTP Upgrade：

```http
GET /live/stream.flv HTTP/1.1
Host: 192.168.1.10
Upgrade: websocket
Connection: Upgrade
Sec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==
Sec-WebSocket-Version: 13
```

**响应**（101 Switching Protocols）：

```http
HTTP/1.1 101 Switching Protocols
Upgrade: websocket
Connection: Upgrade
Sec-WebSocket-Accept: s3pPLMBiTxaQ9kYGzzhZRbK+xOo=
```

握手成功后，连接升级为 WebSocket，后续是**二进制帧**流。

### 4.2 WebSocket 帧格式

**客户端 → 服务器的 WS-FLV 帧**：

```
 0                   1                   2                   3
 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1
+-+-+-+-+-------+-+-------------+-------------------------------+
|F|R|R|R| opcode|M| Payload len |    Extended payload length    |
|I|S|S|S|  (4)  |A|     (7)     |             (16/64)           |
|N|V|V|V|       |S|             |   (if payload len==126/127)   |
| |1|2|3|       |K|             |                               |
+-+-+-+-+-------+-+-------------+ - - - - - - - - - - - - - - - +
|     Extended payload length continued, if payload len == 127  |
+ - - - - - - - - - - - - - - - + - - - - - - - - - - - - - - - +
|                               |Masking-key, if MASK set to 1  |
+-------------------------------+-------------------------------+
| Masking-key (continued)       |          Payload Data         |
+-------------------------------- - - - - - - - - - - - - - - - +
:                     Payload Data continued ...                :
+ - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - +
|                     Payload Data continued ...                |
+---------------------------------------------------------------+
```

**关键字段**：

| 字段 | 值 | 含义 |
|------|---|------|
| FIN | 1 | 1 = 这是最后一个分片（WS-FLV 一般不分片）|
| RSV1/2/3 | 0 | 保留 |
| **Opcode** | **2** | **0x2 = Binary Frame**（WS-FLV 用 binary 帧）|
| MASK | 1 | 客户端发的帧必须 mask |
| Payload Len | 7/16/64 bit | 负载长度 |
| Masking-Key | 0/4 字节 | 客户端 mask 用的 4 字节 key |
| Payload | 变长 | **FLV 字节流** |

### 4.3 WS-FLV 数据流

握手成功后，服务器开始**持续**发 binary 帧：

```
WS Frame #1 (FIN=1, Opcode=2, payload=1448B):
  [FLV Header (9B)][onMetaData Tag + PreviousTagSize]
WS Frame #2 (FIN=1, Opcode=2, payload=89B):
  [Audio AAC Seq Header Tag]
WS Frame #3 (FIN=1, Opcode=2, payload=142B):
  [Video AVC Seq Header Tag]
WS Frame #4 (FIN=1, Opcode=2, payload=5823B):
  [Video IDR NALU Tag]
WS Frame #5 (FIN=1, Opcode=2, payload=412B):
  [Audio AAC Raw Tag]
... 持续 ...
WS Close Frame:
  [Opcode=8, reason="server shutting down"]
```

**重要区别**：
- **HTTP-FLV 是一整条 chunked 流**，要靠 HTTP chunk 边界 + FLV Tag 内部边界找帧
- **WS-FLV 每个 WebSocket 帧就是一个完整 chunk**，可以直接取 payload
- WebSocket 可以发**任意大小**的帧，**没有 MTU 限制**（一个 IDR 50KB 可以发一个 frame）

### 4.4 WS-FLV 的客户端实现

**浏览器原生**（不需要 flv.js）：

```javascript
const ws = new WebSocket('ws://192.168.1.10/live/stream.flv');
ws.binaryType = 'arraybuffer';  // 重要：默认是 'blob'

ws.onopen = () => {
  console.log('WS-FLV connected');
};

ws.onmessage = async (event) => {
  const flvData = new Uint8Array(event.data);
  // 把这一段 FLV 字节喂给一个 flv 解析器
  // 或者用 MSE 处理
  flvParser.feed(flvData);
};

ws.onclose = () => {
  console.log('WS-FLV disconnected');
};
```

**ffmpeg 拉 WS-FLV**（命令行测试用）：

```bash
# ZLMediaKit 默认不直接支持 ffmpeg 拉 WS-FLV
# 但可以用 ffmpeg + 自定义 demuxer，或用 mediainfo 看
```

### 4.5 优缺点

| 优点 | 缺点 |
|------|------|
| 真正全双工（服务器可主动发）| 部分 CDN 不支持 WebSocket 转发 |
| 帧边界清晰（每个 WS 帧）| 浏览器需要 WebSocket 库（通常内置）|
| 浏览器原生支持 | 部分老浏览器不支持 |
| 没有 chunk 解析 | 服务器实现稍复杂 |
| 心跳机制（ping/pong）| 端口固定（80 / 443 走 wss）|
| 适合移动端 | 移动网络切换时连接可能断 |

---

## 五、HTTP-FLV vs WS-FLV 详细对比

| 维度 | HTTP-FLV | WS-FLV |
|------|---------|--------|
| **协议层** | HTTP/1.1 | WebSocket（HTTP Upgrade 后）|
| **握手** | HTTP GET | HTTP GET + Upgrade |
| **数据传输** | chunked | binary frame |
| **状态** | 半双工（服务器 → 客户端）| **全双工** |
| **心跳** | HTTP keep-alive | WebSocket ping/pong |
| **CDN 支持** | ✅ 良好 | ⚠️ 部分 CDN 支持 |
| **浏览器支持** | 需 flv.js | **原生**（WebSocket 内置）|
| **服务器实现** | 简单 | 稍复杂 |
| **首屏延迟** | 1~3s | 1~3s |
| **跨域** | 需 CORS 头 | 握手时检查 Origin |
| **加密** | HTTPS | WSS（WebSocket Secure）|
| **端口** | 80 / 443 | 80 / 443 |
| **典型应用** | 直播、低延迟点播 | 互动直播、IoT、移动端 |
| **代表实现** | nginx-http-flv-module、ZLMediaKit | MediaServer（ZLMediaKit）|

**选型建议**：

- **PC 浏览器 + CDN 分发** → **HTTP-FLV**（flv.js）
- **移动端 / WebSocket 友好场景** → **WS-FLV**（原生）
- **需要双向通信**（如远程控制、互动直播）→ **WS-FLV**

---

## 六、ZLMediaKit 实战

### 6.1 ZLMediaKit 是什么

**ZLMediaKit** 是国内开发者用得最多的开源流媒体服务器框架，基于 C++11 + coroutine + 多 IO 复用。

**支持协议矩阵**：

```
输入:                  输出:
RTMP ──┐              ┌── RTSP
RTSP ──┤              ├── RTMP
HLS  ──┼──▶ 内部转码   ├── HTTP-FLV ←┐
GB28181┤              ├── WS-FLV    │ 关注本文
SRT  ──┘              ├── HLS       │
                      ├── WebRTC    │
                      └── GB28181 ──┘
```

### 6.2 启动 ZLMediaKit

**编译（macOS）**：

```bash
git clone --depth 1 https://gitee.com/xia-chu/ZLMediaKit
cd ZLMediaKit
git submodule update --init
mkdir build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
make -j4
```

**运行**：

```bash
# 默认端口
./MediaServer

# 自定义配置
./MediaServer -c config.ini
```

**关键配置（`config.ini`）**：

```ini
[http]
port=80
dir_menu=1

[http-flv]
port=80                    ; 复用 HTTP 端口

[ws-flv]
port=80                    ; 复用 HTTP 端口

[rtmp]
port=1935

[rtsp]
port=554
```

### 6.3 推流 + 拉流示例

**RTMP 推流（用 FFmpeg）**：

```bash
ffmpeg -re -i input.mp4 -c:v libx264 -c:a aac -f flv rtmp://192.168.1.10/live/stream
```

**HTTP-FLV 拉流**：

```bash
# 浏览器/客户端
http://192.168.1.10/live/stream.flv
```

**WS-FLV 拉流**：

```bash
# 浏览器/客户端
ws://192.168.1.10/live/stream.flv
```

### 6.4 flv.js 播放 HTTP-FLV

```html
<!DOCTYPE html>
<html>
<head>
  <script src="https://cdn.jsdelivr.net/npm/flv.js@1.6.2/dist/flv.min.js"></script>
</head>
<body>
  <video id="video" controls></video>
  <script>
    if (flvjs.isSupported()) {
      const videoElement = document.getElementById('video');
      const flvPlayer = flvjs.createPlayer({
        type: 'flv',
        url: 'http://192.168.1.10/live/stream.flv',
        isLive: true,
        hasAudio: true,
        hasVideo: true
      });
      flvPlayer.attachMediaElement(videoElement);
      flvPlayer.load();
      flvPlayer.play();
    }
  </script>
</body>
</html>
```

### 6.5 WS-FLV 浏览器播放（无需 flv.js）

```html
<video id="video" controls></video>
<script>
  const video = document.getElementById('video');

  // 1. 创建 WebSocket
  const ws = new WebSocket('ws://192.168.1.10/live/stream.flv');
  ws.binaryType = 'arraybuffer';

  // 2. 准备 MSE
  const mediaSource = new MediaSource();
  video.src = URL.createObjectURL(mediaSource);
  let sourceBuffer;

  mediaSource.addEventListener('sourceopen', () => {
    sourceBuffer = mediaSource.addSourceBuffer('video/mp2t; codecs="avc1.42E01E"');
  });

  // 3. 接收 FLV 数据 → 自己解析 → 转 fMP4 喂给 MSE
  //    （这一步通常用 mux.js 库做 FLV → fMP4 转封装）
  ws.onmessage = (event) => {
    const flvChunk = new Uint8Array(event.data);
    // 调 mux.js 把 FLV 转成 fMP4
    const mp4Segment = flvToMp4(flvChunk);
    if (sourceBuffer && !sourceBuffer.updating) {
      sourceBuffer.appendBuffer(mp4Segment);
    }
  };
</script>
```

> **实际工程**：WS-FLV + mux.js 组合比 flv.js 更省体积，但需自己写解析逻辑。

---

## 七、HTTP-FLV / WS-FLV 完整抓包示例

### 7.1 HTTP-FLV 抓包

```
192.168.1.20 → 192.168.1.10  HTTP   GET /live/stream.flv HTTP/1.1
192.168.1.10 → 192.168.1.20  HTTP   200 OK  Transfer-Encoding: chunked
192.168.1.10 → 192.168.1.20  TCP    1448 bytes  [FLV Header + onMetaData]
192.168.1.10 → 192.168.1.20  TCP    89 bytes    [Audio AAC Seq Header]
192.168.1.10 → 192.168.1.20  TCP    142 bytes   [Video AVC Seq Header]
192.168.1.10 → 192.168.1.20  TCP    5823 bytes  [Video IDR Tag]
192.168.1.10 → 192.168.1.20  TCP    412 bytes   [Audio AAC Raw]
192.168.1.10 → 192.168.1.20  TCP    234 bytes   [Video P Tag]
... 持续 ...
192.168.1.20 → 192.168.1.10  TCP    FIN/RST     [客户端断开]
```

### 7.2 WS-FLV 抓包

```
192.168.1.20 → 192.168.1.10  HTTP   GET /live/stream.flv HTTP/1.1
                                 Upgrade: websocket
192.168.1.10 → 192.168.1.20  HTTP   101 Switching Protocols
192.168.1.10 → 192.168.1.20  WebSocket Binary Frame  (1448B)  [FLV Header + onMetaData]
192.168.1.10 → 192.168.1.20  WebSocket Binary Frame  (89B)    [Audio AAC Seq Header]
192.168.1.10 → 192.168.1.20  WebSocket Binary Frame  (142B)   [Video AVC Seq Header]
192.168.1.10 → 192.168.1.20  WebSocket Binary Frame  (5823B)  [Video IDR Tag]
192.168.1.10 → 192.168.1.20  WebSocket Ping Frame              [心跳]
192.168.1.20 → 192.168.1.10  WebSocket Pong Frame
192.168.1.10 → 192.168.1.20  WebSocket Binary Frame  (412B)   [Audio AAC Raw]
... 持续 ...
192.168.1.10 → 192.168.1.20  WebSocket Close Frame             [服务端关闭]
```

### 7.3 Wireshark 过滤

```
# HTTP-FLV
http.request.uri contains ".flv" || http.response.code == 200
# 或者
http && tcp.stream eq 0

# WS-FLV
websocket
# 或者看帧详情
websocket.payload
```

---

## 八、实战速查表

### 8.1 排查清单

| 现象 | 可能原因 | 解决 |
|------|---------|------|
| 拉不到流 | 防火墙挡 / 推流端未推 | 检查 `telnet 192.168.1.10 80` / 用 FFmpeg 测试推 |
| 浏览器无法播放 | 跨域 / 协议错误 | 配置 CORS，确认 `Content-Type: video/x-flv` |
| 卡顿严重 | 缓冲设置 / 推流端编码问题 | flv.js `setBufferTime(0.5)` / 检查 FFmpeg 编码参数 |
| WS-FLV 握手失败 | 服务端不支持 | 检查 ZLMediaKit 启动日志，看 ws 是否启用 |
| 首屏黑屏几秒 | GOP 缓冲 | 推流端加 `-g 25`（1s 一个 GOP）|

### 8.2 ZLMediaKit 常用 API

```bash
# 查询流列表
GET /index/api/getMediaList

# 关闭某个流
GET /index/api/close_stream?app=live&stream=stream

# 拉流时添加额外参数
GET /live/stream.flv?key=value

# 录制
GET /index/api/startRecord?app=live&stream=stream&type=1
```

### 8.3 命令行测试

```bash
# 用 ffmpeg 推流测试
ffmpeg -re -f lavfi -i testsrc=size=1920x1080:rate=30 \
       -f lavfi -i sine=frequency=1000 \
       -c:v libx264 -preset ultrafast -tune zerolatency -g 30 \
       -c:a aac -ar 44100 -ac 2 \
       -f flv rtmp://127.0.0.1/live/test

# 用 ffplay 拉 HTTP-FLV
ffplay http://127.0.0.1/live/test.flv

# 用 curl 看 HTTP-FLV 头
curl -I http://127.0.0.1/live/test.flv
```

---

## 九、总结

### 9.1 一句话理解

| 协议 | 一句话 |
|------|-------|
| **HTTP-FLV** | HTTP chunked 包着 FLV Tag 流的直播协议，靠 flv.js 在浏览器解码 |
| **WS-FLV** | WebSocket binary 帧包着 FLV Tag 流的直播协议，浏览器原生 WebSocket |
| **FLV** | 一个简单的"Tag 序列"格式：FLV Header + onMetaData + 一堆 Audio/Video Tag |
| **ZLMediaKit** | 国内最主流的实现，HTTP-FLV/WS-FLV/RTMP/HLS/WebRTC 全支持 |

### 9.2 关键技术点回顾

1. **FLV 的 NALU 没有起始码**，用 4 字节长度前缀（和 MP4 一样）
2. **FLV Header 必有**，第一个 Script Tag 必有（onMetaData）
3. **AVC Sequence Header 含 SPS/PPS**（AVCPacketType=0），后续 AVC NALU 才有效（AVCPacketType=1）
4. **AAC Sequence Header 含 AudioSpecificConfig**（AACPacketType=0），后续 AAC Raw 才有效（AACPacketType=1）
5. **HTTP-FLV 用 chunked**，客户端要自己解析 FLV Tag 边界
6. **WS-FLV 每个 binary 帧 = 一段 FLV 字节流**，帧边界天然清晰
7. **ZMediaKit 一手推 RTMP，一手能拉 HTTP-FLV/WS-FLV/HLS**——协议转换对它透明

### 9.3 选型决策树

```
需要穿墙 + CDN 分发？
  ├─ 是 → 浏览器优先 → HTTP-FLV
  └─ 否 → 考虑延迟和双向需求

需要全双工（互动直播 / 远程控制）？
  ├─ 是 → WS-FLV
  └─ 否 → HTTP-FLV

需要手机/移动网络友好？
  ├─ 是 → WS-FLV（更稳定）
  └─ 否 → HTTP-FLV

需要超低延迟（<500ms）？
  ├─ 是 → WebRTC（不是本文范围）
  └─ 否 → HTTP-FLV / WS-FLV 均可
```

---

## 附录：完整 FLV 字节流示例（伪代码）

```python
# 构造一个最小 FLV 文件 / HTTP-FLV 起始包
flv_bytes = b''

# 1. FLV Header (9B)
flv_bytes += b'FLV'              # Signature
flv_bytes += b'\x01'             # Version
flv_bytes += b'\x05'             # TypeFlags: audio + video
flv_bytes += b'\x00\x00\x00\x09' # DataOffset: 9

# 2. PreviousTagSize0 (4B, 总是 0)
flv_bytes += b'\x00\x00\x00\x00'

# 3. onMetaData Script Tag
amf_metadata = encode_amf0({
    'duration': 0,
    'width': 1920,
    'height': 1080,
    'framerate': 30,
    'videocodecid': 7,
    'audiosamplerate': 44100,
    'audiocodecid': 10
})
flv_bytes += b'\x12'                          # TagType = Script (18)
flv_bytes += len(amf_metadata).to_bytes(3, 'big')  # DataSize
flv_bytes += b'\x00\x00\x00\x00'             # Timestamp = 0
flv_bytes += b'\x00\x00\x00'                 # StreamID = 0
flv_bytes += amf_metadata                     # Tag Data
flv_bytes += (11 + len(amf_metadata)).to_bytes(4, 'big')  # PreviousTagSize

# 4. Audio AAC Sequence Header Tag
aac_header = b'\xaf\x00'  # SoundFormat=AAC(10), AACPacketType=0
flv_bytes += b'\x08'                           # TagType = Audio
flv_bytes += b'\x00\x00\x02'                   # DataSize = 2
flv_bytes += b'\x00\x00\x00\x00'               # Timestamp = 0
flv_bytes += b'\x00\x00\x00'                   # StreamID = 0
flv_bytes += aac_header                        # Tag Data
flv_bytes += b'\x00\x00\x00\x0d'               # PreviousTagSize = 11+2 = 13

# 5. Video AVC Sequence Header Tag
avc_header = bytes([
    0x01,                                      # configurationVersion
    0x42,                                      # AVCProfileIndication (Baseline)
    0xC0,                                      # profile_compatibility
    0x1E,                                      # AVCLevelIndication (3.0)
    0xFF, 0xE1,                                # reserved + lengthSizeMinusOne=3 (4B)
    0x00, 0x1A,                                # numOfSPS=1 + SPS length=26
]) + sps_bytes + bytes([0x01, 0x00, 0x06]) + pps_bytes

flv_bytes += b'\x09'                           # TagType = Video
flv_bytes += len(avc_header).to_bytes(3, 'big')  # DataSize
flv_bytes += b'\x00\x00\x00\x00'               # Timestamp = 0
flv_bytes += b'\x00\x00\x00'                   # StreamID = 0
flv_bytes += avc_header                        # Tag Data
flv_bytes += (11 + len(avc_header)).to_bytes(4, 'big')  # PreviousTagSize

# 6. Video IDR Tag (AVC NALU)
video_data = bytes([0x17, 0x01, 0x00, 0x00, 0x00])  # CodecID=AVC, AVCPktType=1, CTS=0
video_data += len(idr_nalu_bytes).to_bytes(4, 'big')
video_data += idr_nalu_bytes  # 没有起始码！

flv_bytes += b'\x09'                           # TagType = Video
flv_bytes += len(video_data).to_bytes(3, 'big')
flv_bytes += b'\x00\x00\x00\x00'               # Timestamp = 0
flv_bytes += b'\x00\x00\x00'                   # StreamID = 0
flv_bytes += video_data                        # Tag Data
flv_bytes += (11 + len(video_data)).to_bytes(4, 'big')  # PreviousTagSize

# 这就是 HTTP-FLV 的第一个 chunk 内容！
```
