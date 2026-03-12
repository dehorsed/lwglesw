#pragma once

#include "Shader.hpp"

#include <GLES3/gl3.h>

namespace lwglesw {

class ShaderProgram {
public:
  using handle_type = GLuint;

  ShaderProgram();
  ShaderProgram(Shader fragment, Shader vertex);
  ~ShaderProgram();

  void bind();

  handle_type handle() { return handle_; };

private:
  handle_type handle_;
};

} // namespace lwglesw
