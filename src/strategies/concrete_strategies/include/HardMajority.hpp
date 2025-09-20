// Defects if opponent has defected more than cooperated.
// Statistical / Punitive

#pragma once
#include "../../include/Strategy.hpp"

class HardMajority : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};