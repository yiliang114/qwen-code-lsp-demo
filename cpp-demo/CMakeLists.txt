cmake_minimum_required(VERSION 3.16)
project(cpp_lsp_demo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_library(shapes STATIC
    src/shape.cpp
    src/circle.cpp
    src/rectangle.cpp
)

add_library(calculator STATIC
    src/calculator.cpp
)

add_executable(demo src/main.cpp)
target_link_libraries(demo shapes calculator)
