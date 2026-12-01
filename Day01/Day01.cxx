//
//  Advent of Code 2025 Solutions: Day 1
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 11/30/2024.
//  Copyright © 2024 vipermuffin. All rights reserved.
//

#include "Day01.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <numeric> //std::accumulate



using namespace std;
namespace AocDay01 {

    std::string solvea(const std::vector<std::string>& input) {
        int currentPos = 50;
        int zeroCount = 0;
        const int MAX_POS = 100;
        for(const auto& line: input) {
            cout << "Processing line: " << line << endl;
            if(line[0] == 'L') {
                currentPos -= std::stoi(line.substr(1));
            } else if(line[0] == 'R') {
                currentPos += std::stoi(line.substr(1));
            }
            while(currentPos < 0) {
                currentPos += MAX_POS;
            }
            while(currentPos >= MAX_POS) {
                currentPos -= MAX_POS;
            }
            cout << "  Current Position: " << currentPos << endl;
            if(currentPos == 0) {
                zeroCount++;
            }
        }

        return to_string(zeroCount);
    }

    std::string solveb(const std::vector<std::string>& input) {
        int currentPos = 50;
        int zeroCount = 0;
        const int MAX_POS = 100;
        for(const auto& line: input) {
            cout << "Processing line: " << line << endl;
            auto delta = std::stoi(line.substr(1));
            if(delta > MAX_POS) {
                zeroCount += delta / MAX_POS;
                delta = delta % MAX_POS;
            }
            if(line[0] == 'L') {
                if(delta > currentPos) {
                    if(currentPos != 0) {
                        zeroCount++;
                    }
                    currentPos -= delta;
                    currentPos += MAX_POS;
                } else {
                    currentPos -= delta;
                }
            } else if(line[0] == 'R') {
                if(delta + currentPos >= MAX_POS) {
                    currentPos += delta - MAX_POS;
                    if(currentPos != 0) {
                        zeroCount++;
                    }
                } else {
                    currentPos += delta;
                }
            }

            if(currentPos == 0) {
                zeroCount++;
            }
            
            cout << "  Current Position: " << currentPos << ", Zero Count: " << zeroCount << endl;
            
        }
//5466 5567
//5967
        return to_string(zeroCount);
    }

}
