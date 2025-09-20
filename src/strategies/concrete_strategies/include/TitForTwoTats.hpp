// Cooperates unless opponent defects twice in a row.
// Tolerant / Patient

#pragma once
#include "../../include/Strategy.hpp"

class TitForTwoTats : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};