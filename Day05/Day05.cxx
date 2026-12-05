//
//  Advent of Code 2026 Solutions: Day 5
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/04/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day05.h"
#include "AoCUtils.h"

//Common Libraries
//#include <chrono>
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <cstdint>
#include <functional> //std::function
#include <set>


using namespace std;

namespace AocDay05 {
    std::vector<std::function<std::string(const std::string&)>> buildButtons(const std::string& input){
        auto buttonStrings = parseLineForWords(input);
        int val1 = 0;
        int val2 = 0;
        int consumed = 0;
        std::vector<std::function<std::string(const std::string&)>> buttons{};
        for(const auto& b : buttonStrings) {
            if(sscanf(b.c_str(),"[%d]%n",&val1,&consumed) == 1 && consumed == static_cast<int>(b.size())) {
                buttons.push_back([val1](const std::string& val){
                    if(val == "0") {
                        return to_string(val1);
                    } else if(val.size() == 4) {
                        return val;
                    } else {
                        return val + to_string(val1);
                    }});
            } else if(sscanf(b.c_str(),"[*%d]%n",&val1,&consumed) == 1 && consumed == static_cast<int>(b.size())) {
                buttons.push_back([val1](const std::string& val){
                    auto x = stoll(val);
                    auto newString = to_string(x * val1);
                    return newString.size() < 5 ? newString : val;
                });
            } else if(sscanf(b.c_str(),"[/%d]%n",&val1,&consumed) == 1 && consumed == static_cast<int>(b.size())) {
                buttons.push_back([val1](const std::string& val){
                    auto x = stoll(val);
                    return to_string(x / val1);
                });
            } else if(sscanf(b.c_str(),"[%d->%d]%n",&val1,&val2,&consumed) == 2 && consumed == static_cast<int>(b.size())) {
                buttons.push_back([val1,val2](const std::string& val){
                    //assuming single digit
                    char c1 = static_cast<char>(val1) + '0';
                    char c2 = static_cast<char>(val2) + '0';
                    string newString{val};
                    for(auto& c : newString) {
                        if(c == c1) {
                            c = c2;
                        }
                    }
                    return newString;
                });
            } else if(b == "[oct]") {
                buttons.push_back([](const std::string& val){
                    auto x = stoll(val);
                    char buf[32];
                    auto [ptr, ec] = std::to_chars(buf, buf + sizeof(buf), x, 8);
                    std::string octStr(buf, ptr);
                    return octStr.size() < 5 ? octStr : val;
                });
            } else if(b == "[bksp]") {
                buttons.push_back([](const std::string& val){
                    string newVal(val.begin(),val.begin()+val.size()-1);
                    if(newVal.size() == 0) {
                        newVal = "0";
                    }
                    return newVal;
                });
            }
        }
        
        return buttons;
    }

    void pressButtons(const string outputVal, set<string>& outputs,const std::vector<std::function<std::string(const std::string&)>>& buttons, int pressCount, int pressLimit = INT_MAX) {
        if((pressLimit == INT_MAX ? (!outputs.contains(outputVal)) :  pressCount <= pressLimit)) {
            outputs.insert(outputVal);
            for(size_t i = 0; i < buttons.size(); ++i) {
                string output = buttons[i](outputVal);
                if(output != outputVal) {
                    pressButtons(output, outputs, buttons, pressCount+1, pressLimit);
                }
            }
        }
    }

    std::string solvea(const std::vector<std::string>& input) {
        uint64_t outputSum = 0;
        auto buttons = buildButtons(input.back());
        set<string> outputs;
        
        //Use recursion to determine the button presses with limit of 3 presses
        pressButtons("0", outputs, buttons, 0,3);
        for(const auto& s : outputs) {
            outputSum += stoul(s);
        }
        return to_string(outputSum);
    }

    std::string solveb(const std::vector<std::string>& input) {
        uint64_t outputSum = 0;
        auto buttons = buildButtons(input.back());
        set<string> outputs;
        
        //Use recursion to determine the button presses go until the output doesn't change
        pressButtons("0", outputs, buttons, 0);
        for(const auto& s : outputs) {
            outputSum += stoul(s);
        }
        return to_string(outputSum);
    }
}
