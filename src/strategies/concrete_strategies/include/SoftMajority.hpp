// Cooperates if opponent has cooperated more than defected overall.
// Statistical / Fair

#pragma once
#include "../../include/Strategy.hpp"

class SoftMajority : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};