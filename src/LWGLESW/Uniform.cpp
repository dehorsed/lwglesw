#include "Uniform.hpp"

#include <GLES3/gl3.h>

#include <stdexcept>

namespace lwglesw {

Uniform::Uniform(ShaderProgram program, const char *name) {
  location_ = glGetUniformLocation(program.handle(), name);
  if (location_ == -1) {
    throw std::runtime_error("Failed to find uniform '" + std::string(name) +
                             '\'');
  }
}

} // namespace lwglesw