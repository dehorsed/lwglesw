#pragma once

#include "Vertex.hpp"
#include <GLES3/gl3.h>
#include <span>
#include <stdint.h>

namespace lwglesw {

class Mesh {
public:
  Mesh();
  Mesh(std::span<Vertex> vertices);

  void set(std::span<Vertex> vertices);
  void draw();

  ~Mesh();

private:
  GLuint vbo_;
  uint32_t size_;
};

} // namespace lwglesw
