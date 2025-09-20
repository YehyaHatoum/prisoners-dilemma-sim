// Tit for Tat with a small chance of random defection.
// Deceptive / Provocative

#pragma once
#include "../../include/Strategy.hpp"

class Joss : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};