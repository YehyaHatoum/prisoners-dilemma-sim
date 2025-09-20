// Revenge Delay
// Hesitant retaliator with a memory buffer

#pragma once
#include "../../include/Strategy.hpp"

class RevengeDelay : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};