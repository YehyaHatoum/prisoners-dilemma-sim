// Repeats last move if it was successful; switches otherwise.
// Adaptive / Opportunistic

#pragma once
#include "../../include/Strategy.hpp"

class Pavlov : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};