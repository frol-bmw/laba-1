//
#define GLFW_DLL
#define GLEW_DLL

#include <iostream>
#include "GL/glew.h"
#include "GLFW/glfw3.h"

int main()
{
    std::cout << "Hello World!\n";

    glfwInit();
    if (!glfwInit()) {
        fprintf(stderr, "flFw ERROR: \n");
        return -1;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1.0);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0.0);
    //glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
    //glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* MyWindow;
    MyWindow = glfwCreateWindow(512, 512, "Mywindow", NULL, NULL);

    if (!MyWindow) {
        glfwTerminate();
        return -2;
    }

    glfwMakeContextCurrent(MyWindow);

    glewInit();
    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "GLEW ERROR: \n", glewGetErrorString(ret));
        return -3;
    }

    while (!glfwWindowShouldClose(MyWindow)) {
        glClearColor(1.0f, 0.2f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glColor3f(0.4f, 1.0f, 0.4f);

        glBegin(GL_POLYGON);
        int sides = 6;
        float radius = 0.5f;
        float angleStep = 2.0f * 3.1415926f / sides;
        float startAngle = 3.1415926f / 2.0f;

        for (int i = 0; i < sides; ++i) {
            float angle = startAngle + i * angleStep;
            float x = radius * cos(angle);
            float y = radius * sin(angle);
            glVertex3f(x, y, 0.0f);
        }
        glEnd();

        glfwSwapBuffers(MyWindow);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}