#include "Shader.hpp"

#include "Util.hpp"

#include <GLES3/gl3.h>

#include <stdexcept>
#include <string_view>

namespace lwglesw {

Shader::Shader(std::string_view source, Type type) {
  handle_ = glCreateShader(static_cast<GLenum>(type));
  if (handle_ == 0) {
    throw std::runtime_error("Failed to create shader: " +
                             std::string(getGLESErrorName()));
  }

  const char *data = source.data();
  GLint length = static_cast<GLint>(source.size());

  glShaderSource(handle_, 1, &data, &length);
  glCompileShader(handle_);

  int status;
  glGetShaderiv(handle_, GL_COMPILE_STATUS, &status);
  if (status == 0) {
    char infoLog[1024];
    GLsizei length;

    glGetShaderInfoLog(handle_, sizeof(infoLog), &length, infoLog);
    throw std::runtime_error("Failed to compile shader: " +
                             std::string(infoLog));
  }
}

Shader::~Shader() { glDeleteShader(handle_); }

} // namespace lwglesw
