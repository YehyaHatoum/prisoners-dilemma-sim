#include "../include/Game.hpp"
#include "../include/Payoff.hpp"
#include "../include/Config.hpp"

Game::Game(Player&& p1, Player&& p2) : player1(std::move(p1)), player2(std::move(p2)) {
    movesP1.reserve(Config::RoundsPerGame);
    movesP2.reserve(Config::RoundsPerGame);
}

void Game::run(){
    for (int i = 0; i < Config::RoundsPerGame; ++i){
        bool move1 = this->player1.decideMove(this->getMovesP2(), this->getMovesP1());
        bool move2 = this->player2.decideMove(this->getMovesP1(), this->getMovesP2());
        recordRound(move1, move2);
    }
}

std::pair<int, int> Game::getScores() const{
    return std::make_pair(this->score1, this->score2);
}

const std::vector<bool>& Game::getMovesP1() const{
    return this->movesP1;
}

const std::vector<bool>& Game::getMovesP2() const{
    return this->movesP2;
}

void Game::recordRound(bool move1, bool move2){
    calcScore(move1, move2);
    this->movesP1.emplace_back(move1); 
    this->movesP2.emplace_back(move2); 
}

void Game::calcScore(bool move1, bool move2){
    if (move1 && move2) {
        score1 += static_cast<int> (Payoff::Reward);
        score2 += static_cast<int> (Payoff::Reward);
    } else if (move1 && !move2) {
        score2 += static_cast<int> (Payoff::WinBig);
    } else if (move2 && !move1) {
        score1 += static_cast<int> (Payoff::WinBig);
    }
    else {
        score1 += static_cast<int> (Payoff::Punish);
        score2 += static_cast<int> (Payoff::Punish);
    }
}
