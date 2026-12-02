//
//  Advent of Code 2026 Solutions: Day 1
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/01/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day01.h"
#include "AoCUtils.h"

//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <cstdint>
#include <numeric> //std::accumulate
#include <unordered_map>

using namespace std;

namespace AocDay01 {
    int64_t findTopThree(const std::vector<std::string>& input, bool findMin) {
        unordered_map<std::string,int> freq{};
        int64_t product = 1;
        for(const auto& line : input) {freq[line]++;}
        auto cmp = [](const auto& lhs,const auto& rhs){return lhs.second < rhs.second;};
        for(int i = 0; i < 3;++i) {
            auto it = findMin ? min_element(freq.begin(), freq.end(), cmp) : max_element(freq.begin(), freq.end(), cmp);
            auto val = stoi(it->first);
            product *= val;
            freq.erase(it);
        }
        return product;
    }

    std::string solvea(const std::vector<std::string>& input) {
		return to_string(findTopThree(input, false));
    }

    std::string solveb(const std::vector<std::string>& input) {
        return to_string(findTopThree(input, true));
    }
}
