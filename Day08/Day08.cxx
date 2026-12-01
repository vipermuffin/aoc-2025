//
//  Advent of Code 2025 Solutions: Day 8
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/09/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day08.h"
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
#include <map>
#include <math.h> //sqrt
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
namespace AocDay08 {
const int PAIR_OFFSET = 10000;

    std::string solvea(const std::vector<std::string>& input) {
        auto pv = initMap(input);
        auto pdm = calcDistances(pv);
		return to_string(findNumCircuits(pdm,1000));
    }

    std::string solveb(const std::vector<std::string>& input) {
        auto pv = initMap(input);
        auto pdm = calcDistances(pv);
        //1034078822 too low
        //3281701478 too low
        //590004600
        //4884971896
        return to_string(findNumCircuits2(pv,pdm));
    }

PointVec initMap(const std::vector<std::string>& input) {
    PointVec pm{};
    for(const auto& line : input) {
        auto csvLine = parseCsvLineForNum(line);
        PointInfo p{0};
        p.val.x = static_cast<int64_t>(csvLine[0]);
        p.val.y = static_cast<int64_t>(csvLine[1]);
        p.val.z = static_cast<int64_t>(csvLine[2]);
        pm.push_back(p.all);
    }
    return pm;
}

double calcStraightLineDistance(const PointInfo p1, const PointInfo p2){
    double x1 = static_cast<double>(p1.val.x);
    double x2 = static_cast<double>(p2.val.x);
    double y1 = static_cast<double>(p1.val.y);
    double y2 = static_cast<double>(p2.val.y);
    double z1 = static_cast<double>(p1.val.z);
    double z2 = static_cast<double>(p2.val.z);
    
    return sqrt(pow((x1-x2),2)+pow((y1-y2),2)+pow((z1-z2),2));
}

PointDistMat calcDistances(const PointVec& pv) {
    PointDistMat pdm{};

    for(auto i = 0; i < pv.size();i++) {
        for(auto j = i+1; j < pv.size(); j++) {
            if(i==j){
                //Do Nothing
            } else {
                PointInfo p1{0};
                PointInfo p2{0};
                p1.all = pv[i];
                p2.all = pv[j];
                pdm[i*PAIR_OFFSET+j] = calcStraightLineDistance(p1, p2);
            }
        }
    }
    
    return pdm;
}

int findNumCircuits(const PointDistMat& pdm, const int numConnections) {
    map<float,uint64_t> sortedD{};
    map<uint64_t,int> circuitMap{};
    int numCircuit = 0;
    for(const auto& kvp : pdm) {
//        cout << "(" << kvp.first/PAIR_OFFSET << "," << kvp.first%PAIR_OFFSET << ") : " << kvp.second << endl;
        if(sortedD.count(kvp.second) > 0) {
//            cout << "DUPLICATE Distance detected" << kvp.second << endl;
        } else {
            sortedD[kvp.second] = kvp.first;
        }
    }
    auto itr = sortedD.begin();
    for(auto i = 0; itr != sortedD.end() && i < numConnections; i++) {
        auto p1Idx = itr->second / PAIR_OFFSET;
        auto p2Idx = itr->second % PAIR_OFFSET;
        if(circuitMap.count(p1Idx) > 0 && circuitMap.count(p2Idx) > 0) {
            if(circuitMap.at(p1Idx) != circuitMap.at(p2Idx)) {
                auto loseId = circuitMap.at(p1Idx) > circuitMap.at(p2Idx) ? circuitMap.at(p1Idx) : circuitMap.at(p2Idx);
                auto winId = circuitMap.at(p1Idx) < circuitMap.at(p2Idx) ? circuitMap.at(p1Idx) : circuitMap.at(p2Idx);
                for(auto& kvp : circuitMap) {
                    if(kvp.second == loseId) {
                        kvp.second = winId;
                    } else if(kvp.second > loseId) {
                        kvp.second--;
                    }
                }
                numCircuit--;
            }
        } else if(circuitMap.count(p1Idx) > 0) {
            circuitMap[p2Idx] = circuitMap.at(p1Idx);
        } else if(circuitMap.count(p2Idx) > 0) {
            circuitMap[p1Idx] = circuitMap.at(p2Idx);
        } else {
            //None in a circuit yet
            ++numCircuit;
            circuitMap[p1Idx] = numCircuit;
            circuitMap[p2Idx] = numCircuit;
        }
        itr++;
    }
    map<int,int> countCircuits{};
    for(const auto& kvp : circuitMap) {
        countCircuits[kvp.second]++;
//        cout << kvp.first << ":" <<  kvp.second << endl;
    }
    vector<int> topCounts{};
    for(const auto& kvp : countCircuits) {
        topCounts.push_back(kvp.second);
//        cout << kvp.first << ":" <<  kvp.second << endl;
    }
    std::sort(topCounts.begin(),topCounts.end(),std::greater<int>());
    
    return topCounts[0] * topCounts[1] * topCounts[2];
}

int64_t findNumCircuits2(const PointVec& pv, const PointDistMat& pdm) {
    map<float,vector<uint64_t>> sortedD{};
    map<uint64_t,int> circuitMap{};
    int numCircuit = 0;
    for(const auto& kvp : pdm) {
//        cout << "(" << kvp.first/PAIR_OFFSET << "," << kvp.first%PAIR_OFFSET << ") : " << kvp.second << endl;
        sortedD[kvp.second].push_back(kvp.first);
    }
    auto it = sortedD.begin();
    do {
        auto itr = it->second.begin();
        while(itr != it->second.end()) {
            auto p1Idx = *itr / PAIR_OFFSET;
            auto p2Idx = *itr % PAIR_OFFSET;
            if(circuitMap.count(p1Idx) > 0 && circuitMap.count(p2Idx) > 0) {
                if(circuitMap.at(p1Idx) != circuitMap.at(p2Idx)) {
                    auto loseId = circuitMap.at(p1Idx) > circuitMap.at(p2Idx) ? circuitMap.at(p1Idx) : circuitMap.at(p2Idx);
                    auto winId = circuitMap.at(p1Idx) < circuitMap.at(p2Idx) ? circuitMap.at(p1Idx) : circuitMap.at(p2Idx);
                    for(auto& kvp : circuitMap) {
                        if(kvp.second == loseId) {
                            kvp.second = winId;
                        } else if(kvp.second > loseId) {
                            kvp.second--;
                        }
                    }
                    numCircuit--;
                }
            } else if(circuitMap.count(p1Idx) > 0) {
                circuitMap[p2Idx] = circuitMap.at(p1Idx);
            } else if(circuitMap.count(p2Idx) > 0) {
                circuitMap[p1Idx] = circuitMap.at(p2Idx);
            } else {
                //None in a circuit yet
                ++numCircuit;
                circuitMap[p1Idx] = numCircuit;
                circuitMap[p2Idx] = numCircuit;
            }
            itr++;
        }
        
        it++;
    } while(it != sortedD.end() && circuitMap.size() < pv.size());
    it = prev(it);
    PointInfo p1{0};
    PointInfo p2{0};
    p1.all = pv[it->second.front() / PAIR_OFFSET];
    p2.all = pv[it->second.front() % PAIR_OFFSET];
    int64_t x1 = p1.val.x;
    int64_t x2 = p2.val.x;
    return x1 * x2;
    
}
}
