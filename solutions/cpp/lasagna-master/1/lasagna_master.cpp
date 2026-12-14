#include "lasagna_master.h"

#include <algorithm>
#include <utility>

namespace lasagna_master {

// TODO: add your solution here

int preparationTime(const std::vector<std::string>& layers, int avg_lay_time) {
    return static_cast<int>(layers.size()) * avg_lay_time;
}

amount quantities(const std::vector<std::string>& layers) {
    int noodles = 50 * static_cast<int>(std::count(layers.begin(), layers.end(), "noodles"));
    double sauce = 0.2 * static_cast<double>(std::count(layers.begin(), layers.end(), "sauce"));
    return amount{noodles, sauce};
}

void addSecretIngredient(std::vector<std::string>& myList, const std::vector<std::string>& friendsList) {
    myList.back() = friendsList.back();
}

void addSecretIngredient(std::vector<std::string>& myList, std::string secretIngredient) {
    myList.back() = std::move(secretIngredient);
}

std::vector<double> scaleRecipe(const std::vector<double>& quantities, int portions) {
    std::vector<double> result;
    result.reserve(quantities.size());
    for (double x : quantities) 
        result.push_back(x * portions / 2.0);
    return result;
}
    
}  // namespace lasagna_master
