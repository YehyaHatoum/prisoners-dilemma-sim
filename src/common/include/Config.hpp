#pragma once
#include <random>

struct Config {
    inline static int RoundsPerGame = 200;

    inline static std::mt19937 gen{std::random_device{}()};
    inline static std::bernoulli_distribution dis{0.5};
    inline static std::bernoulli_distribution dis_10{0.1};

    static bool getRandomBool(double p) {
        if (p == 0.5) {
            return dis(gen);
        } else if (p == 0.1) {
            return dis_10(gen);
        } else {
            std::bernoulli_distribution d(p);
            return d(gen);
        }
    }
};
