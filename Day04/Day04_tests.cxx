//
//  Advent of Code 2026 Tests: Day 4
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/04/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day04.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay04;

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

TEST(Y2026_SolveDay4, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("8041", solvea(input));
}

TEST(Y2026_SolveDay4, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("1601", solveb(input));
}

TEST(Y2026_Day4Example,Test1) {
    std::vector<std::string> example{
        "rgbrgbrgbr",
        "?rv",
        "o??v???y",
        "??bg?v??",
        "??b?????",
        "???"
    };
    EXPECT_EQ("16", solvea(example));
}

TEST(Y2026_Day4Example,Test2) {
    std::vector<std::string> example{"???bo??r"};
    EXPECT_EQ("5", solvea(example));
}

TEST(Y2026_Day4Example,Test3) {
    std::vector<std::string> example{
        "rro??",
        "?g",
        "?g???",
        "??r?????",
        "??g?",
        "??",
        "yy?v?o",
        "???v",
        "b?g??",
        "?y??v?or",
        "????r?o",
        "??",
        "?????",
        "?r??v?r"
    };
    EXPECT_EQ("16", solveb(example));
}
