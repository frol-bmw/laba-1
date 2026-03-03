// ПК_Граф_1_Лаб.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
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

        glClear(GL_COLOR_BUFFER_BIT);
        glClearColor(0.5, 0.5, 0.5, 1.0);

        glColor3f(1.0, 0.0, 0.0);
        glBegin(GL_TRIANGLES);
        glVertex3f(0.0, 0.5, 0.0);
        glVertex3f(0.5, -0.5, 0.0);
        glVertex3f(-0.5, -0.5, 0.0);
        glEnd();

        glfwSwapBuffers(MyWindow);
        glfwPollEvents();

    }

    glfwTerminate();

}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
