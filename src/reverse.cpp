#include <algorithm>
#include "util/reverse.hpp"

namespace util {
    std::string reverse_text(const std::string& input) {
        std::string result = input;
        std::reverse(result.begin(), result.end());
        return result;
    }
}
