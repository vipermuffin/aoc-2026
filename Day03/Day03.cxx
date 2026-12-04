//
//  Advent of Code 2026 Solutions: Day 3
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/03/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day03.h"
#include "AoCUtils.h"

//Common Libraries
#include <cstdint>
#include <unordered_set>

using namespace std;

namespace AocDay03 {
    int countSquares(const std::vector<std::string>& input, bool useRotation = false) {
        unordered_set<std::pair<int,int>, PairHash> dots{};
        auto maxSize = static_cast<int>(input.size() > input.back().size() ? input.size() : input.back().size());
        for(size_t row = 0; row < input.size();++row) {
            for(size_t col = 0; col < input[row].size(); ++col) {
                if(input[row][col] == '#') {
                    dots.emplace(row,col);
                }
            }
        }
        int squareCount = 0;
        for(const auto& point : dots) {
            for(int i = 1; i < maxSize; ++i) {
                for(int j = 0; j < (useRotation ? maxSize : 1); ++j) {
                    if(dots.contains(make_pair(point.first+j,point.second+i)) &&
                        dots.contains(make_pair(point.first+i,point.second-j)) &&
                       dots.contains(make_pair(point.first+i+j,point.second+i-j))) {
                        //Found a square
                        ++squareCount;
                    }
                }
            }
        }
        return squareCount;
    }

    std::string solvea(const std::vector<std::string>& input) {
		return to_string(countSquares(input));
    }

    std::string solveb([[maybe_unused]] const std::vector<std::string>& input) {
        return to_string(countSquares(input,true));
    }
}
