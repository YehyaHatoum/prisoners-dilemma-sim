// Like Tit for Tat, but occasionally forgives a defection.
// Forgiving / Strategic

#pragma once
#include "../../include/Strategy.hpp"

class GenerousTitForTat : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};