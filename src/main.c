#include <stdio.h>

#include "glad/glad.h"
#include "GLFW/glfw3.h"

#define unused (void)

void framebuffer_size_callback(GLFWwindow *window, int w, int h);

int main(void) {
    printf("LOG: initializing glfw\n");

    glfwInit();

    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_ANY_PROFILE);

    GLFWwindow* window = glfwCreateWindow(640, 480, "My Title", NULL, NULL);
    
    if (window == NULL) {
        fprintf(stderr, "ERROR: could not create window\n");
        glfwTerminate();
        return 1;
    }

    printf("LOG: glfw initialized\n");

    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);


    printf("LOG: initializing glad\n");

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        fprintf(stderr, "ERROR: failed to initialize glad\n");
        return 1;
    }

    printf("LOG: glad initialized\n");

    glfwMakeContextCurrent(window);
    glViewport(0, 0, 640, 480);

    while(!glfwWindowShouldClose(window)) {

        glfwSwapBuffers(window);
        glfwPollEvents();

        glClearColor(0.6f, 0.2f, 0.6f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
   }

    glfwTerminate();
    return 0;
}

void framebuffer_size_callback(GLFWwindow *window, int w, int h) {
    unused window;

    glViewport(0, 0, w, h);
}
