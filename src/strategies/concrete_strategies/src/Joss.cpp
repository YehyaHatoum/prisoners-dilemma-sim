#include "../include/Joss.hpp"
#include "../../../common/include/Config.hpp"

bool Joss::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    if (opponentHistory.empty()) return true;
    if (Config::getRandomBool(0.1)) return false;
    return opponentHistory.back();
}