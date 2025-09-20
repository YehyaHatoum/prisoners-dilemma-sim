cmake_minimum_required(VERSION 3.10)
project(GameTheory)

set(CMAKE_CXX_STANDARD 17)

include_directories(
    src/common/include
    src/strategies/concrete_strategies/include
)

file(GLOB_RECURSE SOURCES
    src/common/src/*.cpp
    src/strategies/concrete_strategies/src/*.cpp
    src/main.cpp
)

add_executable(GameTheory ${SOURCES})
