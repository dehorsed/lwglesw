cmake_minimum_required(VERSION 3.27)
project(LWGLESW VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(LWGLESW_BUILD_SHARED "Build shared library" OFF)

find_package(OpenGL REQUIRED)
find_package(glm REQUIRED)

file(GLOB LWGLESW_SOURCES src/LWGLESW/*.cpp)

if(LWGLESW_BUILD_SHARED)
    add_library(lwglesw SHARED ${LWGLESW_SOURCES})
else()
    add_library(lwglesw STATIC ${LWGLESW_SOURCES})
endif()

target_include_directories(lwglesw PUBLIC src)
