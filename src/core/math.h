// Math Wrapper for all math functions.
// Purpose: Make it easier to switch between math libraries if needed.

#ifndef COFFEEBRAINS_MATH_H
#define COFFEEBRAINS_MATH_H

// Useful if you ever do switch to Vulkan or Metal (MacOS)
// TODO: What does this mean for our code?
#define GLM_FORCE_DEPTH_ZERO_TO_ONE

#define GLM_ENABLE_EXPERIMENTAL
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <glm/gtx/quaternion.hpp>

namespace CoffeeBrainsEngine::Math {

    using Vec2 = glm::vec2;
    using Vec3 = glm::vec3;
    using Vec4 = glm::vec4;

    using Mat3 = glm::mat3;
    using Mat4 = glm::mat4;

    using Quat = glm::quat;

    inline Mat4 Perspective(float fov, float aspect, float near, float far) {
        return glm::perspective(glm::radians(fov), aspect, near, far);
    }
    inline Mat4 Translate(const Mat4& matrix, const Vec3& translation) {
        return glm::translate(matrix, translation);
    }
    inline Mat4 Rotate(const Mat4& matrix, float degrees, const Vec3& axis) {
        return glm::rotate(matrix, glm::radians(degrees), axis);
    }
    inline Mat4 Scale(const Mat4& matrix, const Vec3& scale) {
        return glm::scale(matrix, scale);
    }
    
}


#endif //COFFEEBRAINS_MATH_H