cmake_minimum_required(VERSION 3.23)

project(OpenChess)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- Add raylib (choose one approach) ---
# Option A: If raylib is installed system-wide (MSYS2, apt, brew, etc.)
find_package(raylib REQUIRED)

# Option B: If raylib is added as a git submodule in external/raylib
# add_subdirectory(external/raylib)

# --- Define your executable ---
add_executable(OpenChess
    src/main.cpp
    src/UI/boardUI.cpp
    src/engine/Board.cpp
)

# --- Include directories ---
target_include_directories(OpenChess
    PRIVATE
        src/UI
        src/engine
)

# --- Link raylib ---
target_link_libraries(OpenChess PRIVATE raylib)
