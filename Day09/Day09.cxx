//
//  Advent of Code 2025 Solutions: Day 9
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/22/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day09.h"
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
#include <unordered_map>
//#include <unordered_set>


using namespace std;
namespace AocDay09 {

    std::string solvea(const std::vector<std::string>& input) {
        
        //2147481720 too low

		return to_string(findMaxArea(input));
    }

    std::string solveb([[maybe_unused]] const std::vector<std::string>& input) {
        //4628638200 too high
        return "---";
        return to_string(findMaxAreaForShape(input));
    }

std::vector<std::pair<int,int>> parseList(const std::vector<std::string>&input) {
    std::vector<std::pair<int,int>> tmp{};
    for(const auto& line: input) {
        int y,x;
        sscanf(line.c_str(), "%i,%i",&x,&y);
        tmp.emplace_back(x,y);
//        cout << line << endl << tmp.back().first << "," << tmp.back().second << endl;
    }
    return tmp;
}

long findMaxArea(const std::vector<std::string>& input) {
    auto pairs = parseList(input);
    long maxArea = 0;
    for(auto i = 0;i < pairs.size();i++) {
        for(auto j = i+1; j < pairs.size();j++) {
            long x = (pairs[i].first > pairs[j].first ? pairs[i].first-pairs[j].first : pairs[j].first-pairs[i].first)+1;
            long y = (pairs[i].second > pairs[j].second ? pairs[i].second-pairs[j].second : pairs[j].second-pairs[i].second)+1;
            long area = x * y;
            if(area > maxArea) {
                maxArea = area;
            }
        }
    }
    return maxArea;
}

long findMaxAreaForShape(const std::vector<std::string>& input) {
    auto pairs = parseList(input);
    
    unordered_map<long,std::pair<long,long>> xMinMax;
    unordered_map<long,std::pair<long,long>> yMinMax;
    auto itr = pairs.begin();
    while(itr != pairs.end()) {
        long x = itr->first;
        long y = itr->second;
        if(xMinMax.count(x) == 0) {
            xMinMax[x] = make_pair(LONG_MAX, LONG_MIN);
        }
        if(yMinMax.count(y) == 0) {
            yMinMax[y] = make_pair(LONG_MAX, LONG_MIN);
        }
        
        if(y < xMinMax[x].first) {
            xMinMax[x].first = y;
        }
        if(y > xMinMax[x].second) {
            xMinMax[x].second = y;
        }
        if(x < yMinMax[y].first) {
            yMinMax[y].first = x;
        }
        if(x > yMinMax[y].second) {
            yMinMax[y].second = x;
        }
        auto nextItr = std::next(itr);
        if(nextItr == pairs.end()) {
            nextItr = pairs.begin();
        }
        long nextX = nextItr->first;
        long nextY = nextItr->second;
        long loopMin, loopMax;
        if(x == nextX) {
            loopMin = y < nextY ? y : nextY;
            loopMax = y > nextY ? y : nextY;
            for(auto i = loopMin; i < loopMax;i++) {
                if(yMinMax.count(i) == 0) {
                    yMinMax[i] = make_pair(LONG_MAX, LONG_MIN);
                }
                if(x < yMinMax[i].first) {
                    yMinMax[i].first = x;
                }
                if(x > yMinMax[i].second) {
                    yMinMax[i].second = x;
                }
            }
        } else {
            loopMin = x < nextX ? x : nextX;
            loopMax = x > nextX ? x : nextX;
            for(auto i = loopMin; i < loopMax;i++) {
                if(xMinMax.count(i) == 0) {
                    xMinMax[i] = make_pair(LONG_MAX, LONG_MIN);
                }
                if(y < xMinMax[i].first) {
                    xMinMax[i].first = y;
                }
                if(y > xMinMax[i].second) {
                    xMinMax[i].second = y;
                }
            }
        }
        
        itr++;
    }
    
    long maxArea = 0;
    for(const auto kvp : xMinMax) {
        cout << "Col " << kvp.first << ":" << kvp.second.first << "," << kvp.second.second << endl;
    }
    for(const auto kvp : yMinMax) {
        cout << "Row " << kvp.first << ":" << kvp.second.first << "," << kvp.second.second << endl;
    }
    for(auto i = 0;i < pairs.size();i++) {
        for(auto j = i+1; j < pairs.size();j++) {
            long x1 = pairs[i].first;
            long x2 = pairs[j].first;
            long y1 = pairs[i].second;
            long y2 = pairs[j].second;
            
            if(//x1 >= yMinMax[y1].first && x1 <= yMinMax[y1].second &&
               x1 >= yMinMax[y2].first && x1 <= yMinMax[y2].second &&
               //y1 >= xMinMax[x1].first && y1 <= xMinMax[x1].second &&
               y1 >= xMinMax[x2].first && y1 <= xMinMax[x2].second &&
               //x2 >= yMinMax[y2].first && x2 <= yMinMax[y2].second &&
               x2 >= yMinMax[y1].first && x2 <= yMinMax[y1].second &&
               //y2 >= xMinMax[x2].first && y2 <= xMinMax[x2].second &&
               y2 >= xMinMax[x1].first && y2 <= xMinMax[x1].second) {
                   long x = (pairs[i].first > pairs[j].first ? pairs[i].first-pairs[j].first : pairs[j].first-pairs[i].first)+1;
                   long y = (pairs[i].second > pairs[j].second ? pairs[i].second-pairs[j].second : pairs[j].second-pairs[i].second)+1;
                   long area = x * y;
                   if(area > maxArea) {
                       maxArea = area;
                }
            }
        }
    }
    
    return maxArea;
}
}
