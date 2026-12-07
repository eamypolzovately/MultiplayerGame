#pragma once

#include <math.h>

namespace game{

struct Vec2{
    float x = 0.0f;
    float y = 0.0f;

    Vec2 operator+(const Vec2& other) const noexcept{
        return {x + other.x, y + other.y};
    };

    Vec2 operator-(const Vec2& other) const noexcept{
        return {x - other.x, y - other.y};
    };

    Vec2 operator*(float scale) const noexcept{
        return {x * scale, y * scale};
    }

    float length() const noexcept{
        return std::hypot(x, y);
    }

    Vec2 normalized() const noexcept {
        float len = length();

        if (len == 0.f || !std::isfinite(len))
            return {};

        return {x / len, y / len};
    }

};

}