//
//  Advent of Code 2025 Solutions: Day 2
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/02/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay02 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
bool isInvalid(const std::string&, bool full = false);
std::vector<std::string> checkRange(const std::string&,const std::string&, bool full = false);
long checkRanges(const std::string& csvString, bool full = false);
}
