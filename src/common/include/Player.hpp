#pragma once
#include <memory>
#include "../../strategies/include/Strategy.hpp"

class Game;

class Player {
private:
    std::unique_ptr<Strategy> strategy;

public:
    Player(std::unique_ptr<Strategy> strat);

    bool decideMove(const std::vector<bool> &opponentMoves, const std::vector<bool> &selfMoves) const;
};