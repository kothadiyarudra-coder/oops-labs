#include <fstream>
#include <iostream>

int main() {
    std::ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        std::cerr << "Could not open input.txt\n";
        return 1;
    }

    std::ofstream outputFile("output.txt");
    if (!outputFile.is_open()) {
        std::cerr << "Could not open output.txt\n";
        return 1;
    }

    char ch;
    bool previousWasSpace = false;

    while (inputFile.get(ch)) {
        if (ch == ' ') {
            if (!previousWasSpace) {
                outputFile.put(ch);
            }
            previousWasSpace = true;
        } else {
            outputFile.put(ch);
            previousWasSpace = false;
        }
    }

    if (inputFile.bad() || !outputFile) {
        std::cerr << "An error occurred while reading or writing files.\n";
        return 1;
    }
    return 0;
}