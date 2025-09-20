#include "../include/TitForTat.hpp"

bool TitForTat::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    return opponentHistory.empty() ? true : opponentHistory.back();
}
