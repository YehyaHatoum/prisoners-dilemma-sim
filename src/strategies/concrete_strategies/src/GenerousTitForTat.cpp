#include "../include/GenerousTitForTat.hpp"
#include "../../../common/include/Config.hpp"

bool GenerousTitForTat::makeMove(const std::vector<bool> &opponentHistory, const std::vector<bool> &selfHistory) {
    if (opponentHistory.empty()) return true;
    if (opponentHistory.back()) return true; 
    return Config::getRandomBool(0.1);
}
