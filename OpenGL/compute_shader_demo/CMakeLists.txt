cmake_minimum_required(VERSION 3.16)
project(compute_image_demo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)

# ------------------------------------------------------------
# 后端选择:
#   USE_EGL=OFF (默认) → GLFW 3, 需要 X11, 带窗口, 适合本地开发
#   USE_EGL=ON          → EGL, 纯 headless, 不需要 GLFW / X11, 适合服务器
# 服务器上用:  cmake -B build -S . -DUSE_EGL=ON
# ------------------------------------------------------------
option(USE_EGL "用 EGL 做 headless OpenGL 上下文 (不需要 GLFW/X11)" ON)

add_executable(compute_demo main.cpp)

if(USE_EGL)
    find_package(OpenGL REQUIRED COMPONENTS OpenGL EGL)
    target_compile_definitions(compute_demo PRIVATE USE_EGL)
    target_link_libraries(compute_demo PRIVATE OpenGL::GL OpenGL::EGL)
    message(STATUS "后端: EGL (headless)")
else()
    find_package(glfw3 REQUIRED)
    target_link_libraries(compute_demo PRIVATE OpenGL::GL glfw)
    message(STATUS "后端: GLFW (窗口)")
endif()

# 把 shader 拷到 build 目录，方便运行
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/shaders DESTINATION ${CMAKE_CURRENT_BINARY_DIR})
# cmake ../ -DCMAKE_BUILD_TYPE=Release -DUSE_EGL=ON