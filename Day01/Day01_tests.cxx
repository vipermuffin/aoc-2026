//
//  Advent of Code 2026 Tests: Day 1
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/01/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day01.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay01;

namespace {
    // Loads the real puzzle input; returns false if it hasn't been downloaded.
    bool loadInput(std::vector<std::string>& lines) {
        const std::string path = AOC_INPUT_FILE;
        if (!std::filesystem::exists(path)) {
            return false;
        }
        lines = parseFileForLines(path);
        return true;
    }
}

TEST(Y2026_SolveDay1, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("134626765", solvea(input));
}

TEST(Y2026_SolveDay1, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("220355787", solveb(input));
}

TEST(Y2026_Day1Example,Test1) {
    std::vector<std::string> example{
        "57",
        "57",
        "55",
        "57",
        "76",
        "78",
        "57",
        "45",
        "43",
        "78",
        "43",
        "76",
        "43",
        "78",
        "57",
        "45",
        "57",
        "76",
        "43",
        "43",
        "76"};
    EXPECT_EQ("186276", solvea(example));
}

TEST(Y2026_Day1Example,Test2) {
    std::vector<std::string> example{
        "57",
        "57",
        "55",
        "57",
        "76",
        "78",
        "57",
        "45",
        "43",
        "78",
        "43",
        "76",
        "43",
        "78",
        "57",
        "45",
        "57",
        "76",
        "43",
        "43",
        "76"};
    EXPECT_EQ("193050", solveb(example));
}
