#include "../include/GrimTrigger.hpp"

bool GrimTrigger::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (!selfHistory.empty() && !selfHistory.back()) return false;
    if (!opponentHistory.empty() && !opponentHistory.back()) return false;
    return true; 
}