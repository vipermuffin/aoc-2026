//
//  Advent of Code 2026 Solutions: Day 3
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/03/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace AocDay03 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
struct PairHash {
    std::size_t operator()(const std::pair<int, int>& p) const noexcept {
        // Pack both 32-bit ints into one 64-bit value
        std::uint64_t x =
            (static_cast<std::uint64_t>(static_cast<std::uint32_t>(p.first)) << 32) |
            static_cast<std::uint32_t>(p.second);

        // Mix the bits (SplitMix64)
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return static_cast<std::size_t>(x ^ (x >> 31));
    }
};
}
