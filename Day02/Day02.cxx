//
//  Advent of Code 2026 Solutions: Day 2
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/02/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day02.h"
#include "AoCUtils.h"

//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <cstdint>
#include <functional> //std::function
#include <iterator>
#include <ranges>
#include <string>
#include <unordered_map>

using namespace std;

namespace AocDay02 {
    using DistMap = std::unordered_map<char,std::unordered_map<char, int>>;

    DistMap buildDistanceMap(const std::string& waypoints) {
      string wp{waypoints+waypoints};
      DistMap dm{};
      auto it = wp.begin();
      while(it != wp.end() && !dm.contains(*it)) {
        auto nIt = std::next(it);
        int dist = 1;
        while(nIt != wp.end() && !dm[*it].contains(*nIt)) {
          dm[*it][*nIt] = dist++;
          ++nIt;
        }
        ++it;
      }
      return dm;
    }

    int computDistanceTraveled(const DistMap& dm, const string& directions, const char start) {
      auto it = directions.begin();
      char current = start;
      int distance = 0;
      while(it != directions.end()) {
        distance += dm.at(current).at(*it); //Skip any checks
        current = *it;
        ++it;
      }
      return distance;
    }

    std::string solvea([[maybe_unused]] const std::vector<std::string>& input) {
        auto dm = buildDistanceMap("roygbv");
		return to_string(computDistanceTraveled(dm, input.front(), 'r'));
    }

    std::string solveb([[maybe_unused]] const std::vector<std::string>& input) {
        auto dm = buildDistanceMap("roygbv");
        unordered_map<char,int> ordering{{'r',0},{'v',1},{'b',2},{'g',3},{'y',4},{'o',5}};
        auto newDirections{input.front()};
        std::ranges::sort(newDirections, {},[&](char a){ return ordering.at(a);});
		return to_string(computDistanceTraveled(dm, newDirections, 'r'));
    }
}
