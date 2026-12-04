//
//  Advent of Code 2026 Main Runner: Day 2
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/02/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day02.h"
#include "AoCUtils.h"

#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

// Usage: Day02_main [input-file]
// Without an argument the input is read from AOC_INPUT_FILE (set by CMake).
int main(int argc, char *argv[]) {
    const std::string inputPath = (argc > 1) ? argv[1] : AOC_INPUT_FILE;
    if (!std::filesystem::exists(inputPath)) {
        std::cerr << "Input file not found: " << inputPath << "\n"
                  << "Download the puzzle input first (or pass the path as the first argument)." << std::endl;
        return 1;
    }
    const std::vector<std::string> lines = parseFileForLines(inputPath);
    std::cout << "Day02" << "a: " << AocDay02::solvea(lines) << std::endl;
    std::cout << "Day02" << "b: " << AocDay02::solveb(lines) << std::endl;
    return 0;
}
