cmake_minimum_required(VERSION 3.15)
project(GameDev LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- SDL2 ---
find_package(SDL2 REQUIRED)
include_directories(${SDL2_INCLUDE_DIRS})

# --- Python + pybind11 integration ---
find_package(Python3 COMPONENTS Interpreter Development REQUIRED)
find_package(pybind11 REQUIRED)

include_directories(
    ${Python3_INCLUDE_DIRS}
    ${pybind11_INCLUDE_DIRS}
    /opt/homebrew/opt/python@3.13/Frameworks/Python.framework/Versions/3.13/include/python3.13
    /Users/par_04/code_playground/.venv/lib/python3.13/site-packages/pybind11/include
)

link_directories(
    /opt/homebrew/opt/python@3.13/Frameworks/Python.framework/Versions/3.13/lib/python3.13/config-3.13-darwin
)

# --- Game executable ---
add_executable(TD
    src/main.cpp
    src/enemy.cpp
)

# ✅ link using SDL2_LIBRARIES, not SDL2::SDL2
target_link_libraries(TD PRIVATE ${SDL2_LIBRARIES})

# --- Python bridge module ---
pybind11_add_module(python_bridge src/python_bridge.cpp)

target_link_libraries(python_bridge
    PRIVATE
        ${Python3_LIBRARIES}
        "-framework CoreFoundation"
)
