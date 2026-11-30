//
//  Advent of Code 2025 Solutions: Day 4
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/04/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay04 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
using paperMap = std::vector<std::string>;

bool isAccessible(const paperMap& pm, const int y, const int x);
int countAccessiblePaper(const paperMap& pm, bool recursive = false);
}
