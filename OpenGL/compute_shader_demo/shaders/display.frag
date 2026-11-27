#version 330 core
// ============================================================
// 全屏显示的片元着色器
//   作用就是把一张纹理原样贴到屏幕上, 没什么计算。
// ============================================================

// 从顶点着色器传来的纹理坐标 (已插值)
in vec2 vUV;

// 要显示的纹理, unit 号由 main.cpp 用 glUniform1i 传入
uniform sampler2D uTex;

// 输出颜色 (GL 3.2+ 需要显式声明输出变量)
out vec4 fragColor;

void main() {
    // texture() 按 vUV 采样纹理, 这里用硬件的双线性过滤。
    // (注意: 计算阶段我们用的是 texelFetch + 手写插值, 这里是显示阶段, 不需要精确)
    fragColor = texture(uTex, vUV);
}
