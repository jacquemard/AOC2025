#include <iostream>
#include <fstream>
#include <string>
#include <vector>

std::string readInput(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return "";
    }

    std::string content;
    std::string line;
    while (std::getline(file, line)) {
        content += line + "\n";
    }
    return content;
}

void part1(const std::string& input) {
    std::cout << "Part 1: " << std::endl;
    // TODO: Implement part 1
}

void part2(const std::string& input) {
    std::cout << "Part 2: " << std::endl;
    // TODO: Implement part 2
}

int main() {
    std::string input = readInput("input.txt");

    if (input.empty()) {
        std::cerr << "No input data" << std::endl;
        return 1;
    }

    part1(input);
    part2(input);

    return 0;
}
