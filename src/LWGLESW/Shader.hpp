#pragma once

#include <GLES3/gl3.h>

#include <string_view>

namespace lwglesw {

class Shader {
public:
  enum class Type { Vertex = GL_VERTEX_SHADER, Fragment = GL_FRAGMENT_SHADER };

  using handle_type = GLuint;

  Shader(std::string_view source, Type type);
  ~Shader();

  handle_type handle() { return handle_; };

private:
  handle_type handle_;

  static constexpr const char *tag_ = "SHADER";
};

} // namespace lwglesw
