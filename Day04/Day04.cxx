//
//  Advent of Code 2025 Solutions: Day 4
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/04/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day04.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.


using namespace std;
namespace AocDay04 {

    std::string solvea(const std::vector<std::string>& input) {

		return to_string(countAccessiblePaper(input));
    }

    std::string solveb(const std::vector<std::string>& input) {

        return to_string(countAccessiblePaper(input,true));
    }

bool isAccessible(const paperMap& pm, const int y, const int x) {
    int count = 0;
    for(int dy = -1; dy <= 1; dy++) {
        for(int dx = -1; dx <= 1; dx++) {
            if(dx == 0 && dy == 0) {
                //skip
            } else {
                auto newY = y+dy;
                auto newX = x+dx;
                if((newX >= 0) && (newX < pm[x].size()) &&
                   (newY >= 0) && (newY < pm.size())) {
                    if(pm[newY][newX] == '@') {
                        count++;
                    }
                }
            }
        }
    }
    return count < 4;
}

int countAccessiblePaper(const paperMap& pm, bool recursive) {
    int totalCount = 0;
    int count = 0;
    paperMap copy{pm};
    do {
        paperMap updated{copy};
        count = 0;
        for(int y = 0; y < pm.size(); y++) {
            for(int x = 0; x < pm[y].size(); x++) {
                if(copy[y][x] == '@' && isAccessible(copy, y, x)) {
                    count++;
                    updated[y][x] = '.';
                }
            }
        }
        std::swap(copy,updated);
        totalCount += count;
    }while(recursive && count > 0);
    return totalCount;
}
}
