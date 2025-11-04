cmake_minimum_required(VERSION 3.16)
project(OOP_Lab4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include_directories(include)

add_executable(OOP_Lab4
    src/main.cpp
    src/Rhombus.cpp
    src/Pentagon.cpp
    src/Hexagon.cpp
)

add_executable(OOP_Lab4_tests
    tests/test_figures.cpp
    src/Rhombus.cpp
    src/Pentagon.cpp
    src/Hexagon.cpp
)
