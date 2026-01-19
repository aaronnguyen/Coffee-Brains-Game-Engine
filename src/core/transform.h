// Using Entity-Component-System.
// Easier to edit a base and store the transformation, than store the transformation, then try to figure out
// how much of a transformation it needs to apply to get the result we want.
// TODO: Confirm this assumption is the case

#ifndef COFFEEBRAINS_TRANSFORM_H
#define COFFEEBRAINS_TRANSFORM_H
#include "math.h"

namespace CoffeeBrainsEngine {
    struct Transform {
        Math::Vec3 Translation = { 0.0f, 0.0f, 0.0f };
        Math::Vec3 Rotation = { 0.0f, 0.0f, 0.0f };  // Euler angles in degrees
        Math::Vec3 Scale = { 1.0f, 1.0f, 1.0f };

        Math::Mat4 GetLocalTransform() const {
            Math::Mat4 rotation = glm::toMat4(Math::Quat(glm::radians(Rotation)));

            return Math::Translate(Math::Mat4(1.0f), Translation) * rotation * Math::Scale(Math::Mat4(1.0f), Scale);
        }
    };
}

#endif //COFFEEBRAINS_TRANSFORM_H