#include "game/player.hpp"

namespace game{

Player::Player(PlayerID id, Vec2 position)
 : state_({id, position, {}}){};

void Player::setInput(const InputCommand& input) noexcept{
    input_ = input;
}

void Player::update(float dt) noexcept{
    Vec2 direction = input_.movement.normalized();

    state_.velocity = direction * speed_;

    state_.position = state_.position + state_.velocity * dt;
}

const PlayerState& Player::getState() const noexcept{
    return state_;
};

}