#include <iostream>
#include <glad/glad.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <spdlog/spdlog.h>
#include "src/core/logging.h"


int main(int argc, char *argv[]) {
    std::cout << "Hello, world!" << '\n';
    spdlog::info("Hello, world! From spdlog.");
    CoffeeBrainsEngine::Logging::CORE_INFO("Hello, world! From spdlog wrapper.");

    // Glad Test
    // TODO: Will fail ATM, need to initialize a window library and create a window context.
    if (!gladLoadGL()) {
        spdlog::error("Failed to initialize GLAD");
    } else {
        spdlog::info("GLAD initialized successfully!");
    }

    // GLM Test
    glm::vec3 vector(1.0f, 2.0f, 3.0f);
    glm::mat4 matrix = glm::translate(glm::mat4(1.0f), vector);
    spdlog::info("GLM test: Vector ({}, {}, {})", vector.x, vector.y, vector.z);
    spdlog::info("GLM test: Matrix translation applied successfully.");

    return 0;
}
