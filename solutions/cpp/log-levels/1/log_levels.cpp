#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
    std::size_t space_pos = line.find(": ");
    return  line.substr(space_pos + 2);
}

std::string log_level(std::string line) {
    // return the log level
    std::size_t bracket_pos = line.find("]");
    return line.substr(1, bracket_pos - 1);
}

std::string reformat(std::string line) {
    // return the reformatted message
    return message(line) + " (" + log_level(line) + ")";
}
}  // namespace log_line
