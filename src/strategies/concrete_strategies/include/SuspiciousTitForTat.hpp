// Starts with defect, then mimics opponent’s last move.
// Guarded / Defensive

#pragma once
#include "../../include/Strategy.hpp"

class SuspiciousTitForTat : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};