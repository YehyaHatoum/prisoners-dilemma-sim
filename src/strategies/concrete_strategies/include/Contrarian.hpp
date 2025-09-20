// Always does the opposite of opponent’s last move.
// Rebellious / Erratic

#pragma once
#include "../../include/Strategy.hpp"

class Contrarian : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};