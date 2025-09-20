#pragma once

enum class Payoff : int {
    LoseBig   = 0,  
    Punish    = 1,  
    Reward    = 3,  
    WinBig    = 5   
};