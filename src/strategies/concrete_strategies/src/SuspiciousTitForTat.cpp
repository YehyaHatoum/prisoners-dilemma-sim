#include "../include/SuspiciousTitForTat.hpp"

bool SuspiciousTitForTat::makeMove(const std::vector<bool> &opponentHistory, const std::vector<bool> &selfHistory) {
    return opponentHistory.empty() ? false : opponentHistory.back();
}
