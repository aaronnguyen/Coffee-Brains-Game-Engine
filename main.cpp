#include <iostream>
#include <glad/glad.h>
#include <spdlog/spdlog.h>
#include "src/core/logging.h"
#include "src/core/math.h"
#include "src/core/transform.h"
#include "src/core/window.h"


int main(int argc, char *argv[]) {
    std::cout << "Hello, world!" << '\n';
    spdlog::info("Hello, world! From spdlog.");
    CoffeeBrainsEngine::Logging::CORE_INFO("Hello, world! From spdlog wrapper.");

    // Glad Test (TODO: move to unit test)
    // TODO: Will fail ATM, need to initialize a window library and create a window context.
    // TODO: add a specific validation
    if (!gladLoadGL()) {
        spdlog::error("Failed to initialize GLAD");
    } else {
        spdlog::info("GLAD initialized successfully!");
    }

    // GLM Test (TODO: move to unit test)
    CoffeeBrainsEngine::Math::Vec3 vector(1.0f, 2.0f, 3.0f);
    CoffeeBrainsEngine::Math::Mat4 matrix = CoffeeBrainsEngine::Math::Translate(CoffeeBrainsEngine::Math::Mat4(1.0f), vector);
    spdlog::info("GLM test: Vector ({}, {}, {})", vector.x, vector.y, vector.z);
    // TODO: add a specific validation
    spdlog::info("GLM test: Matrix translation applied successfully.");

    // Transform Test (TODO: move to unit test)
    CoffeeBrainsEngine::Transform transform;
    transform.Translation = { 1.0f, 2.0f, 3.0f };
    transform.Rotation = { 0.0f, 90.0f, 0.0f };
    transform.Scale = { 2.0f, 2.0f, 2.0f };

    CoffeeBrainsEngine::Math::Mat4 localTransform = transform.GetLocalTransform();
    // TODO: add a specific validation
    spdlog::info("Transform test: Local transform matrix calculated successfully.");

    // Window Test

    // TODO: see how this is implemented
    // CoffeeBrainsEngine::Logging::Init();

    CoffeeBrainsEngine::Window::Window window(CoffeeBrainsEngine::Window::WindowProps("Engine Test v0.1", 1280, 720));

    // Game Loop
    while (!window.ShouldClose()) {
        // 1. Render Commands Here
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        // 2. Update Commands Here (Swap Buffers and Poll Events)
        window.OnUpdate();
    }

    return 0;
}
