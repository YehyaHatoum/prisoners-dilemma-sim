// Chooses randomly between cooperate and defect.
// Chaotic / Unpredictable

#pragma once
#include "../../include/Strategy.hpp"

class Random : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};