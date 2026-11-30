//
//  Advent of Code 2025 Solutions: Day 9
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/22/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay09 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
std::vector<std::pair<int,int>> parseList(const std::vector<std::string>&);
long findMaxArea(const std::vector<std::string>&);
long findMaxAreaForShape(const std::vector<std::string>&);
}
