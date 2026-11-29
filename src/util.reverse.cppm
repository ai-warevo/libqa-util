module;

#include <string>
#include <algorithm>

export module util.reverse;

export namespace util {
    inline std::string reverse_text(std::string const& input) {
        std::string result = input;
        std::reverse(result.begin(), result.end());
        return result;
    }
}
