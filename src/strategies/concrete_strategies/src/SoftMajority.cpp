#include <numeric>
#include "../include/SoftMajority.hpp"

bool SoftMajority::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (opponentHistory.empty()) return true; 

    int coop = 0;
    for (bool move : opponentHistory) coop += move;
    
    return coop >= opponentHistory.size() - coop; 
}
