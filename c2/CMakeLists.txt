cmake_minimum_required(VERSION 3.15)

project(c2)

# 使用 C++20 标准
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 可执行文件源文件列表
set(SOURCES
        c2.h
        c2.cpp
)

# 添加可执行目标
add_executable(${PROJECT_NAME} ${SOURCES})

