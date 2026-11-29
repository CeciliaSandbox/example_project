
cmake_minimum_required(VERSION 3.20)

project(hello_world
    VERSION 1.0
    LANGUAGES CXX
)

add_executable(hello_world
    src/main.cpp
    src/dummy.cpp
)

target_compile_features(hello_world PRIVATE cxx_std_23)

target_include_directories(hello_world PRIVATE src)

#include json package
include(FetchContent)

FetchContent_Declare(
    json
    GIT_REPOSITORY https://github.com/nlohmann/json.git
    GIT_TAG v3.12.0
)

FetchContent_MakeAvailable(json)

target_link_libraries(hello_world PRIVATE nlohmann_json::nlohmann_json)