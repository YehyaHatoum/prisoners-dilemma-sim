#include <numeric>
#include "../include/HardMajority.hpp"

bool HardMajority::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (opponentHistory.empty()) return false; 
    
    int coop = 0;
    for (bool move : opponentHistory) coop += move;
    
    return coop >= opponentHistory.size() - coop; 
}
