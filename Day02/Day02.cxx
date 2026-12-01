//
//  Advent of Code 2025 Solutions: Day 2
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/02/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day02.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
//#include <array>
#include <climits>   //INT_MIN, INT_MAX, etc.
//#include <chrono>
//#include <iostream>
//#include <fstream> //ifstream
//#include <functional> //std::function
//#include <iomanip> //setfill setw hex
//#include <map>
//#include <math.h> //sqrt
//#include <numeric> //std::accumulate
//#include <queue>
//#include <regex>
//#include <set>
//#include <sstream>
//#include <thread>
//#include <tuple>
//#include <unordered_map>
//#include <unordered_set>


using namespace std;
namespace AocDay02 {

    std::string solvea(const std::vector<std::string>& input) {

		return to_string(checkRanges(input[0]));
    }

    std::string solveb(const std::vector<std::string>& input) {

        return to_string(checkRanges(input[0],true));
    }

bool isInvalid(const std::string& str2Validate, bool full) {
    if(!full) {
        auto s = str2Validate.substr(0,str2Validate.size()/2);
        auto s1 = str2Validate.substr(str2Validate.size()/2);
        return s == s1;
    } else {
        for(auto i = 1; i <= str2Validate.size()/2;i++) {
            auto s = str2Validate.substr(0,i);
            bool test = true;
            for(auto j = i; test && j < str2Validate.size();j = j + i) {
                auto s1 = str2Validate.substr(j,i);
                test = s == s1;
            }
            if(test)
                return true;
        }
    }
    return false;
}

#if 0
bool isInvalid(const std::string& str2Validate) {
    auto s = str2Validate.substr(0,str2Validate.size()/2);
    auto s1 = str2Validate.substr(str2Validate.size()/2);
    return s == s1;
}
#endif
std::vector<std::string> checkRange(const std::string& low,const std::string& high, bool full) {
    vector<std::string> invalidNums{};
    auto lowNum = stol(low);
    auto highNum = stol(high);
    for(auto i = lowNum; i <= highNum;i++) {
        auto val = to_string(i);
        if(isInvalid(val, full)) {
            invalidNums.push_back(val);
        }
    }
    return invalidNums;
}

long checkRanges(const std::string& csvString, bool full) {
    auto parseCsv = parseCsvLineForWords(csvString);
    long sum = 0;
    for(const auto& range : parseCsv) {
        string low,high;
        auto dashIdx = range.find("-");
        low = range.substr(0,dashIdx);
        high = range.substr(dashIdx+1);
        auto invalidIds = checkRange(low, high, full);
        for(const auto& val : invalidIds) {
            sum += stol(val);
        }
    }
    return sum;
}

}
