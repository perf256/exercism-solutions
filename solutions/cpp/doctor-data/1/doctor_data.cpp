// ERROR: FILE CORRUPTED. Please supply valid C++ Code.
#include "doctor_data.h"

#include <utility>

heaven::Vessel::Vessel(std::string name, int generation, star_map::System current_system) :
                       name(std::move(name)), generation(generation), current_system(current_system) {}

heaven::Vessel heaven::Vessel::replicate(std::string new_name) {
    return Vessel(std::move(new_name), ++generation);
}