#include <array>
#include <string>
#include <vector>
#include <algorithm>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int> result(student_scores.size());
    std::transform(student_scores.begin(), student_scores.end(), result.begin(),
                 [](double x) { return static_cast<int>(x); });
    return result;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    return std::count_if(student_scores.begin(), student_scores.end(), 
                        [](int s) { return s <= 40; });
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    int step = (highest_score - 40) / 4;
    return {41, 41 + step, 41 + 2 * step, 41 + 3 * step};
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    std::vector<std::string> rank;
    for (std::size_t i = 0; i < student_scores.size(); ++i)
        rank.push_back(std::to_string(i + 1) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]));
    return rank;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    auto it = std::find(student_scores.begin(), student_scores.end(), 100);
    if (it == student_scores.end()) return "";
    return student_names[it - student_scores.begin()];
}
