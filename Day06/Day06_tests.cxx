//
//  Advent of Code 2026 Tests: Day 6
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/05/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day06.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay06;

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

TEST(Y2026_SolveDay6, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("700", solvea(input));
}

TEST(Y2026_SolveDay6, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("34,50", solveb(input));
}

TEST(Y2026_Day6Example,Test1) {
    std::vector<std::string> example{
        "7-8",
        "6-9,8",
        "1-4,6",
        "5-7,6,2",
        "9-2,4",
        "3-1",
        "8-3"
    };
    EXPECT_EQ("6", solvea(example));
}

TEST(Y2026_Day6Example,Test2) {
    std::vector<std::string> example{
        "7-8",
        "6-9,8",
        "1-4,6",
        "5-7,6,2",
        "9-2,4",
        "3-1",
        "8-3"
    };
    EXPECT_EQ("12,22", solveb(example));
}
