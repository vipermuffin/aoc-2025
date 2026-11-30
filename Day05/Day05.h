//
//  Advent of Code 2025 Solutions: Day 5
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/05/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace AocDay05 {
using freshDb = std::vector<std::pair<uint64_t,uint64_t>>;
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
freshDb buildDatabase(const std::vector<std::string>&);
uint64_t countFreshIngriedients(const freshDb& db, const std::vector<std::string>&);
void simplifyDatabase(freshDb& db);
uint64_t countTotalFreshIngriedients(const std::vector<std::string>&);
}
