#include "../include/Pavlov.hpp"

bool Pavlov::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (selfHistory.empty() || opponentHistory.empty()) return true; 
    if (selfHistory.back() ==  opponentHistory.back()) return selfHistory.back();
    else return !selfHistory.back();
}
