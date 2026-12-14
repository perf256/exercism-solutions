#pragma once

#include <string>

namespace star_map {
enum class System {
    Sol,
    BetaHydri,
    EpsilonEridani,
    AlphaCentauri,
    DeltaEridani,
    Omicron2Eridani
};
}  // namespace star_map

namespace heaven {
class Vessel {
  public:
    Vessel(std::string name, int generation,
           star_map::System current_system = star_map::System::Sol);

    Vessel replicate(std::string new_name);
    void make_buster() { ++busters; }
    bool shoot_buster() {
        if (busters > 0) {
            --busters;
            return true;
        }
        return false;
    }
    
    std::string name;
    int generation;
    star_map::System current_system;
    int busters{0};
};

inline bool in_the_same_system(const Vessel& first, const Vessel& second) {
    return first.current_system == second.current_system;
}

inline std::string get_older_bob(const Vessel& first, const Vessel& second) {
    return first.generation < second.generation ? first.name : second.name;
}
}  // namespace heaven