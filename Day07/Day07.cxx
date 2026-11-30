//
//  Advent of Code 2025 Solutions: Day 7
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/10/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day07.h"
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
#include <numeric> //std::accumulate
//#include <queue>
//#include <regex>
//#include <set>
//#include <sstream>
//#include <thread>
//#include <tuple>
//#include <unordered_map>
//#include <unordered_set>


using namespace std;
namespace AocDay07 {

    std::string solvea(const std::vector<std::string>& input) {
        auto diagram = updateManifoldDiagram(input);
		return to_string(countSplits(diagram));
    }

    std::string solveb(const std::vector<std::string>& input) {
        auto diagram = updateManifoldDiagram(input);
        //8170870013 too low
        //48021610271997
        return to_string(countTimelines(diagram));
    }

std::vector<std::string> updateManifoldDiagram(const std::vector<std::string>& inDiag) {
    vector<string> outDiag{inDiag};
    auto idx = outDiag.front().find("S");
    outDiag[0][idx] = '|';
    for(auto row = 1; row < outDiag.size();row++) {
        for(auto col = 0; col < outDiag[row].size(); col++) {
            if(outDiag[row][col] == '.') {
                if(outDiag[row-1][col] != '.' && outDiag[row-1][col] != '^') {
                    outDiag[row][col] = outDiag[row-1][col];
                }
            } else if(outDiag[row][col] == '^') {
                if(outDiag[row-1][col] != '.' && outDiag[row-1][col] != '^') {
                    //Assuming Data is good, no need to bounds check
                    auto prevData = outDiag[row-1][col];
                    if(outDiag[row][col-1] == '.') {
                        outDiag[row][col-1] = prevData;
                    }
                    if(outDiag[row][col+1] == '.') {
                        outDiag[row][col+1] = prevData;
                    }
                    
                }
            }
        }
//        cout << outDiag[row] << endl;
    }
    return outDiag;
}

int countSplits(const std::vector<std::string>& diagram) {
    int count{0};
    for(auto row = 1; row < diagram.size();row++) {
        for(auto col = 0; col < diagram[row].size(); col++) {
            if(diagram[row][col] == '^') {
                //Assuming will be in bounds
                if(diagram[row-1][col] != '.') {
                    count++;
                }
            }
        }
    }
    return count;
}

long countTimelines(const std::vector<std::string>&diagram) {
    vector<vector<long>> timelines{};
    vector<long> tmp{};
    tmp.resize(diagram.front().size());
    for(auto i = 0; i < diagram.size();i++) {
        timelines.push_back(tmp);
    }
    auto idx = diagram.front().find("|");
    timelines[0][idx] = 1;
    for(auto row = 1; row < diagram.size();row++) {
        for(auto col = 0; col < diagram[row].size(); col++) {
            if(diagram[row][col] == '|') {
                timelines[row][col] += timelines[row-1][col];
                if(col > 0 && diagram[row][col-1] == '^') {
                    timelines[row][col] += timelines[row-1][col-1];
                }
                if(col < diagram[row].size()-1 && diagram[row][col+1] == '^') {
                    timelines[row][col] += timelines[row-1][col+1];
                }
            }
        }
    }
    for(const auto& v : timelines) {
//        printVector(v);
    }
    return std::accumulate(timelines.back().begin(), timelines.back().end(), 0L);
}
//for part 2 do DFS to get each beam (not sure if need to find a way to hash each path so duplicate paths are eliminated)
}
