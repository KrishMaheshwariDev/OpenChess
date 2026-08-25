cmake_minimum_required(VERSION 3.23)

project(OpenChess)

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
)

target_link_libraries(OpenChess PRIVATE raylib)