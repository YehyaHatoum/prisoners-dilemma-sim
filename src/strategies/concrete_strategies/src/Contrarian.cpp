#include "../include/Contrarian.hpp"

bool Contrarian::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (opponentHistory.empty()) return false;
    return !opponentHistory.back();
}
