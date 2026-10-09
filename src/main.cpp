#include "util/reverse.hpp"
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    std::string text_to_reverse = "";

    for (int i = 1; i < argc; ++i) {
        if (std::string(argv[i]) == "--text" && i + 1 < argc) {
            text_to_reverse = argv[i + 1];
            break;
        }
    }

    if (text_to_reverse.empty()) {
        std::cerr << "Error: Use --text \"your text\"" << std::endl;
        return 1;
    }

    std::cout << util::reverse_text(text_to_reverse);
    return 0;
}
