#pragma once

#pragma comment(lib,"opengl32.lib")
#pragma comment(lib,"lib\\glfw3.lib")
#pragma comment(lib,"lib\\glew32s.lib")
#pragma comment(lib,"lib\\glew32.lib")

#define GLEW_STATIC
#include <glew.h>
#include <glfw3.h>
#include <assert.h>
#include <stdio.h>

// window dimensions
#define WINDOW_W 512
#define WINDOW_H 512

bool start_gl();
void stop_gl();
bool check_shader_errors(GLuint shader);
bool check_program_errors(GLuint program);
GLuint create_quad_vao();
GLuint create_quad_program();

extern GLFWwindow* window;

