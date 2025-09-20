#include "../include/RevengeDelay.hpp"

bool RevengeDelay::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    static const int MEMORY = 3;   
    static const int THRESHOLD = 2; 

    if (opponentHistory.empty()) return true; 

    int recentDefects = 0;
    int count = std::min(MEMORY, (int)opponentHistory.size());
    for (int i = opponentHistory.size() - count; i < (int)opponentHistory.size(); ++i) if (!opponentHistory[i]) ++recentDefects;
    

    if (recentDefects >= THRESHOLD) return false; 
    return true; 
}
