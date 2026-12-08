//
//  Advent of Code 2026 Solutions: Day 6
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/05/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#pragma once

#include <charconv>
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay06 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);

// Every integer in the text, in order. A '-' counts as a minus sign only when
// it isn't glued to a preceding letter/digit, so "1-5" gives {1, 5} and
// "x=-3" gives {-3}.
template <class T = long long>
std::vector<T> ints(std::string s) {
    std::vector<T> out;
    const auto digit = [](char c) { return std::isdigit(static_cast<unsigned char>(c)) != 0; };
    for (std::size_t i = 0; i < s.size();) {
        const bool minus = s[i] == '-' && i + 1 < s.size() && digit(s[i + 1]) &&
                           (i == 0 || !std::isalnum(static_cast<unsigned char>(s[i - 1])));
        if (digit(s[i]) || minus) {
            T v{};
            const auto [p, err] = std::from_chars(s.data() + i, s.data() + s.size(), v);
            if (p == s.data() + i) { ++i; continue; }
            if (err == std::errc{}) out.push_back(v);
            i = static_cast<std::size_t>(p - s.data());
        } else {
            ++i;
        }
    }
    return out;
}
}
