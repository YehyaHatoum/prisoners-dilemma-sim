// Always defect
// Aggressive / Ruthless

#pragma once
#include "../../include/Strategy.hpp"

class AlwaysDefect : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};