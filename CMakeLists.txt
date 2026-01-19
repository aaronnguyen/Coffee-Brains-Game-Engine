cmake_minimum_required(VERSION 4.1)
project(CoffeeBrains LANGUAGES C CXX)

# Set the compiler standard
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 20)
# Above is treated as a hard requirement, but if compiler has no feature, will be ignored.
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include GLAD - OpenGL Loader
add_library(
        GLAD
        external/glad.c
)
target_include_directories(
        GLAD
        PUBLIC
        include
)

# GLM - Mathematics Library (header-only)
add_library(GLM INTERFACE)
target_include_directories(
        GLM
        INTERFACE
        include
)

add_executable(
        CoffeeBrains main.cpp
        src/core/logging.cpp
        src/core/math.cpp
        src/core/transform.h
)

include(FetchContent)
FetchContent_Declare(
        spdlog
        GIT_REPOSITORY https://github.com/gabime/spdlog.git
        GIT_TAG v1.x
)
FetchContent_MakeAvailable(spdlog)

target_link_libraries(CoffeeBrains
        PRIVATE
        spdlog::spdlog
        GLAD
        GLM
)