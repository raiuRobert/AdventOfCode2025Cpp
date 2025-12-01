// Advent of Code C++ Project - Day 1
// This program reads input from a file and processes it for two parts of the Advent of Code challenge

// Include necessary headers for file I/O and string/vector manipulation
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

// Function to implement the logic for part 1 of the problem
void part1(const std::vector<std::string>& input) {
    // Implement the logic for part 1 here
}

// Function to implement the logic for part 2 of the problem
void part2(const std::vector<std::string>& input) {
    // Implement the logic for part 2 here
}

int main() {
    std::ifstream inputFile1("day1_input_part1.txt");
    if (!inputFile1.is_open()) {
        std::cerr << "Error opening input file for part 1!" << std::endl;
        return 1;
    }

    std::vector<std::string> inputLinesPart1;
    std::string line;
    while (std::getline(inputFile1, line)) {
        inputLinesPart1.push_back(line);
    }
    inputFile1.close();

    std::ifstream inputFile2("day1_input_part2.txt");
    if (!inputFile2.is_open()) {
        std::cerr << "Error opening input file for part 2!" << std::endl;
        return 1;
    }

    std::vector<std::string> inputLinesPart2;
    while (std::getline(inputFile2, line)) {
        inputLinesPart2.push_back(line);
    }
    inputFile2.close();

    part1(inputLinesPart1);
    part2(inputLinesPart2);

    return 0;
}