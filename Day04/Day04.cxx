//
//  Advent of Code 2026 Solutions: Day 4
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/04/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day04.h"
#include "AoCUtils.h"

//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <unordered_set>

using namespace std;

namespace AocDay04 {

int determineMinimumInstructions(const std::string& barcode) {
    unordered_set<char> validChars(barcode.begin(),barcode.end());
    
    if(validChars.size() == 1) return 1;
    auto wildCount = std::count(barcode.begin(), barcode.end(), '?');
    auto minNum = static_cast<int>(wildCount > 0 ? validChars.size()-1 : validChars.size());
    if(wildCount > 0) {
        validChars.erase('?');
    }
    
    for(int i = minNum; i < static_cast<int>(barcode.size()); ++i) {
        string subStart(barcode.begin(),barcode.begin()+i);
        auto subWildCount = std::count(subStart.begin(), subStart.end(),'?');
        string sub(subStart);
        bool match = true;
        
        if(subWildCount > 0) {
            for(size_t z = 0; z < sub.size(); ++z) {
                if(sub[z] == '?') {
                    auto idx = z+i;
                    while(idx < barcode.size() && sub[z] == '?') {
                        sub[z] = barcode[idx];
                        idx += i;
                    }
                }
            }
        }
            
        string code = sub;
        while(code.size()<barcode.size()) {
            code += sub;
        }
        for(size_t j = 0; match && j < barcode.size(); ++j) {
            if(code[j] != barcode[j] && barcode[j] != '?') {
                match = false;
            }
        }
        if(match) {
            return static_cast<int>(sub.size());
        }
    }

    return static_cast<int>(barcode.size());
}
    std::string solvea(const std::vector<std::string>& input) {
        int sum = 0;
        for(const auto& line : input) {
            sum += determineMinimumInstructions(line);
        }
		return to_string(sum);
    }

    std::string solveb(const std::vector<std::string>& input) {
        string bigString;
        for(const auto& line : input) {
            bigString += line;
        }
		return to_string(determineMinimumInstructions(bigString));
    }
}
