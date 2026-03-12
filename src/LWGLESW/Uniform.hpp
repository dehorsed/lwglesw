#pragma once

#include "ShaderProgram.hpp"

#include <GLES3/gl3.h>
#include <glm/glm.hpp>
#include <glm/gtc/type_ptr.hpp>

#include <span>

namespace lwglesw {

class Uniform {
public:
  using handle_type = GLint;

  Uniform(ShaderProgram program, const char *name);

  void setUniform(GLint value) { glUniform1i(location_, value); }
  void setUniform(GLfloat value) { glUniform1f(location_, value); }
  void setUniform(GLuint value) { glUniform1ui(location_, value); }

  void setUniform(std::span<const GLint> values) {
    glUniform1iv(location_, values.size(), values.data());
  }
  void setUniform(std::span<const GLfloat> values) {
    glUniform1fv(location_, values.size(), values.data());
  }
  void setUniform(std::span<const GLuint> values) {
    glUniform1uiv(location_, values.size(), values.data());
  }

  void setUniform(const glm::vec2 &v) { glUniform2f(location_, v.x, v.y); }
  void setUniform(const glm::vec3 &v) { glUniform3f(location_, v.x, v.y, v.z); }
  void setUniform(const glm::vec4 &v) {
    glUniform4f(location_, v.x, v.y, v.z, v.w);
  }

  void setUniform(const glm::ivec2 &v) { glUniform2i(location_, v.x, v.y); }
  void setUniform(const glm::ivec3 &v) {
    glUniform3i(location_, v.x, v.y, v.z);
  }
  void setUniform(const glm::ivec4 &v) {
    glUniform4i(location_, v.x, v.y, v.z, v.w);
  }
  void setUniform(const glm::uvec2 &v) { glUniform2ui(location_, v.x, v.y); }
  void setUniform(const glm::uvec3 &v) {
    glUniform3ui(location_, v.x, v.y, v.z);
  }
  void setUniform(const glm::uvec4 &v) {
    glUniform4ui(location_, v.x, v.y, v.z, v.w);
  }

  void setUniform(const glm::mat2 &m, bool transpose = false) {
    glUniformMatrix2fv(location_, 1, transpose, glm::value_ptr(m));
  }
  void setUniform(const glm::mat3 &m, bool transpose = false) {
    glUniformMatrix3fv(location_, 1, transpose, glm::value_ptr(m));
  }
  void setUniform(const glm::mat4 &m, bool transpose = false) {
    glUniformMatrix4fv(location_, 1, transpose, glm::value_ptr(m));
  }

  void setUniform(std::span<const glm::mat2> matrices, bool transpose = false) {
    if (!matrices.empty())
      glUniformMatrix2fv(location_, matrices.size(), transpose,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat3> matrices, bool transpose = false) {
    if (!matrices.empty())
      glUniformMatrix3fv(location_, matrices.size(), transpose,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat4> matrices, bool transpose = false) {
    if (!matrices.empty())
      glUniformMatrix4fv(location_, matrices.size(), transpose,
                         glm::value_ptr(matrices[0]));
  }

  void setUniform(const glm::mat2x3 &m, bool transpose = false) {
    glUniformMatrix2x3fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }
  void setUniform(const glm::mat3x2 &m, bool transpose = false) {
    glUniformMatrix3x2fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }
  void setUniform(const glm::mat2x4 &m, bool transpose = false) {
    glUniformMatrix2x4fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }
  void setUniform(const glm::mat4x2 &m, bool transpose = false) {
    glUniformMatrix4x2fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }
  void setUniform(const glm::mat3x4 &m, bool transpose = false) {
    glUniformMatrix3x4fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }
  void setUniform(const glm::mat4x3 &m, bool transpose = false) {
    glUniformMatrix4x3fv(location_, 1, transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(m));
  }

  void setUniform(std::span<const glm::mat2x3> matrices,
                  bool transpose = false) {
    glUniformMatrix2x3fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat3x2> matrices,
                  bool transpose = false) {
    glUniformMatrix3x2fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat2x4> matrices,
                  bool transpose = false) {
    glUniformMatrix2x4fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat4x2> matrices,
                  bool transpose = false) {
    glUniformMatrix4x2fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat3x4> matrices,
                  bool transpose = false) {
    glUniformMatrix3x4fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }
  void setUniform(std::span<const glm::mat4x3> matrices,
                  bool transpose = false) {
    glUniformMatrix4x3fv(location_, matrices.size(),
                         transpose ? GL_TRUE : GL_FALSE,
                         glm::value_ptr(matrices[0]));
  }

  GLint location() const { return location_; }

private:
  GLint location_ = -1;
};

} // namespace lwglesw
