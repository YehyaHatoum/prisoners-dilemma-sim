#pragma once
#include <vector>

class Strategy {
public:
    virtual ~Strategy() = default;
    virtual bool makeMove(const std::vector<bool>& opponentHistory, const std::vector<bool>& selfHistory) = 0;
};