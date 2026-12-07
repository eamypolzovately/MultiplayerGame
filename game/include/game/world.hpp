#pragma once

#include <map>
#include <cstdint>

#include "player.hpp"
#include "player_state.hpp"

namespace game {

class World {
public:
    static constexpr double TICK_RATE = 60.0;
    static constexpr double TICK_DT = 1.0 / TICK_RATE;

    PlayerID spawnPlayer(Vec2 position);

    void removePlayer(PlayerID id);

    void setInput(
        PlayerID id,
        const InputCommand& input
    );

    void update();

    const PlayerState& getPlayerState(PlayerID id) const;

    std::uint64_t getTick() const noexcept;

private:
    std::map<PlayerID, Player> players_;

    PlayerID nextPlayerId_ = 1;
    std::uint64_t tick_ = 0;
};

}