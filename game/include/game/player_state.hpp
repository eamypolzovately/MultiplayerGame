#pragma once

#include <cstdint>
#include "vec2.hpp"

namespace game{

using PlayerID = std::uint32_t;

struct PlayerState{
    PlayerID id = 0;

    Vec2 position;
    Vec2 velocity;
};

}