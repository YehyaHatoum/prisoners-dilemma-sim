#include "../include/Prober.hpp"

bool Prober::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    size_t round = selfHistory.size();
    if (!round) return false;
    if (round == 1 || round == 2) return true; 
    if (opponentHistory.empty()) return true;
    return opponentHistory.back(); 
}
