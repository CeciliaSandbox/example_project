
cmake_minimum_required(VERSION 3.20)

project(hello_world
    VERSION 1.0
    LANGUAGES CXX
)

add_executable(hello_world
    src/main.cpp
)

target_compile_features(hello_world PRIVATE cxx_std_20)
