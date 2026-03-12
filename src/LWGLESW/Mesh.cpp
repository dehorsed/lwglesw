#include "Mesh.hpp"
#include <GLES3/gl3.h>
#include <span>

namespace lwglesw {

Mesh::Mesh() { glGenBuffers(1, &vbo_); }
Mesh::Mesh(std::span<Vertex> vertices) : Mesh() { set(vertices); }
Mesh::~Mesh() { glDeleteBuffers(1, &vbo_); }

void Mesh::set(std::span<Vertex> vertices) {
  size_ = vertices.size();
  glBindBuffer(GL_ARRAY_BUFFER, vbo_);
  glBufferData(GL_ARRAY_BUFFER, vertices.size_bytes(), vertices.data(),
               GL_STATIC_DRAW);
}

void Mesh::draw() {
  glEnableVertexAttribArray(0);

  glBindBuffer(GL_ARRAY_BUFFER, vbo_);
  glVertexAttribPointer(0, 3, GL_FLOAT, false, sizeof(Vertex), NULL);
  glDrawArrays(GL_TRIANGLES, 0, size_);

  glDisableVertexAttribArray(0);
}

} // namespace lwglesw
