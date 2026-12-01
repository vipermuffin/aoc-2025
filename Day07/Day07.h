//
//  Advent of Code 2025 Solutions: Day 7
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/10/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay07 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
std::vector<std::string> updateManifoldDiagram(const std::vector<std::string>&);
int countSplits(const std::vector<std::string>&);
long countTimelines(const std::vector<std::string>&);
}
