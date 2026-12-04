//
//  Advent of Code 2026 Tests: Day 2
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/02/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day02.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay02;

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

TEST(Y2026_SolveDay2, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("3625", solvea(input));
}

TEST(Y2026_SolveDay2, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("6007", solveb(input));
}

TEST(Y2026_Day2Example,Test1a) {
    std::vector<std::string> example{"roygbv"};
    EXPECT_EQ("11", solvea(example));
}

TEST(Y2026_Day2Example,Test1b) {
    std::vector<std::string> example{"vbgyor"};
    EXPECT_EQ("30", solvea(example));
}

TEST(Y2026_Day2Example,Test1c) {
    std::vector<std::string> example{"vvvvvv"};
    EXPECT_EQ("35", solvea(example));
}

TEST(Y2026_Day2Example,Test2a) {
    std::vector<std::string> example{"vrvbvg"};
    EXPECT_EQ("33", solveb(example));
}

TEST(Y2026_Day2Example,Test2b) {
    std::vector<std::string> example{"groovyyoyo"};
    EXPECT_EQ("55", solveb(example));
}

TEST(Y2026_Day2Example,Test2c) {
    std::vector<std::string> example{"roygbvroygbvroygbv"};
    EXPECT_EQ("103", solveb(example));
}
