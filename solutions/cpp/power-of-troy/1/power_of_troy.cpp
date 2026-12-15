#include "power_of_troy.h"

#include <memory>

namespace troy {

void give_new_artifact(human& h, const std::string& art_name) {
    h.possession = std::make_unique<artifact>(art_name);
}

void exchange_artifacts(std::unique_ptr<artifact>& first,
                        std::unique_ptr<artifact>& second) {
    std::swap(first, second);
}

void manifest_power(human& h, const std::string& p) {
    h.own_power = std::make_shared<power>(p);
}

void use_power(human& caster, human& target) {
    target.influenced_by = caster.own_power;
}

int power_intensity(human& h) {
    return h.own_power.use_count();
}


}  // namespace troy
