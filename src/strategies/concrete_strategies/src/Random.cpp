#include <random>
#include "../include/Random.hpp"
#include "../../../common/include/Config.hpp"

bool Random::makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) {
    return Config::getRandomBool(0.5);
}
