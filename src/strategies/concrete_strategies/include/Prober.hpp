// Starts with a specific sequence (e.g. D, C, C) to test opponent’s response.
// Experimental / Sneaky

#pragma once
#include "../../include/Strategy.hpp"

class Prober : public Strategy {
public:
    bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) override;
};