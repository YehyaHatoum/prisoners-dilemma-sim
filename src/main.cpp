#include <iostream>
#include <fstream>
#include <memory>
#include <vector>
#include <string>
#include <functional>

#include "common/include/Game.hpp"
#include "common/include/Player.hpp"

#include "strategies/concrete_strategies/include/TitForTat.hpp"
#include "strategies/concrete_strategies/include/AlwaysCooperate.hpp"
#include "strategies/concrete_strategies/include/AlwaysDefect.hpp"
#include "strategies/concrete_strategies/include/Random.hpp"
#include "strategies/concrete_strategies/include/GrimTrigger.hpp"
#include "strategies/concrete_strategies/include/TitForTwoTats.hpp"
#include "strategies/concrete_strategies/include/SuspiciousTitForTat.hpp"
#include "strategies/concrete_strategies/include/GenerousTitForTat.hpp"
#include "strategies/concrete_strategies/include/Pavlov.hpp"
#include "strategies/concrete_strategies/include/Joss.hpp"
#include "strategies/concrete_strategies/include/SoftMajority.hpp"
#include "strategies/concrete_strategies/include/HardMajority.hpp"
#include "strategies/concrete_strategies/include/Prober.hpp"
#include "strategies/concrete_strategies/include/Contrarian.hpp"
#include "strategies/concrete_strategies/include/RevengeDelay.hpp"

using Factory = std::function<std::unique_ptr<Strategy>()>;

int main() {
    std::vector<std::pair<std::string, Factory>> strategies = {
        {"TitForTat", [](){ return std::make_unique<TitForTat>(); }},
        {"AlwaysCooperate", [](){ return std::make_unique<AlwaysCooperate>(); }},
        {"AlwaysDefect", [](){ return std::make_unique<AlwaysDefect>(); }},
        {"Random", [](){ return std::make_unique<Random>(); }},
        {"GrimTrigger", [](){ return std::make_unique<GrimTrigger>(); }},
        {"TitForTwoTats", [](){ return std::make_unique<TitForTwoTats>(); }},
        {"SuspiciousTitForTat", [](){ return std::make_unique<SuspiciousTitForTat>(); }},
        {"GenerousTitForTat", [](){ return std::make_unique<GenerousTitForTat>(); }},
        {"Pavlov", [](){ return std::make_unique<Pavlov>(); }},
        {"Joss", [](){ return std::make_unique<Joss>(); }},
        {"SoftMajority", [](){ return std::make_unique<SoftMajority>(); }},
        {"HardMajority", [](){ return std::make_unique<HardMajority>(); }},
        {"Prober", [](){ return std::make_unique<Prober>(); }},
        {"Contrarian", [](){ return std::make_unique<Contrarian>(); }},
        {"RevengeDelay", [](){ return std::make_unique<RevengeDelay>(); }}
    };

    std::ofstream out("results.csv");
    out << "Strategy1,Strategy2,Score1,Score2\n";

    for (size_t i = 0; i < strategies.size(); ++i) {
        for (size_t j = 0; j < strategies.size(); ++j) {
            auto s1 = strategies[i].second();
            auto s2 = strategies[j].second();

            Player p1(std::move(s1));
            Player p2(std::move(s2));

            Game game(std::move(p1), std::move(p2));
            game.run();
            auto scores = game.getScores();

            out << strategies[i].first << ","
                << strategies[j].first << ","
                << scores.first << ","
                << scores.second << "\n";
        }
    }

    out.close();
    std::cout << "All games completed. Results written to results.csv\n";
    return 0;
}
