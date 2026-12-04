//
//  Advent of Code 2026 Tests: Day 3
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/03/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day03.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay03;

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

TEST(Y2026_SolveDay3, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("275", solvea(input));
}

TEST(Y2026_SolveDay3, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("906", solveb(input));
}

TEST(Y2026_Day3Example,Test1a) {
    std::vector<std::string> example{
        ".#..#",
        ".....",
        ".....",
        ".#..#",
        "....."};
    EXPECT_EQ("1", solvea(example));
}

TEST(Y2026_Day3Example,Test1b) {
    std::vector<std::string> example{
        "#.###",
        ".##.#",
        "##.##",
        ".#.#.",
        ".##.#"};
    EXPECT_EQ("1", solvea(example));
}

TEST(Y2026_Day3Example,Test1c) {
    std::vector<std::string> example{
        ".##..",
        ".##.#",
        ".....",
        "#.##.",
        "..##."};
    EXPECT_EQ("2", solvea(example));
}

TEST(Y2026_Day3Example,Test1d) {
    std::vector<std::string> example{
        "#.#.#",
        ".....",
        "#.#.#",
        ".....",
        "#.#.#"};
    EXPECT_EQ("5", solvea(example));
}

TEST(Y2026_Day3Example,Test1e) {
    std::vector<std::string> example{
        "#####",
        "#####",
        "#####",
        "#####",
        "#####"};
    EXPECT_EQ("30", solvea(example));
}


TEST(Y2026_Day3Example,Test2a) {
    std::vector<std::string> example{
        "#...#",
        ".....",
        ".....",
        ".....",
        "#...#"};
    EXPECT_EQ("1", solveb(example));
}

TEST(Y2026_Day3Example,Test2b) {
    std::vector<std::string> example{
        "#...#",
        ".....",
        ".....",
        ".....",
        "#...#"};
    EXPECT_EQ("1", solveb(example));
}

TEST(Y2026_Day3Example,Test2c) {
    std::vector<std::string> example{
        ".#...",
        "....#",
        ".....",
        "#....",
        "...#."};
    EXPECT_EQ("1", solveb(example));
}

TEST(Y2026_Day3Example,Test2d) {
    std::vector<std::string> example{
        "..#..",
        ".....",
        "#...#",
        ".....",
        "..#.."};
    EXPECT_EQ("1", solveb(example));
}

TEST(Y2026_Day3Example,Test2e) {
    std::vector<std::string> example{
        "....#..",
        ".......",
        "#......",
        ".......",
        "......#",
        ".......",
        "..#...."};
    EXPECT_EQ("1", solveb(example));
}

TEST(Y2026_Day3Example,Test2f) {
    std::vector<std::string> example{
        "#..#..#",
        ".......",
        ".......",
        "#..#..#",
        ".......",
        ".......",
        "#..#..#"};
    EXPECT_EQ("6", solveb(example));
}

TEST(Y2026_Day3Example,Test2g) {
    std::vector<std::string> example{
        "#.###",
        ".##.#",
        "##.##",
        ".#.#.",
        ".##.#"};
    EXPECT_EQ("5", solveb(example));
}

TEST(Y2026_Day3Example,Test2h) {
    std::vector<std::string> example{
        "#######",
        "#######",
        "#######",
        "#######",
        "#######",
        "#######",
        "#######"};
    EXPECT_EQ("196", solveb(example));
}

TEST(Y2026_Day3Example,Test2i) {
    std::vector<std::string> example{
        "..#....",
        "....#..",
        ".#....#",
        "...#...",
        "#....#.",
        "..#....",
        "....#.."};
    EXPECT_EQ("6", solveb(example));
}
