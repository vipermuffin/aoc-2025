//
//  Advent of Code 2025 Solutions: Day 8
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/09/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//
#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <map>

namespace AocDay08 {
//Function Definitions
std::string solvea(const std::vector<std::string>& input);
std::string solveb(const std::vector<std::string>& input);
typedef union {
    struct xyz_t{
        int64_t y:21;
        int64_t x:21;
        int64_t z:21;
    } val;
    uint64_t all;
} PointInfo;

using PointVec = std::vector<uint64_t>;
using PointDistMat = std::map<uint64_t,float>;
PointVec initMap(const std::vector<std::string>&);
PointDistMat calcDistances(const PointVec&);
int findNumCircuits(const PointDistMat&, const int numConnections);
int64_t findNumCircuits2(const PointVec&,const PointDistMat&);
}
