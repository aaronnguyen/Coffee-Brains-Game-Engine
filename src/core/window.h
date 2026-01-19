//
// Created by Aaron on 1/19/2026.
//

#ifndef COFFEEBRAINS_WINDOW_H
#define COFFEEBRAINS_WINDOW_H
#include <string>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

// To be used in source
#include "logging.h"

namespace CoffeeBrainsEngine::Window {


    struct WindowProps {
        std:: string Title;
        uint32_t Width;
        uint32_t Height;

        WindowProps(
            const std::string &title = "CoffeeBrains Engine",
            uint32_t width = 1280,
            uint32_t height = 720)
        : Title(title), Width(width), Height(height) {}
    };

    class Window {
    public:
        Window(const WindowProps& props);
        ~Window();

        void OnUpdate();
        bool ShouldClose() const {
            return glfwWindowShouldClose(m_Window);
        }

        uint32_t GetWidth() const { return m_Data.Width; }
        uint32_t GetHeight() const { return m_Data.Height; }

    private:
        void Init(const WindowProps& props);
        void Shutdown();

        GLFWwindow* m_Window;

        struct WindowData {
            std::string Title;
            uint32_t Width;
            uint32_t Height;
        };

        WindowData m_Data;
    };

}


#endif //COFFEEBRAINS_WINDOW_H