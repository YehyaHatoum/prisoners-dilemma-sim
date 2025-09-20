#include "../include/Player.hpp"
#include "../include/Game.hpp"

#include "Player.hpp"

Player::Player(std::unique_ptr<Strategy> strategy) : strategy(std::move(strategy)) {}

bool Player::decideMove(const std::vector<bool> &opponentMoves, const std::vector<bool> &selfMoves) const {
    return this->strategy->makeMove(opponentMoves, selfMoves);
}
