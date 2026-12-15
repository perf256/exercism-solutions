#include "speedywagon.h"

namespace speedywagon {

// Enter your code below:

// Please don't change the interface of the uv_light_heuristic function
int uv_light_heuristic(std::vector<int>* data_array) {
    double avg{};
    for (auto element : *data_array) {
        avg += element;
    }
    avg /= data_array->size();
    int uv_index{};
    for (auto element : *data_array) {
        if (element > avg) ++uv_index;
    }
    return uv_index;
}

bool connection_check(pillar_men_sensor* sensor) {
    return sensor != nullptr;
}

int activity_counter(pillar_men_sensor* sensors, int size) {
    int sum = 0;
    for(const auto* p = sensors; p < sensors + size; ++p)
        sum += p->activity;
    return sum;
}

bool alarm_control(pillar_men_sensor* sensors) {
    if (sensors == nullptr) return false;
    return sensors->activity > 0;
}

bool uv_alarm(pillar_men_sensor* sensors) {
    if (sensors == nullptr) return false;
    return uv_light_heuristic(&sensors->data) > sensors->activity;
}

}  // namespace speedywagon
