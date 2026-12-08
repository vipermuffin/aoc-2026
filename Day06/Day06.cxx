//
//  Advent of Code 2026 Solutions: Day 6
//
//  https://adventofcode.com/2026
//
//  Created by vipermuffin on 12/05/2026.
//  Copyright © 2026 vipermuffin. All rights reserved.
//
#include "Day06.h"
#include "AoCUtils.h"

//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <array>
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <cstdint>
#include <format>
#include <unordered_map>
#include <unordered_set>

using namespace std;

namespace AocDay06 {

    vector<vector<int>> buildGrid(const std::vector<string>& input) {
        unordered_map<int, unordered_set<int>> grid{};
        for(const auto& line : input) {
            auto vals = AocDay06::ints<int>(line);
            auto x = vals.front();
            auto it = vals.begin()+1;
            while(it != vals.end()) {
                grid[x].insert(*it);
                grid[*it].insert(x);
                ++it;
            }
        }
        //Find the corners (set size == 2) then find the connecting edge pieces (set size == 3)
        unordered_set<int> corners{};
        unordered_set<int> edges{};
        for(const auto& kvp : grid) {
            if(kvp.second.size() == 2) {
                corners.insert(kvp.first);
            } else if(kvp.second.size() == 3) {
                edges.insert(kvp.first);
            }
        }
        
        auto squareSize = edges.size()/4 + 2;
        vector<int> gridRow(squareSize, 0);
        vector<vector<int>> gridVector{};
        for(size_t i = 0; i < squareSize; ++i) {
            gridVector.push_back(gridRow);
        }
        
        auto currentId = *corners.begin();
        unordered_set<int> visited{currentId};
        size_t rowIdx = 0;
        size_t colIdx = 0;
        gridVector[rowIdx][colIdx++] = currentId;
        //Populate first row
        while(colIdx < squareSize) {
            bool found = false;
            auto it = grid[currentId].begin();
            auto stop = grid[currentId].end();
            while(!found && it != stop) {
                if(!found && !visited.contains(*it) && (edges.contains(*it) || corners.contains(*it))) {
                    currentId = *it;
                    visited.insert(*it);
                    gridVector[rowIdx][colIdx] = currentId;
                    found = true;
                    ++colIdx;
                }
                ++it;
            }
        }
    //  finish it out
        while(rowIdx < squareSize) {
            while(colIdx < squareSize) {
                bool found = false;
                auto it = grid[currentId].begin();
                auto stop = grid[currentId].end();
                while(!found && it != stop) {
                    auto neighborId = gridVector[rowIdx-1][colIdx];
                    if(!found && !visited.contains(*it) && grid[neighborId].contains(*it)) {
                        currentId = *it;
                        visited.insert(*it);
                        gridVector[rowIdx][colIdx] = currentId;
                        found = true;
                        ++colIdx;
                    }
                    ++it;
                }
            }
            colIdx = 0;
            currentId = gridVector[rowIdx][colIdx];
            ++rowIdx;
            if(rowIdx < squareSize) {
                auto edgeIt = grid[currentId].begin();
                auto edgeStop = grid[currentId].end();
                bool edgeFound = false;
                while(edgeIt != edgeStop && !edgeFound) {
                    if(!visited.contains(*edgeIt) && (edges.contains(*edgeIt) || corners.contains(*edgeIt))) {
                        edgeFound = true;
                        gridVector[rowIdx][colIdx] = *edgeIt;
                        visited.insert(*edgeIt);
                        currentId = *edgeIt;
                        ++colIdx;
                    }
                    ++edgeIt;
                }
            }
        }

        return gridVector;
    }

    std::string solvea(const std::vector<std::string>& input) {
        auto grid = buildGrid(input);
        auto mid = grid.size()/2;
        return to_string(grid[mid][mid]);
    }

    std::string solveb(const std::vector<std::string>& input) {
        auto grid = buildGrid(input);
        array<std::pair<int,int>,3> fiducials{make_pair(47,30),make_pair(29,59),make_pair(56,35)};
        auto target = 2026;
        if(grid.size() == 3) {
            //Example sizes
            fiducials[0] = make_pair(11,20);
            fiducials[1] = make_pair(10,22);
            fiducials[2] = make_pair(12,20);
            target = 7;
        }
        
        auto d12_cal = make_pair(fiducials[0].first - fiducials[1].first,fiducials[0].second - fiducials[1].second);
        auto d13_cal = make_pair(fiducials[0].first - fiducials[2].first,fiducials[0].second - fiducials[2].second);
        auto d23_cal = make_pair(fiducials[1].first - fiducials[2].first,fiducials[1].second - fiducials[2].second);
        
        
        int count = 0;
        bool found = false;
        while(!found) {
            array<std::pair<int,int>,4> coords{};
            for(size_t row = 0; row < grid.size(); ++row) {
                for(size_t col = 0; col < grid.back().size(); ++col) {
                    if(grid[row][col] == 1) {
                        coords[0].first = static_cast<int>(col);
                        coords[0].second = static_cast<int>(row);
                    } else if(grid[row][col] == 2) {
                        coords[1].first = static_cast<int>(col);
                        coords[1].second = static_cast<int>(row);
                    } else if(grid[row][col] == 3) {
                        coords[2].first = static_cast<int>(col);
                        coords[2].second = static_cast<int>(row);
                    } else if(grid[row][col] == target) {
                        coords[3].first = static_cast<int>(col);
                        coords[3].second = static_cast<int>(row);
                    }
                }
            }
            
            auto d12 = make_pair(coords[0].first - coords[1].first,coords[0].second - coords[1].second);
            auto d13 = make_pair(coords[0].first - coords[2].first,coords[0].second - coords[2].second);
            auto d23 = make_pair(coords[1].first - coords[2].first,coords[1].second - coords[2].second);
            if(d12 == d12_cal &&
               d13 == d13_cal &&
               d23 == d23_cal) {
                //Right orientation
                found = true;
                auto xOffset = fiducials[0].first - coords[0].first;
                auto yOffset = fiducials[0].second- coords[0].second;
                return std::format("{},{}",coords[3].first+xOffset,coords[3].second+yOffset);
            } else {
                //Wrong orientation
                switch(count) {
                    case 0:
                    case 2:
                    case 4:
                    case 6:
                        for(auto& v : grid) {
                            std::reverse(v.begin(),v.end());
                        }
                        break;
                    case 1:
                    case 5:
                        std::reverse(grid.begin(),grid.end());
                        break;
                    case 3:
                    {
                        auto newGrid(grid);
                        for(size_t row = 0; row < grid.size(); ++row) {
                            for(size_t col = 0; col < grid.back().size(); ++col) {
                                newGrid[col][row] = grid[row][col];
                            }
                        }
                        std::swap(newGrid,grid);
                        break;
                    }
                    default:
                        return "Failed to parse";
                }
                ++count;
            }
        }

		return "---";
    }
}
