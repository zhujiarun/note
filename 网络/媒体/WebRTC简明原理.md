# WebRTC 简明原理

> 关联阅读：
> - [[RTSP流媒体传输格式]] —— 传统推/拉模式
> - [[HTTP-FLV与WS-FLV协议详解]] —— 直播主流协议
> - 本文档：浏览器原生实时通信协议

---

## 零、核心结论

**WebRTC（Web Real-Time Communication）** 是一套让浏览器能直接进行**端到端实时音视频通话**的协议族。

| 核心诉求 | 解决方案 |
|---------|---------|
| **NAT 穿透** | ICE（STUN + TURN）|
| **端到端加密** | DTLS-SRTP |
| **超低延迟**（<500ms）| UDP + RTP + NACK/PLI |
| **码率自适应** | GCC / REMB / SCReAM |
| **浏览器原生** | JavaScript API + 默认启用的 VP8/Opus |

**一句话**：

> **HTTP/WS 系列是"服务器集中转发"，延迟天生 > 1s；WebRTC 是"端到端直连"（必要时 P2P 中继），延迟可达 < 500ms。代价是协议栈复杂得多。**

---

## 一、为什么需要 WebRTC

### 1.1 延迟对比

```
                   延迟
   WebRTC        < 500ms    ← 互动直播、视频会议、远程协作
   RTMP/HTTP-FLV 1~3s       ← 普通直播
   HLS           10~30s     ← 体育赛事、长视频
   RTSP          < 1s       ← 安防监控（专用网络）
```

**500ms 是人类对话的自然反馈时间**——超过这个，双方就开始"抢话"。WebRTC 的目标就是让浏览器**不需要任何插件**直接达成 < 500ms。

### 1.2 三个核心难题

WebRTC 要解决的三个根本问题：

| 难题         | 挑战                                 |
| ---------- | ---------------------------------- |
| **NAT 穿透** | 双方都在路由器后面，外部 IP 都不可直接访问            |
| **点对点建立**  | UDP 在 NAT 上几乎走不通，需要协调端口、协议         |
| **端到端加密**  | 媒体数据需要加密，但要支持低延迟的 SRTP（不是 TLS/TCP） |

---

## 二、协议栈总览

WebRTC 不是单个协议，而是一组协议组合：

```
┌──────────────────────────────────────────────────────┐
│  JavaScript API（getUserMedia, RTCPeerConnection）    │  ← 应用层
├──────────────────────────────────────────────────────┤
│  SDP（会话描述）/ Offer-Answer 模型                    │  ← 协商
├──────────────────────────────────────────────────────┤
│  ICE / STUN / TURN                                    │  ← NAT 穿透
├──────────────────────────────────────────────────────┤
│  DTLS（基于 UDP 的 TLS）                              │  ← 密钥交换
├──────────────────────────────────────────────────────┤
│  SRTP（Secure RTP）                                   │  ← 媒体加密传输
├──────────────────────────────────────────────────────┤
│  RTP / RTCP（音频/视频包传输）                          │  ← 媒体流
├──────────────────────────────────────────────────────┤
│  SCTP（DataChannel）                                   │  ← 数据通道
├──────────────────────────────────────────────────────┤
│  UDP（必须）/ TCP（ICE-TCP 备选）                       │  ← 传输
└──────────────────────────────────────────────────────┘
```

**对比传统 VoIP**：

| 维度 | 传统 VoIP (SIP) | WebRTC |
|------|----------------|--------|
| 信令 | SIP | **任意**（WebSocket / HTTP / 自定义） |
| 协商 | SDP 嵌入 SIP | SDP over 自定义通道 |
| 媒体 | RTP / RTSP | SRTP |
| NAT 穿透 | STUN + TURN + ICE | STUN + TURN + ICE |
| 加密 | SRTP（可选） | **DTLS-SRTP（必须）** |

**最大不同**：**WebRTC 把信令（Signaling）踢出了标准**——让应用层自己实现（用 WebSocket、HTTP、gRPC 都可以），只规定了媒体路径必须用什么。

---

## 三、ICE：解决 NAT 穿透

### 3.1 什么是 NAT 穿透问题

```
   Alice（192.168.1.5）  Alice路由（公网 IP 1.1.1.1）   Bob（192.168.2.10）
          ◀── 内网 IP          ◀── NAT 转换              ◀── 内网 IP
                                  
   Alice 想给 Bob 发 UDP 包：
   1. Alice 用 192.168.1.5:5000 发
   2. 包到 Alice 路由，被 NAT 转成 1.1.1.1:6000
   3. Bob 怎么知道往哪里回？
      - Bob 直接发到 192.168.1.5？路由不通
      - Bob 发到 1.1.1.1:6000？Alice 路由不知道给谁
   → **NAT 穿透失败**
```

### 3.2 ICE 思路

**ICE（Interactive Connectivity Establishment）** 不是单一协议，而是一个**协调多种 NAT 穿透方法的框架**：

1. **Host Candidate**：本机内网 IP（仅同 LAN 能用）
2. **Server-Reflexive Candidate**：STUN 服务器帮你测出 NAT 后的公网 IP
3. **Relay Candidate**：TURN 服务器给你在中转的 IP（兜底）

**流程**：

```
Alice:
  收集 candidate：
    Host: 192.168.1.5:5000        ← 内网 IP
    Server-Reflexive: 1.1.1.1:6000  ← STUN 测出
    Relay: 2.2.2.2:7000            ← TURN 给的中转地址
  ↓ 通过信令通道发到 Bob

Bob:
  同样的候选地址
  ↓ 通过信令通道发到 Alice

双方开始 **Connectivity Checks**：
  1. 尝试用 Host ↔ Host 连（仅同 LAN 成功）
  2. 失败 → 尝试 Server-Reflexive ↔ Server-Reflexive
  3. 失败 → 尝试 Relay ↔ Relay（兜底，永远能通）
  
  第一个能通的 pairing 就是 selected pair，后续用这个传 RTP。
```

### 3.3 STUN 协议

**STUN（Session Traversal Utilities for NAT）** 是个简单的"问一下你的公网 IP 是啥"的协议：

```
Alice → STUN Server:  "我的公网 IP 是什么？"
STUN Server → Alice:  "你在我这显示是 1.1.1.1:6000"
Alice: "好，那就是我的 Server-Reflexive Candidate"
```

**STUN 消息格式**（20 字节头 + 属性）：

```
 0                   1                   2                   3
 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5 6 7 8 9 0 1
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|         Type                  |            Length             |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|         Magic Cookie          |       Transaction ID          |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|                                                               |
|                    Transaction ID (continued)                 |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
|                        Attributes                             |
+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
```

STUN **绑定请求/响应** 是最常用的：
```
Binding Request:  客户端 → STUN
Binding Response: STUN → 客户端（带 XOR-MAPPED-ADDRESS = 公网 IP）
```

### 3.4 TURN 协议

**TURN（Traversal Using Relays around NAT）** 是"实在穿透不了就用我中转"：

```
Alice ──UDP──▶ TURN Server ──UDP──▶ Bob
       (Alice 的 RTP)             (Bob 收到的"看起来是"TURN 的包)
```

**TURN 包格式** = STUN + 一些额外属性：

```
Type: Allocate Request   (客户端向 TURN 申请中转地址)
Type: Allocate Success   (TURN 给 Alice 一个公网地址)
Type: CreatePermission   (允许向特定对端发数据)
Type: ChannelData        (真正转发 UDP 数据)
```

**TURN 架构**：

```
┌─────────────────────────────────────────────────┐
│  TURN Server（公网固定 IP）                        │
│                                                   │
│  维护：Alice ↔ TURN:portX ↔ Bob ↔ TURN:portY    │
│                                                   │
│  1. Alice 的 Server-Reflexive Candidate 就是      │
│     TURN 给她分配的 portX                         │
│  2. TURN 把来自 portX 的所有 UDP 包转发到 Bob      │
│  3. Bob 发给 portY 的包，TURN 转给 Alice           │
└─────────────────────────────────────────────────┘
```

### 3.5 Trickle ICE

早期 ICE 要求候选必须**全部收到**才能开始协商。**Trickle ICE** 放宽了这个限制：

- 双方各自**持续地发现候选**，发现一个就通过信令通道发给对方
- 候选一到就开始 Connectivity Check，不等所有候选
- WebRTC 强制使用 Trickle ICE，把协商延迟从几秒降到 < 1s

---

## 四、SDP 和 Offer/Answer 模型

### 4.1 SDP 是什么

**SDP（Session Description Protocol）** 是"我要和你对话，我支持这些编码格式、传输协议、网络候选地址"的描述。

和 RTSP SDP 类似但更复杂。

### 4.2 WebRTC SDP 示例

```sdp
v=0
o=- 8234859324958345 2 IN IP4 127.0.0.1
s=-
t=0 0
m=audio 9 UDP/TLS/RTP/SAVPF 111 63 9 0 8 13 110 126
c=IN IP4 0.0.0.0
a=rtcp:9 IN IP4 0.0.0.0
a=ice-ufrag:7B2z
a=ice-pwd:aBcDeFgHiJkLmNoPqRsTuVwXyZ012345
a=fingerprint:sha-256 8A:6B:4F:3C:2D:1E:0F:AB:CD:EF:...
a=setup:actpass
a=mid:0
a=rtcp-mux
a=rtpmap:111 opus/48000/2
a=fmtp:111 minptime=10; useinbandfec=1
a=rtpmap:63 red/48000/2
a=rtpmap:9 G722/8000
a=rtpmap:0 PCMU/8000
a=rtpmap:8 PCMA/8000
a=rtpmap:13 CN/32000
a=rtpmap:110 telephone-event/48000
a=rtpmap:126 telephone-event/8000
a=ssrc:1234567890 cname:...
a=ssrc:1234567890 msid:stream1 audio1

m=video 9 UDP/TLS/RTP/SAVPF 96 97 98 99 100 101 102
c=IN IP4 0.0.0.0
a=rtcp:9 IN IP4 0.0.0.0
a=ice-ufrag:7B2z
a=ice-pwd:aBcDeFgHiJkLmNoPqRsTuVwXyZ012345
a=fingerprint:sha-256 8A:6B:4F:3C:2D:1E:0F:AB:CD:EF:...
a=setup:actpass
a=mid:1
a=rtcp-mux
a=rtcp-fb:96 nack
a=rtcp-fb:96 nack pli
a=rtcp-fb:96 ccm fir
a=rtcp-fb:96 goog-remb
a=rtpmap:96 VP8/90000
a=rtcp-fb:96 transport-cc
a=rtpmap:97 rtx/90000
a=fmtp:97 apt=96
a=rtpmap:98 VP9/90000
a=rtpmap:99 rtx/90000
a=fmtp:99 apt=98
a=rtpmap:100 H264/90000
a=fmtp:100 level-asymmetry-allowed=1;packetization-mode=1;profile-level-id=42001f
a=rtpmap:101 rtx/90000
a=fmtp:101 apt=100
a=rtpmap:102 red/90000
a=ssrc:9876543210 cname:...
```

**关键字段**：

| 字段 | 含义 |
|------|------|
| `m=audio 9 UDP/TLS/RTP/SAVPF 111 63 ...` | 音频媒体行：端口 9、UDP/TLS/RTP/SAVPF 是协议栈（DTLS + SRTP + AVPF）|
| `m=video 9 UDP/TLS/RTP/SAVPF 96 97 ...` | 视频媒体行 |
| `a=ice-ufrag` / `a=ice-pwd` | ICE 用户名/密码（用于 STUN 验证） |
| `a=fingerprint:sha-256 ...` | DTLS 证书指纹（验证对端身份）|
| `a=setup:actpass` | DTLS 角色（actpass = 主/被都可）|
| `a=rtpmap:111 opus/48000/2` | Opus 编码，48kHz，2 声道 |
| `a=fmtp:111 minptime=10;useinbandfec=1` | Opus 参数（最小包间隔、FEC）|
| `a=rtcp-fb:96 nack pli` | 视频支持 NACK + PLI 反馈 |
| `a=rtcp-fb:96 goog-remb` | 视频支持 REMB 带宽反馈 |
| `a=ssrc:...` | 每个媒体流的同步源标识 |

### 4.3 Offer / Answer 模型

```
Alice                                  Bob
   │                                      │
   │ createOffer()                         │
   │ ↓                                    │
   │ SDP Offer (含 ICE candidates)         │
   │                                      │
   │ ────────────────────▶ 信号通道 ───────▶│
   │   (HTTP POST / WebSocket)             │
   │                                      │
   │                        setRemoteDescription(offer)
   │                        createAnswer()
   │                                      │
   │ ◀──────────────────── 信号通道 ───────│
   │       SDP Answer                      │
   │                                      │
   │ setRemoteDescription(answer)          │
   │                                      │
   │ ← ICE connectivity checks →           │
   │ ← DTLS handshake →                   │
   │ ← SRTP media flow →                  │
```

---

## 五、连接建立完整流程

```
时间轴：
  t=0         t=100ms        t=200ms          t=500ms          t=1s           t=2s
   │             │              │                │               │              │
   │             │              │                │               │              ▼
   │  媒体协商     │   ICE 收集    │   ICE 检查     │   DTLS 握手   │   SRTP 流   稳定通话
   │  (SDP)      │   候选         │   连通性        │   密钥交换    │
   │             │              │                │               │
   └─────────────┴──────────────┴────────────────┴───────────────┘
   信令层                                媒体层
```

### 5.1 阶段 1：信令交换 SDP（毫秒级）

```javascript
// Alice
const pc = new RTCPeerConnection({iceServers: [{urls: 'stun:stun.l.google.com:19302'}]});
const offer = await pc.createOffer();
await pc.setLocalDescription(offer);
// 把 offer 发到 Bob（通过 WebSocket / HTTP）
```

### 5.2 阶段 2：ICE 候选收集（100~500ms）

```javascript
pc.onicecandidate = (e) => {
  if (e.candidate) {
    sendToBob({type: 'candidate', payload: e.candidate});
  }
};
```

收集到的 candidates 一般有几类（典型顺序）：

```
host              192.168.1.5 5000    (内网)
srflx             1.1.1.1 5000        (STUN 测出)
srflx             1.1.1.1 5001
relay             2.2.2.2 7000        (TURN 中继)
```

**Trickle ICE**：发现一个就发一个，不需要等全部收集完。

### 5.3 阶段 3：ICE 连接检查

双方交换 candidate 后，对所有 (本端 cand, 远端 cand) 配对做 STUN Binding Request：

```
Alice.cand[2] ──STUN──▶ Bob.cand[1]  ← 成功！这个 pair 就是 selected
        ↓
后续所有 RTP/RTCP 都走这个 pair
```

### 5.4 阶段 4：DTLS 握手

ICE 通道打通后，立刻在**同一 UDP 端口**上跑 DTLS（基于 UDP 的 TLS）：

```
Alice                                  Bob
   │                                      │
   │ DTLS ClientHello                      │
   │ ───────────────────────────────────▶│
   │                                      │
   │ ◀───────────────────────────────────│
   │  DTLS ServerHello + Certificate       │
   │        + ServerHelloDone              │
   │  (证书含 a=fingerprint 中声明的指纹)   │
   │                                      │
   │ Key Exchange + ChangeCipherSpec       │
   │ ───────────────────────────────────▶│
   │                                      │
   │ ◀───────────────────────────────────│
   │  ChangeCipherSpec + Finished          │
   │                                      │
   双方各导出 SRTP 密钥（SRTP Master Key）
```

**关键**：DTLS 完成后，双方各持有相同的"SRTP 主密钥"，后续媒体加密都基于此。

### 5.5 阶段 5：SRTP 媒体流

```
┌──────────────────────────────────────┐
│  音视频帧                              │
│    ↓                                  │
│  SRTP 加密（用 DTLS 导出的密钥 + RTP 头）│
│    ↓                                  │
│  UDP 发送                              │
└──────────────────────────────────────┘

对端：
┌──────────────────────────────────────┐
│  UDP 接收                              │
│    ↓                                  │
│  SRTP 解密（同样密钥）                 │
│    ↓                                  │
│  RTP 解包 → 音视频解码 → 播放          │
└──────────────────────────────────────┘
```

---

## 六、媒体栈深度解析

### 6.1 必须支持的编解码

| 类型 | 必须 | 可选 |
|------|------|------|
| **音频** | **Opus** (RFC 6716) | G.711 (PCMU/PCMA), G.722, iSAC |
| **视频** | **VP8** | VP9, H.264 (constrained baseline), AV1 |

> **Opus 是 WebRTC 默认音频**：6~510 kbps 可调、自带 FEC（前向纠错）、抗丢包。
> **VP8 是 WebRTC 默认视频**：Google 主推，免专利，已被 VP9 / AV1 逐步替代。

### 6.2 媒体传输协议：SRTP

**SRTP（Secure Real-time Transport Protocol）** = RTP + 加密：

```
┌─────────────────────────────────────┐
│  RTP Header (12B)                    │
│  - Sequence Number                   │
│  - Timestamp                         │
│  - SSRC                              │
├─────────────────────────────────────┤
│  RTP Payload (加密后的音视频数据)     │
│  - Encrypted AV data                 │
│  - Authentication Tag (10B, 校验完整性)│
└─────────────────────────────────────┘
```

**SRTP 用 DTLS 导出的密钥**，通过 **DTLS-SRTP** 密钥派生：

```
DTLS Master Secret
      ↓ (RFC 5705 key derivation)
   SRTP Master Key
      ↓ (per-SSRC 派生)
   SRTP Session Key (实际加密用)
```

**加密算法**：默认 AES-128-GCM（SRTP_AEAD_AES_128_GCM）或 AES-128-CM。

### 6.3 防丢包机制

WebRTC 在 SRTP 之上做了多层防丢包：

#### NACK（Negative Acknowledgment）

```
接收方发现 packet #100 丢了
  → 发 RTCP NACK (PID=100)
发送方重发 packet #100
```

#### PLI（Picture Loss Indication）

```
接收方解码发现画面花了（丢了关键参考）
  → 发 RTCP PLI
发送方立刻发 IDR 关键帧
```

#### FEC（前向纠错）

Opus / VP8 / VP9 内置 FEC：
```
原始包:  A  B  C  D  E
FEC包:   A^B^C^D  (= X)
  ↓
网络丢了 C：接收方用 A、B、D、E、X 恢复 C
```

#### Jitter Buffer（抖动缓冲）

```
网络抖动: 包到达间隔 [20ms, 80ms, 30ms, 50ms, 25ms...]
             ↓
Jitter Buffer: 平滑成恒定 50ms 输出
             ↓
解码器按稳定节奏拿帧
```

**Jitter Buffer 大小自适应**：网络越稳定，缓冲越小（延迟越低）；抖动越大，缓冲越大（延迟增加但稳定）。

### 6.4 拥塞控制：GCC / SCReAM

WebRTC 用 **GCC（Google Congestion Control）** 或 **SCReAM** 实时估算带宽：

```
发送方每 50ms 发 RTCP REMB 或 transport-cc feedback
  → "我观测到可用带宽约 800 kbps"

发送方降低编码码率
  → 800 kbps 重新发
```

**两种拥塞控制机制**：

| 机制 | 特点 |
|------|------|
| **REMB** (Receiver Estimated Maximum Bitrate) | 接收方算带宽，发 REMB 给发送方 |
| **Transport-CC** | 发送方用 transport-wide sequence 估算（更准确，主流）|

**视频发送端码率调节**：
- 网络变好 → 提码率（上行带宽够用）
- 网络变差 → 降码率（避免丢包积压）
- **目标**：丢包率 < 2%

---

## 七、JavaScript API 实战

### 7.1 获取本地媒体

```javascript
// 获取摄像头 + 麦克风
const stream = await navigator.mediaDevices.getUserMedia({
  video: {width: 1280, height: 720, frameRate: 30},
  audio: {echoCancellation: true, noiseSuppression: true}
});
videoElement.srcObject = stream;
```

### 7.2 创建连接

```javascript
const config = {
  iceServers: [
    {urls: 'stun:stun.l.google.com:19302'},
    {urls: 'turn:turn.example.com:3478', username: 'u', credential: 'p'}
  ]
};
const pc = new RTCPeerConnection(config);

// 加本地流
stream.getTracks().forEach(t => pc.addTrack(t, stream));

// ICE 候选
pc.onicecandidate = (e) => sendToPeer(e.candidate);

// 接收远端流
pc.ontrack = (e) => {
  remoteVideo.srcObject = e.streams[0];
};
```

### 7.3 协商

```javascript
// 创建 Offer
const offer = await pc.createOffer();
await pc.setLocalDescription(offer);
sendToPeer({sdp: offer.sdp, type: 'offer'});

// 接收 Answer
async function onAnswer(sdp) {
  await pc.setRemoteDescription({type: 'answer', sdp});
}
```

### 7.4 完整 P2P 视频通话（30 行 JS）

```javascript
// 1. 获取本地
const localStream = await navigator.mediaDevices.getUserMedia({video: true, audio: true});

// 2. 双方创建 PeerConnection
const pc = new RTCPeerConnection({iceServers: [{urls: 'stun:stun.l.google.com:19302'}]});
localStream.getTracks().forEach(t => pc.addTrack(t, localStream));

// 3. ICE 候选转发
pc.onicecandidate = (e) => ws.send(JSON.stringify({type: 'candidate', data: e.candidate}));

// 4. 接收远端流
pc.ontrack = (e) => remoteVideo.srcObject = e.streams[0];

// 5. 协商（一般 Alice 发 offer，Bob 应答）
const offer = await pc.createOffer();
await pc.setLocalDescription(offer);
ws.send(JSON.stringify({type: 'offer', data: offer}));

ws.onmessage = async (msg) => {
  const {type, data} = JSON.parse(msg.data);
  if (type === 'offer') {
    await pc.setRemoteDescription({type: 'offer', sdp: data.sdp});
    const answer = await pc.createAnswer();
    await pc.setLocalDescription(answer);
    ws.send(JSON.stringify({type: 'answer', data: answer}));
  } else if (type === 'answer') {
    await pc.setRemoteDescription({type: 'answer', sdp: data.sdp});
  } else if (type === 'candidate') {
    await pc.addIceCandidate(data);
  }
};
```

---

## 八、DataChannel：WebRTC 不只是视频

**RTCDataChannel** 是 WebRTC 的"数据通道"，等同于"UDP 上的 WebSocket"：

```
┌──────────────────────────────────────┐
│  SCTP（Stream Control Transmission） │
│  - 多流 / 可靠 / 有序 / 灵活          │
│  ↓                                   │
│  DTLS（加密）                         │
│  ↓                                   │
│  UDP（承载）                          │
└──────────────────────────────────────┘
```

### 8.1 三大模式

| 模式 | 行为 | 用途 |
|------|------|------|
| **可靠 + 有序** | 像 TCP | 文件传输 |
| **可靠 + 无序** | 消息乱序到达 | 多人协作（不重要顺序）|
| **不可靠 + 无序** | 像 UDP | 实时游戏状态、低延迟聊天 |

### 8.2 使用示例

```javascript
const dc = pc.createDataChannel('chat', {
  ordered: true,        // 可靠有序
  maxRetransmits: 0     // 改成 0 = 不可靠
});

dc.onopen = () => {
  dc.send('Hello!');    // 字符串
  dc.send(new ArrayBuffer(8));  // 二进制
  dc.send(JSON.stringify({x: 1}));  // JSON
};

dc.onmessage = (e) => {
  console.log('收到:', e.data);
};
```

### 8.3 典型应用

- **低延迟聊天**（游戏、互动直播弹幕）
- **文件传输**（分布式协作）
- **远程控制**（远程桌面、IoT）
- **区块链 P2P 节点发现**

---

## 九、服务端架构：SFU vs MCU vs Mesh

### 9.1 三种多人通话架构

```
Mesh:             每个客户端都连所有其他人（适合 ≤ 4 人）
┌────┐
│ A  ├──────┬──────┐
└────┘      │      │
         ┌────┐  ┌────┐
         │ B  │  │ C  │
         └────┘  └────┘
  A↔B, A↔C, B↔C 全连接
  客户端上传带宽：2 路（每个对端各 1 路）

SFU:             Selective Forwarding Unit，只转发不解码
┌────┐         ┌─────┐         ┌────┐
│ A  ├────────▶│ SFU │◀────────┤ B  │
└────┘         └─────┘         └────┘
                  ▲
                  │
                ┌────┐
                │ C  │
                └────┘
  客户端上传：1 路；SFU 下发给多客户端
  **主流方案**

MCU:             Multipoint Control Unit，转发前解码再编码
┌────┐         ┌─────┐         ┌────┐
│ A  ├────────▶│ MCU │────────▶│ B  │
└────┘         └─────┘         └────┘
  MCU 解码混流 + 重新编码 → 节约下端带宽
  延迟高、资源贵
```

### 9.2 选择建议

| 人数 | 架构 |
|------|------|
| 2~4 人 | Mesh（最简单，无服务器） |
| 4~50 人 | **SFU**（推荐）|
| 50+ 人 | SFU + 级联 / 混流（CDN 风格）|

### 9.3 国内主流 SFU 服务端实现

| 项目 | 特点 |
|------|------|
| **ZLMediaKit** | C++，全协议支持，可作 SFU |
| **SRS (Simple Realtime Server)** | 国内最流行，C++，纯 SFU，开箱即用 |
| **Janus** | C，全功能，插件化 |
| **mediasoup** | Node.js，灵活 |
| **Pion** | Go，实验性 |
| **LiveKit** | Go，云原生，自带控制层 |
| **Agora / 声网** | 商业 SaaS，封装好 |

---

## 十、典型部署：SRS / LiveKit 实战

### 10.1 SRS 部署（5 分钟上手）

```bash
# 拉代码
git clone https://github.com/ossrs/srs.git
cd srs/trunk

# 编译
./configure --with-webrtc
make

# 配置 conf/rtc.conf
cat conf/rtc.conf <<EOF
listen              1935;
rtc_server {
    enabled on;
    candidate *;
}
EOF

# 启动
./obj/srs -c conf/rtc.conf
```

**推流（用 OBS / FFmpeg）**：

```bash
ffmpeg -re -i input.mp4 -c:v libvpx -cpu-used 5 -b:v 1000k -c:a libopus -f rtp -payload_type 96 rtp://127.0.0.1:8004
```

**拉流（浏览器）**：

```javascript
const pc = new RTCPeerConnection();
pc.addTransceiver('video', {direction: 'recvonly'});
pc.addTransceiver('audio', {direction: 'recvonly'});
const offer = await pc.createOffer();
await pc.setLocalDescription(offer);
// POST 到 SRS HTTP API
```

### 10.2 LiveKit 云原生

```bash
# 直接跑
docker run -p 7880:7880 -p 7881:7881 -p 7882:7882/udp \
  -e LIVEKIT_KEYS="devkey: secret" \
  livekit/livekit-server --dev
```

**客户端 SDK**（极简）：

```javascript
import {Room} from 'livekit-client';
const room = new Room();
await room.connect('ws://localhost:7880', token);
const localParticipant = room.localParticipant;
const stream = await navigator.mediaDevices.getUserMedia({video: true, audio: true});
const publication = await localParticipant.publishTrack(stream.getVideoTracks()[0]);
```

---

## 十一、WebRTC vs HTTP-FLV vs RTSP 终极对比

| 维度 | WebRTC | HTTP-FLV / WS-FLV | RTSP / RTP |
|------|--------|------------------|------------|
| **延迟** | **<500ms** | 1~3s | <1s |
| **传输层** | UDP (SRTP) | TCP (HTTP/WS) | UDP/TCP (RTP) |
| **加密** | **强制 DTLS-SRTP** | HTTPS / WSS（可选）| 一般无加密 |
| **NAT 穿透** | **内置 ICE/STUN/TURN** | 无（直连服务器）| 无 |
| **多客户端** | SFU / Mesh | 服务端扇出 | 服务端扇出 |
| **浏览器播放** | **原生** | 需 flv.js | 需插件 |
| **服务端复杂度** | 高（SFU） | 低 | 中 |
| **带宽** | 自适应（GCC） | 固定 | 固定 |
| **抗丢包** | NACK + PLI + FEC + 抖动缓冲 | 重连机制 | 重传机制 |
| **移动友好** | 需要 ICE 重连 | 稳定 | 稳定 |
| **CDN 友好** | ❌ 不友好 | ✅ 极好 | ❌ |
| **适用** | 互动直播、视频会议、远程协作 | 普通直播、低延迟直播 | 安防、监控、专业广电 |

**选型决策**：

```
需要 < 500ms 延迟？
  ├─ 是 → WebRTC
  └─ 否 → 下一题
  
需要浏览器直接播放？
  ├─ 是（且延迟 1~3s 够）→ HTTP-FLV / WS-FLV
  └─ 否 → 下一题

需要 CDN 分发大规模用户？
  ├─ 是 → HLS（HTTP-FLV 也凑合）
  └─ 否 → 下一题

需要专业监控/广播？
  ├─ 是 → RTSP
  └─ 否 → 看具体场景
```

---

## 十二、安全与隐私

### 12.1 WebRTC 的强制性安全

| 层 | 是否强制 | 关键点 |
|----|---------|--------|
| **媒体加密** | **必须** | DTLS-SRTP，**任何媒体流都必须加密** |
| **身份验证** | **必须** | DTLS 证书指纹验证（`a=fingerprint`）|
| **信令加密** | **应用层决定** | WebRTC 不规定，由 WebSocket / HTTPS 自己保证 |
| **TURN 认证** | 推荐 | TURN 用短期凭据，避免永久密钥泄露 |

### 12.2 IP 泄露问题

**WebRTC 会"暴露"用户的真实 IP**，这是 P2P 的副作用：

```javascript
// 即使挂 VPN，WebRTC 也能拿到真实公网 IP
// → 可用于 WebRTC 指纹识别 / IP 泄露

// 缓解：浏览器都有 mDNS 候选（隐藏 IP），但可能仍泄露
```

> 部分广告商利用 WebRTC 漏洞绕过 VPN 抓真实 IP。Chrome/Firefox 有相关缓解但不能完全解决。

### 12.3 TURN 短期凭据

```
❌ 错误做法：永久 TURN 凭据写在 JS 里
✅ 正确做法：服务端动态生成短期凭据（5 分钟）
```

```javascript
// 服务端生成
const {username, password, ttl} = await fetch('/turn-credentials');
// → {username: "1740502400:user1", password: "abc...", ttl: 300}

pc = new RTCPeerConnection({
  iceServers: [{
    urls: 'turn:turn.example.com:3478',
    username, credential: password
  }]
});
```

---

## 十三、常见坑与排查

### 13.1 黑屏、无画面

| 原因 | 现象 | 解决 |
|------|------|------|
| **HTTPS 没配好** | `getUserMedia` 在非 HTTPS 下报错 | 必须 HTTPS（localhost 例外）|
| **摄像头权限拒绝** | 浏览器弹窗被拒 | 用户授权 |
| **防火墙挡 UDP** | 连接超 30 秒还没 ICE | 检查 UDP 3478/19302 是否通，可能要 TURN |
| **STUN 配错** | STUN unreachable | 用 `stun:stun.l.google.com:19302` 或自建 |

### 13.2 通话断开

| 现象 | 原因 |
|------|------|
| 移动网络切换 | 客户端 IP 变，需要 ICE Restart |
| NAT 租约过期 | 路由器映射失效，需要保活 |
| 服务器重启 | SFU 重启后客户端需重连 |

**ICE Restart**：

```javascript
const offer = await pc.createOffer({iceRestart: true});
await pc.setLocalDescription(offer);
```

### 13.3 一方听不到对方声音

| 可能原因 | 排查 |
|---------|------|
| codec 协商失败 | 检查 SDP `m=audio` 是否包含双方都支持的 codec |
| DTLS 失败 | 看 chrome://webrtc-internals 里的连接状态 |
| 麦克风权限 | getUserMedia 报错？ |

**调试推荐**：Chrome 的 `chrome://webrtc-internals/` 看完整 ICE / DTLS / SRTP 状态。

---

## 十四、心智模型图

```
┌──────────────────────────────────────────────────────────┐
│                  WebRTC 一次通话的整体流程                  │
└──────────────────────────────────────────────────────────┘

       ┌────────────────────────────────────────┐
       │  1. Signaling (WebSocket / HTTP)        │  ← 应用层自己实现
       │     - 交换 SDP (Offer/Answer)            │
       │     - 交换 ICE candidates                │
       └────────────┬───────────────────────────┘
                    │
                    ▼
       ┌────────────────────────────────────────┐
       │  2. ICE Connectivity Check              │  ← STUN binding
       │     - 找到能直连的 pair                  │
       │     - 失败就用 TURN 中继                  │
       └────────────┬───────────────────────────┘
                    │
                    ▼
       ┌────────────────────────────────────────┐
       │  3. DTLS Handshake                      │  ← 在 ICE 通道上
       │     - 验证证书指纹                       │
       │     - 导出 SRTP 密钥                     │
       └────────────┬───────────────────────────┘
                    │
                    ▼
       ┌────────────────────────────────────────┐
       │  4. SRTP Media Flow                     │  ← 实际音视频
       │     - 音视频编解码 (Opus / VP8 / H.264)  │
       │     - NACK / PLI / FEC 防丢             │
       │     - GCC / Transport-CC 调码率          │
       └────────────────────────────────────────┘
```

---

## 十五、总结

### 15.1 一句话理解每个核心机制

| 机制 | 一句话 |
|------|--------|
| **ICE** | "用 STUN 找公网 IP，不行用 TURN 中继" |
| **STUN** | "问一下服务器，我从你这看起来是啥 IP" |
| **TURN** | "穿透不了就让我中转" |
| **SDP** | "我能这么干，你呢？咱俩交集是啥" |
| **DTLS** | "基于 UDP 的 TLS，安全握手" |
| **SRTP** | "用 DTLS 密钥加密的 RTP" |
| **NACK** | "包丢了请重发" |
| **PLI** | "画面花了请发完整关键帧" |
| **FEC** | "我发的是 A+B+C，丢一个用 X 算回" |
| **GCC** | "网络变差就降码率，变好就提" |
| **SFU** | "我不解码，只转发" |
| **DataChannel** | "WebRTC 不只能传视频" |

### 15.2 WebRTC 速记口诀

> **"信令自己定，ICE 自动透，DTLS 换密钥，SRTP 加媒体，反馈抗丢包，GCC 调码率。"**

### 15.3 与 RTSP/FLV 的对比

| 协议 | 核心思路 | 用在哪里 |
|------|---------|---------|
| **RTSP/RTP** | 服务器推流到客户端 | 安防、专业广电 |
| **HTTP-FLV/WS-FLV** | 客户端拉流 | 普通直播 |
| **WebRTC** | 端到端通信 | 互动场景、协作 |

**未来趋势**：WebRTC 正在"反噬"直播——超低延迟直播（LL-HLS、LL-DASH）部分场景已能和 WebRTC 抗衡，但**真正需要 < 500ms 的场景，WebRTC 仍是唯一选择**。

---

## 附录：常用调试命令

```bash
# Chrome 查看 WebRTC 状态
chrome://webrtc-internals/

# Firefox
about:webrtc

# 命令行 STUN 测试
stun -p 3478 stun.l.google.com

# TURN 测试
turnutils_uclient -y -p 3478 turn.example.com user password
```

## 附录：WebRTC 协议族参考

| 标准 | 内容 |
|------|------|
| RFC 5245 | ICE |
| RFC 5389 | STUN |
| RFC 5766 | TURN |
| RFC 6347 | DTLS |
| RFC 3711 | SRTP |
| RFC 7878 | WebRTC Security Architecture |
| RFC 6716 | Opus Audio Codec |
| RFC 6386 | VP8 Video Codec |
| RFC 9143 | SDP Offer/Answer for WebRTC |
| draft-ietf-mmusic-sdp-bundle-negotiation | BUNDLE（多路复用）|
| draft-ietf-avtcore-rtp-over-quic | QUIC 媒体传输（下一代）|
