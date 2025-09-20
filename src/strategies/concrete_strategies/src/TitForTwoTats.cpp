#include "../include/TitForTwoTats.hpp"

bool TitForTwoTats::makeMove(const std::vector<bool> &opponentHistory, const std::vector<bool> &selfHistory) {
    return opponentHistory.size() < 2 ? true : opponentHistory.back() && opponentHistory[opponentHistory.size() - 2];
}
