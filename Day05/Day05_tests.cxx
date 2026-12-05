//
//  Advent of Code 2026 Tests: Day 5
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/04/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day05.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay05;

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

TEST(Y2026_SolveDay5, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("24948", solvea(input));
}

TEST(Y2026_SolveDay5, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("37933554", solveb(input));
}

TEST(Y2026_Day5Example,Test1) {
    std::vector<std::string> example{"[9] [*9] [/2] [1->9] [oct] [bksp]"};
    EXPECT_EQ("4268", solvea(example));
}

TEST(Y2026_Day5Example,Test2) {
    std::vector<std::string> example{"[9] [*9] [/2] [1->9] [oct] [bksp]"};
    EXPECT_EQ("35332647", solveb(example));
}
