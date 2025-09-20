// Cooperates until opponent defects once—then defects forever.
// Harsh / Unforgiving

#pragma once
#include "../../include/Strategy.hpp"

class GrimTrigger : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};