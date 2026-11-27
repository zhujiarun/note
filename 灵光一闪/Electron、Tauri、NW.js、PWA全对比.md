# Electron、Tauri、NW.js、PWA 全对比

整理日期：2026-10-16

## 1. 核心定位：四兄弟各自是干什么的

| 技术 | 一句话定位 | 包大小 | 内存占用 |
|------|----------|--------|---------|
| **Electron** | "把 Chromium + Node.js 打包成桌面应用" | 150~200MB | 300~500MB |
| **Tauri** | "用系统 WebView + Rust 后端做轻量桌面应用" | **2~10MB** | 50~150MB |
| **NW.js** | "Electron 的老前辈，类似但 DOM 里直接用 Node.js" | 100~150MB | 200~400MB |
| **PWA** | "用 Web 技术做'看起来像原生'的网页应用" | 0（无需安装）| 浏览器级别 |

---

## 2. 架构对比

### 2.1 整体架构图

**Electron / NW.js：**
```
┌────────────────────────────────────────────────┐
│  你的 HTML/CSS/JS 前端                           │
├────────────────────────────────────────────────┤
│  Chromium 渲染进程（Blink + V8）                 │
├────────────────────────────────────────────────┤
│  Node.js（本地 API、文件系统、进程管理等）        │  ← 集成在一进程或主进程
├────────────────────────────────────────────────┤
│  系统调用                                        │
└────────────────────────────────────────────────┘
```

**Tauri：**
```
┌────────────────────────────────────────────────┐
│  你的 HTML/CSS/JS 前端                           │
├────────────────────────────────────────────────┤
│  系统 WebView（WebView2/WKWebView/WebKitGTK）   │  ← 用系统自带，体积小
├────────────────────────────────────────────────┤
│  Rust 后端（tokio 异步运行时）                   │  ← Tauri 自己写的
├────────────────────────────────────────────────┤
│  系统调用                                        │
└────────────────────────────────────────────────┘
```

**PWA：**
```
┌────────────────────────────────────────────────┐
│  你的 HTML/CSS/JS                                │  ← 纯 Web 技术
├────────────────────────────────────────────────┤
│  Service Worker（离线缓存、消息推送）              │  ← 浏览器提供
├────────────────────────────────────────────────┤
│  浏览器（Chrome/Edge/Safari/Firefox）           │
└────────────────────────────────────────────────┘
```

### 2.2 进程模型对比

**Electron 多进程模型：**
```
主进程 (Main Process)         ← Node.js 环境
   │
   ├── 渲染进程 1 (Renderer)   ← Chromium 渲染一个窗口
   ├── 渲染进程 2 (Renderer)   ← Chromium 渲染另一个窗口
   └── 渲染进程 N (Renderer)

通信：ipcMain ↔ ipcRenderer
```

**Tauri 进程模型：**
```
WebView 进程 (前端 JS)         ← 浏览器 WebView
   │
   └── Tauri 后端 (Rust)       ← 单独的 Rust 进程
       └── 系统 API 调用

通信：invoke('命令名', 参数) ↔ #[tauri::command] async fn cmd() {}
```

**NW.js 进程模型：**
```
主入口 (Node.js 环境)
   │
   ├── 窗口 1 (HTML + Node API 直通)  ← DOM 里能直接 require('fs')
   ├── 窗口 2
   └── 窗口 N

通信：直接 require，无需 IPC（这是和 Electron 的关键区别）
```

**PWA 模型：**
```
浏览器一个页面
   │
   ├── Service Worker（独立线程，处理离线/推送）
   └── 主页面（UI 逻辑）

通信：navigator.serviceWorker.register(...) + postMessage
```

---

## 3. 技术栈和代码示例

### 3.1 Electron

**技术栈**：JavaScript/TypeScript + HTML/CSS + Node.js

**最小示例**（`main.js`）：

```javascript
// 主进程
const { app, BrowserWindow, ipcMain } = require('electron');

app.whenReady().then(() => {
  const win = new BrowserWindow({
    width: 1200,
    height: 800,
    webPreferences: { nodeIntegration: true, contextIsolation: false }
  });
  win.loadFile('index.html');
});

// 监听前端调用
ipcMain.handle('read-file', async (event, path) => {
  const fs = require('fs').promises;
  return await fs.readFile(path, 'utf-8');
});
```

**前端调用**（`renderer.js`）：

```javascript
const { ipcRenderer } = require('electron');

document.getElementById('btn').onclick = async () => {
  const content = await ipcRenderer.invoke('read-file', '/path/to/file');
  console.log(content);
};
```

**典型应用**：VS Code、Slack、Discord、Notion、Figma 桌面版

### 3.2 Tauri

**技术栈**：前端 (任意框架) + Rust 后端

**最小示例**（`src-tauri/src/main.rs`）：

```rust
use tauri::command;

#[command]
async fn read_file(path: String) -> Result<String, String> {
    std::fs::read_to_string(&path).map_err(|e| e.to_string())
}

fn main() {
    tauri::Builder::default()
        .invoke_handler(tauri::generate_handler![read_file])
        .run(tauri::generate_context!())
        .expect("error while running tauri application");
}
```

**前端调用**（`src/main.js`）：

```javascript
import { invoke } from '@tauri-apps/api/tauri';

document.getElementById('btn').onclick = async () => {
  const content = await invoke('read_file', { path: '/path/to/file' });
  console.log(content);
};
```

**典型应用**：越来越多的新应用（如一些密码管理器、笔记应用）

### 3.3 NW.js

**技术栈**：和 Electron 类似，但 DOM 里能直接用 Node.js

**最小示例**（`package.json`）：

```json
{
  "name": "my-app",
  "main": "index.html",
  "window": {
    "width": 1200,
    "height": 800
  }
}
```

**HTML 里直接用 Node.js**（`index.html`）：

```html
<script>
  const fs = require('fs');  // ← 关键：DOM 里能直接 require
  document.getElementById('btn').onclick = () => {
    document.getElementById('out').textContent = 
      fs.readFileSync('/path/to/file', 'utf-8');
  };
</script>
```

**典型应用**：WhatsApp Desktop（早期）、一些企业内部工具

### 3.4 PWA

**技术栈**：纯 Web 技术（HTML/CSS/JS + Service Worker）

**最小示例**（`manifest.json`）：

```json
{
  "name": "我的应用",
  "short_name": "MyApp",
  "start_url": "/",
  "display": "standalone",
  "background_color": "#ffffff",
  "theme_color": "#000000",
  "icons": [
    { "src": "/icon-192.png", "sizes": "192x192", "type": "image/png" }
  ]
}
```

**Service Worker**（`sw.js`）：

```javascript
const CACHE_NAME = 'my-app-v1';
const ASSETS = ['/', '/index.html', '/style.css', '/app.js'];

self.addEventListener('install', (e) => {
  e.waitUntil(caches.open(CACHE_NAME).then(c => c.addAll(ASSETS)));
});

self.addEventListener('fetch', (e) => {
  e.respondWith(
    caches.match(e.request).then(r => r || fetch(e.request))
  );
});
```

**HTML**：

```html
<link rel="manifest" href="/manifest.json">
<script>
  if ('serviceWorker' in navigator) {
    navigator.serviceWorker.register('/sw.js');
  }
</script>
```

**典型应用**：Twitter Lite、Starbucks、Pinterest、Uber 移动版

---

## 4. 详细对比

| 维度 | Electron | Tauri | NW.js | PWA |
|------|----------|-------|-------|-----|
| **后端语言** | Node.js | Rust | Node.js | 无（纯 JS）|
| **渲染引擎** | 自带 Chromium | 系统 WebView | 自带 Chromium | 浏览器引擎 |
| **安装包大小** | 150~200MB | **2~10MB** | 100~150MB | 0（无需安装）|
| **内存占用** | 300~500MB | 50~150MB | 200~400MB | 浏览器级别 |
| **启动速度** | 慢（1~3s）| **快（< 500ms）**| 中 | 即时 |
| **跨平台** | Win/macOS/Linux | Win/macOS/Linux/mobile | Win/macOS/Linux | 全平台浏览器 |
| **移动端** | ❌（已停止）| ✅（v2）| ❌ | ✅ |
| **原生 API** | 完整 Node.js | 通过 Rust 命令 | DOM 里直接 Node | 受限（需 Web API）|
| **DOM 内 Node** | ❌（需 preload 桥接）| ❌（Rust 桥接）| **✅ 直接用** | ❌ |
| **更新方式** | 下载新版本 | 下载新版本 | 下载新版本 | **自动更新**（刷新即最新版）|
| **商店分发** | ✅ Win/macOS 商店 | ✅ 全平台 | ✅ | ❌（只能用浏览器）|
| **离线运行** | ✅ | ✅ | ✅ | ✅（Service Worker）|
| **安全模型** | 弱（默认开 nodeIntegration）| **强**（默认零信任）| 弱 | 由浏览器沙箱保护 |
| **学习曲线** | 低（前端友好）| 中（需学 Rust）| 低 | 低（纯 Web）|
| **生态** | **最大** | 快速增长 | 小且萎缩 | **Web 生态** |
| **活跃度** | 非常活跃 | 非常活跃 | 衰退 | 持续增长 |

---

## 5. 各自的核心优缺点

### 5.1 Electron

**优点**：
- 生态最丰富（npm 包几乎都能用）
- 文档最齐全
- 大厂背书（GitHub/微软）
- 招人容易（前端开发者直接上手）

**缺点**：
- 体积大（自带 Chromium 启动慢）
- 内存占用高（每个应用都跑一个 Chromium）
- 安全问题（默认能访问 Node.js，沙箱容易破）

**适用**：
- 大型桌面应用（IDE、企业工具）
- 团队全是前端，不需要 Rust
- 跨 Win/macOS/Linux 一致性要求高

### 5.2 Tauri

**优点**：
- 极小（用系统 WebView，没有 Chromium）
- 内存低（无 Electron 那种"每个应用都跑 Chromium"问题）
- Rust 后端性能强、安全
- 安全模型默认很严

**缺点**：
- 系统 WebView 有差异（Windows 7 不支持 WebView2）
- 需要会 Rust（团队门槛高）
- 生态比 Electron 小很多
- 老系统兼容性差（Windows 7/8.1）

**适用**：
- 轻量级工具
- 性能敏感型应用
- 团队有 Rust 能力
- 想要"现代感"和"小体积"

### 5.3 NW.js

**优点**：
- 简单，DOM 里直接 `require('fs')`
- 上手快（不需要理解 IPC）

**缺点**：
- 社区基本停止增长（Electron 后来居上）
- 文档老旧
- 安全性比 Electron 还差（DOM 直接 Node 访问）

**适用**：
- 维护老项目
- 内部小工具

> **现实情况**：**新项目基本不会选 NW.js**，除非有历史原因。

### 5.4 PWA

**优点**：
- 零安装（用户直接打开 URL）
- 自动更新（改完上线，用户下次访问就是新版）
- 跨平台（iOS/Android/桌面浏览器都跑）
- 商店不收费（绕过 Apple 30% 抽成）
- 体积最小（没有应用包）

**缺点**：
- iOS 限制多（Service Worker 早期支持差，2024 才完善）
- 原生 API 受限（不能完全替代 Native App）
- 不能访问某些硬件（蓝牙、特殊传感器）
- 用户感知差（很多用户不知道能"安装"）

**适用**：
- 移动端 Web 应用想"像 Native"
- 内容型应用（新闻、博客、电商）
- 不需要深硬件集成
- 想跨所有平台

---

## 6. 底层原理深度

### 6.1 为什么 Electron 体积大？

```
Electron 应用 = 你的代码 + Chromium + Node.js
                  ↑        ↑          ↑
                  几MB     150MB     30MB
```

每个 Electron 应用都**自带一份完整的 Chromium 和 Node.js**——这和"每台电脑都装一个 Chrome 才能跑"差不多。

### 6.2 为什么 Tauri 体积小？

```
Tauri 应用 = 你的代码 + 几MB 的 Tauri 运行时
              ↑
              系统已装 WebView（Windows 自带 Edge WebView2，
              macOS 自带 WKWebView，Linux 用系统 webkit2gtk）
```

Tauri **不打包浏览器**，只打包一个**Rust 编写的"小桥"**调用系统 WebView。代价是不同系统的 WebView 实现略不同（Edge 引擎 vs WebKit vs WebKitGTK）。

### 6.3 PWA 的离线工作原理

```
用户首次访问 → Service Worker 触发 install
              ↓
            缓存关键资源（HTML/CSS/JS/图标）
              ↓
用户离线时再访问 → Service Worker 拦截请求
              ↓
            从缓存里拿资源（应用仍能跑）
              ↓
            同步数据用 IndexedDB（本地数据库）
```

---

## 7. 选型决策树

```
你的应用要"安装"到用户电脑上吗？
  ├─ 是 → 走桌面框架分支
  └─ 否 → 走 PWA 分支

  桌面框架分支：
    应用体积/性能敏感？
      ├─ 是 → Tauri
      └─ 否 → Electron
        团队只有前端？
          ├─ 是 → Electron
          └─ 有 Rust 能力 → Tauri
        是维护老项目 → 看老的是什么（NW.js → 继续维护；考虑迁移）

  PWA 分支：
    需要深硬件集成？
      ├─ 是 → 不适合 PWA，考虑 React Native / Flutter
      └─ 否 → PWA 适用
```

**实际选型参考**：

| 场景 | 推荐 |
|------|------|
| 大型 IDE / 企业 SaaS 桌面版 | **Electron** |
| 小工具 / 性能敏感应用 | **Tauri** |
| 维护老 NW.js 项目 | NW.js（没选择）|
| 移动 Web 想要"像 Native" | **PWA** |
| 跨 Web + 桌面 + 移动 | PWA + Tauri 组合 |
| MVP 快速开发 | **Electron**（生态成熟）|

---

## 8. 未来趋势

### 8.1 2024~2026 趋势

```
Web 技术 → 更接近 Native 能力
  ├─ PWA:  Web APIs 越来越强（文件系统、硬件访问、推送）
  ├─ Tauri: 移动端支持成熟（v2）
  └─ Electron: 还在，但被质疑"性能税"

Rust → 越来越主流
  ├─ Tauri 起飞
  ├─ Deno + WebView 替代 Electron
  └─ 新框架不断涌现

"Web 跨平台" 是大势所趋
  ├─ PWA 替代部分 Native App
  ├─ Flutter 占据 Native 性能 + 跨平台
  └─ React Native 占据移动端
```

### 8.2 性能对比基准

| 框架 | 启动时间 | 内存空闲 | 包大小 |
|------|---------|---------|--------|
| **Tauri** | **80ms** | 30MB | **4MB** |
| **NW.js** | 600ms | 150MB | 120MB |
| **Electron** | 800ms | 200MB | 150MB |
| **PWA** | 即时 | 浏览器共 | 0 |

（数据为参考值，实际取决于应用复杂度）

---

## 9. 心智模型

> **Electron / NW.js**：自己盖房子（自带 Chromium）  
> **Tauri**：租公寓（用系统 WebView，只建连接层）  
> **PWA**：开房（每次访问都是临时工位）

**对应的工程权衡**：
- **Electron**：可控性强但资源重
- **Tauri**：依赖系统但轻量
- **PWA**：零成本但能力受限

---

## 10. 一句话总结

> **Electron 是当下生态最强的桌面方案，体积大但招人快；Tauri 是新兴的轻量方案，用 Rust 后端 + 系统 WebView，体积 1/30 但要学 Rust；NW.js 是 Electron 的老前辈，已基本被取代；PWA 是纯 Web 方案，无需安装自动更新，但 iOS 和硬件能力受限。**
