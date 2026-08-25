cmake_minimum_required(VERSION 3.23)

project(OpenChess)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
)

FetchContent_MakeAvailable(raylib)

add_executable(OpenChess)

target_sources(OpenChess
    PRIVATE
        src/main.cpp
        src/UI/boardUI.cpp
        src/engine/Board.cpp
)

target_include_directories(
    OpenChess
    PRIVATE
    src/UI/boardUI.hpp
    src/engine/Board.hpp
)

target_link_libraries(OpenChess PRIVATE raylib)