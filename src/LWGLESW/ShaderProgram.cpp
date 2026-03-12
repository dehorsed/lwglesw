#include "ShaderProgram.hpp"

#include "Util.hpp"

#include <GLES3/gl3.h>

#include <stdexcept>

namespace lwglesw {

ShaderProgram::ShaderProgram(Shader fragment, Shader vertex) {
  handle_ = glCreateProgram();
  if (handle_ == 0) {
    throw std::runtime_error("Failed to create shader program: " +
                             std::string(getGLESErrorName()));
  }

  glAttachShader(handle_, fragment.handle());
  glAttachShader(handle_, vertex.handle());

  int status;
  char infoLog[1024];
  GLsizei length;

  glLinkProgram(handle_);
  glGetShaderiv(handle_, GL_LINK_STATUS, &status);
  if (status == 0) {

    glGetShaderInfoLog(handle_, sizeof(infoLog), &length, infoLog);
    throw std::runtime_error("Failed to link shader program: " +
                             std::string(infoLog));
  }

  glValidateProgram(handle_);
  glGetShaderiv(handle_, GL_VALIDATE_STATUS, &status);
  if (status == 0) {
    glGetShaderInfoLog(handle_, sizeof(infoLog), &length, infoLog);
    throw std::runtime_error("Failed to validate shader program: " +
                             std::string(infoLog));
  }
}

ShaderProgram::~ShaderProgram() { glDeleteProgram(handle_); }

void ShaderProgram::bind() { glUseProgram(handle_); }

} // namespace lwglesw
