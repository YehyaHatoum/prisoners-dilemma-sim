#pragma once
#include <vector>
#include <utility>

#include "Player.hpp"

class Game {
private:
    Player player1;
    Player player2;

    std::vector<bool> movesP1; 
    std::vector<bool> movesP2; 
    int score1 = 0;
    int score2 = 0;

    void recordRound(bool move1, bool move2);
    void calcScore(bool, bool);

public:
    Game(Player&&, Player&&);

    void run();
    std::pair<int, int> getScores() const;

    const std::vector<bool>& getMovesP1() const;
    const std::vector<bool>& getMovesP2() const;
};