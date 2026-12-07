#pragma once 

#include "player_state.hpp"
#include "input_command.hpp"
#include "vec2.hpp"

namespace game{

class Player{
public:
    Player(PlayerID id, Vec2 position);
    
    void setInput(const InputCommand& input) noexcept;

    void update(float dt) noexcept;

    const PlayerState& getState() const noexcept;


private:
    PlayerState state_;
    InputCommand input_;

    float speed_ = 200.f;
};

}