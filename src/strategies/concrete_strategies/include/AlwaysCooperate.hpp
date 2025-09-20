// Always Cooperate
// Naïve / Peaceful

#pragma once
#include "../../include/Strategy.hpp"

class AlwaysCooperate : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};