// Always repeat the opponents latest move (cooperate if it's the first move).
// Forgiving / Reactive

#pragma once
#include "../../include/Strategy.hpp"

class TitForTat : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};