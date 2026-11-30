//
//  Advent of Code 2025 Solutions: Day 6
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/05/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day06.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.
#include <numeric> //std::accumulate



using namespace std;
namespace AocDay06 {

    std::string solvea(const std::vector<std::string>& input) {

		return to_string(doWorksheet(input));
    }

    std::string solveb(const std::vector<std::string>& input) {

        return to_string(doWorksheet2(input));
    }

long doWorksheet(const std::vector<std::string>& wksht) {
    auto operations = parseLineForWords(wksht.back());
    auto itr = wksht.begin();
    vector<vector<int>> matrix{};
    while(itr != wksht.end()) {
        auto vals = parseLineForNumbers(*itr);
        if(vals.size()>0) {
            matrix.push_back(vals);
        }
        itr++;
    }
    
    vector<long> totals{};
    totals.resize(operations.size());
    for(auto i = 0; i < operations.size();i++) {
        if(operations[i] == "+") {
            totals[i] = 0;
            for(auto j = 0; j < matrix.size();j++) {
                totals[i] += matrix[j][i];
            }
        } else if(operations[i] == "*") {
            totals[i] = 1;
            for(auto j = 0; j < matrix.size();j++) {
                totals[i] *= matrix[j][i];
            }
        }
    }
    return std::accumulate(totals.begin(), totals.end(), 0L);
}

long doWorksheet2(const std::vector<std::string>& wksht) {
    auto operations = parseLineForWords(wksht.back());
    //parse for the indexes
    auto opStr = wksht.back();
    vector<int> opsIdx{0};
    for(int i = 1; i < opStr.size(); i++) {
        if(opStr[i] != ' ') {
            opsIdx.push_back(i);
        }
    }
    //find longest string
    size_t biggest = 0;
    for(const auto& line : wksht) {
        if(line.size() > biggest) {
            biggest = line.size();
        }
    }
    opsIdx.push_back(static_cast<int>(biggest+1));
    
    //Perform number operations
    vector<long> totals{};
    totals.resize(operations.size());
    for(auto i = 0; i < operations.size();i++) {
        if(operations[i] == "+") {
            totals[i] = 0;
            for(int col = opsIdx[i];col < opsIdx[i+1]-1;col++) {
                long val = 0;
                for(int row = 0; row < wksht.size()-1;row++) {
                    if(wksht[row].size() > col && wksht[row][col] != ' ') {
                        val *= 10;
                        val += wksht[row][col] - '0';
                    }
                }
                totals[i] += val;
            }
        } else if(operations[i] == "*") {
            totals[i] = 1;
            for(int col = opsIdx[i];col < opsIdx[i+1]-1;col++) {
                long val = 0;
                for(int row = 0; row < wksht.size()-1;row++) {
                    if(wksht[row].size() > col && wksht[row][col] != ' ') {
                        val *= 10;
                        val += wksht[row][col] - '0';
                    }
                }
                if(val != 0) {
                    totals[i] *= val;
                }
            }
        }
    }
        
    return std::accumulate(totals.begin(), totals.end(), 0L);
}

}
