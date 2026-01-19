cmake_minimum_required(VERSION 4.1)
project(CoffeeBrains LANGUAGES C CXX)

include(FetchContent)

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


# GLFW - Windows Library
FetchContent_Declare(
        glfw
        GIT_REPOSITORY https://github.com/glfw/glfw.git
        GIT_TAG 3.3.8
)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_INSTALL OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(glfw)

add_executable(
        CoffeeBrains main.cpp
        src/core/logging.cpp
        src/core/math.cpp
        src/core/transform.h
        src/core/window.h
        src/core/window.cpp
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
        glfw
)