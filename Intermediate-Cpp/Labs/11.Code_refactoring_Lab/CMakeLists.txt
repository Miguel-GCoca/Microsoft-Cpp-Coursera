cmake_minimum_required(VERSION 3.16)
project(refactoring_lab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(refactoring_lab
    src/main.cpp
    src/include.cpp

)

target_include_directories(refactoring_lab PRIVATE include)