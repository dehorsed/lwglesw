# LWGLESW - Lightweight OpenGL ES 3.0 Wrapper

A minimal, header-only C++20 wrapper for OpenGL ES 3.0 that simplifies graphics programming without sacrificing performance or control.

## Features

- **Lightweight** - Minimal overhead
- **Modern C++** - RAII concepts, span support
- **Focused** - Just the essentials: shaders, programs, meshes, uniforms
- **GLM support** - Works with GLM for math

## Requirements

- C++20 compatible compiler
- OpenGL ES 3.0 headers and libraries
- CMake 3.16+ (for building tests/examples)
- GLM 0.9.9+

## Using

### Using as CMake subdirectory

```bash
cd /your/project/path
git clone https://github.com/dehorsed/LWGLESW.git
```

Then in your CMake project:

```cmake
add_subdirectory(lwglesw)
target_link_libraries(yourproject lwglesw)
```

