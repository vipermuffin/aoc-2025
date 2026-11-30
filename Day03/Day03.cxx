//
//  Advent of Code 2025 Solutions: Day 3
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/03/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day03.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.



using namespace std;
namespace AocDay03 {

    std::string solvea(const std::vector<std::string>& input) {
        long total{0};
        
        for(const auto& line : input) {
            total += findMaxJoltage(line,2);
        }

		return to_string(total);
    }

    std::string solveb(const std::vector<std::string>& input) {
        long total{0};
        
        for(const auto& line : input) {
            total += findMaxJoltage(line,12);
        }
        
        return to_string(total);
    }

long findMaxJoltage(const std::string& batteryPile,size_t numDigits) {
    vector<size_t> idx{};
    idx.resize(numDigits);
    size_t lastIdx = 0;
    char lastDigit = batteryPile[0];
    long val = 0;
    for(auto i = 0; i < numDigits;i++) {
        for(auto j = lastIdx; j <= (batteryPile.size()-(numDigits-i));j++) {
            if(batteryPile[j] > lastDigit) {
                idx[i] = j;
                lastDigit = batteryPile[j];
            }
        }
        lastIdx = idx[i]+1;
        lastDigit = 0;
        val *= 10;
        val += batteryPile[idx[i]]-'0';
    }
    return val;
}

}
