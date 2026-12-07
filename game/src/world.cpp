#include "world.hpp"

namespace game {

PlayerID World::spawnPlayer(Vec2 position) {
    PlayerID id = nextPlayerId_++;

    players_.try_emplace(id, id, position);

    return id;
}


void World::removePlayer(PlayerID id) {
    players_.erase(id);
}


void World::setInput(PlayerID id, const InputCommand& input) {
    auto it = players_.find(id);

    if (it != players_.end()) {
        it->second.setInput(input);
    }
}


void World::update() {
    for (auto& [id, player] : players_) {
        player.update(static_cast<float>(TICK_DT));
    }

    ++tick_;
}


const PlayerState& World::getPlayerState(PlayerID id) const {
    return players_.at(id).getState();
}


std::uint64_t World::getTick() const noexcept {
    return tick_;
}

}