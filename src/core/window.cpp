// Hardware Handshake

#include "window.h"

#include <format>

#include "logging.h"

namespace CoffeeBrainsEngine::Window {
    Window::Window(const WindowProps& props) {
        Init(props);
    }

    Window::~Window() {
        Shutdown();
    }

    void Window::Init(const WindowProps& props) {
        m_Data.Title = props.Title;
        m_Data.Width = props.Width;
        m_Data.Height = props.Height;

        if (!glfwInit()) {
            Logging::CLIENT_ERROR("GLFW Failed to Initialize.");
        }

        // OpenGL 4.1 Profile
        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
        glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

#ifdef __APPLE__ // For MacOS Compatibility
        glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif


        m_Window = glfwCreateWindow(
            static_cast<int>(props.Width),
            static_cast<int>(props.Height),
            m_Data.Title.c_str(),
            nullptr,
            nullptr
            );

        glfwMakeContextCurrent(m_Window);

        // Initialize GLAD
        int status = gladLoadGLLoader(reinterpret_cast<GLADloadproc>(glfwGetProcAddress));
        if (!status) {
            Logging::CORE_INFO("GLAD Failed to Initialize.");
        }
        std::string logMsg = std::format("Window Created: {0} {1} {2}", props.Title, props.Width, props.Height);
        Logging::CORE_INFO(logMsg.c_str());

        if (!m_Window) {
            Logging::CLIENT_ERROR("Window Failed to Initialize.");
        }

    }

    // Heart beat, will update a window per frame.
    void Window::OnUpdate() {
        glfwPollEvents();
        glfwSwapBuffers(m_Window);
    }

    void Window::Shutdown() {
        glfwDestroyWindow(m_Window);
        glfwTerminate();
    }
}
