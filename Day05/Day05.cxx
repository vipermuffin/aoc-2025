//
//  Advent of Code 2025 Solutions: Day 5
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/05/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day05.h"
#include "AoCUtils.h"
//Common Libraries
#include <algorithm> //std::sort, find, for_each, max_element, etc
#include <climits>   //INT_MIN, INT_MAX, etc.

using namespace std;
namespace AocDay05 {

    std::string solvea(const std::vector<std::string>& input) {
        auto db = buildDatabase(input);
        
		return to_string(countFreshIngriedients(db,input));
    }

    std::string solveb(const std::vector<std::string>& input) {
        //350774409766804 too low
        
		return to_string(countTotalFreshIngriedients(input));
    }

freshDb buildDatabase(const std::vector<std::string>& input) {
    freshDb db{};
    for(const auto& line : input) {
        uint64_t minVal{0}, maxVal{0};
        auto idx = line.find('-');
        if(idx != string::npos) {
            minVal = stoul(string{line.begin(),line.begin()+idx});
            maxVal = stoul(string{line.begin()+idx+1,line.end()});
            db.emplace_back(minVal,maxVal);
        }
    }
    return db;
}

uint64_t countFreshIngriedients(const freshDb& db, const std::vector<std::string>& input) {
    auto itr = input.begin();
    while(*itr == "" || itr->find('-') != string::npos) {
        itr++;
    }
    uint64_t count = 0;
    while(itr != input.end()) {
        uint64_t x = stoul(*itr);
        bool fresh = false;
        auto dbItr = db.begin();
        while(!fresh && dbItr != db.end()) {
            fresh = (x>=dbItr->first && x<=dbItr->second);
            dbItr++;
        }
        if(fresh) {
            count++;
        }
        itr++;
    }
    return count;
}

void simplifyDatabase(freshDb& db) {
    std::sort(db.begin(),db.end());
    freshDb newDb{};
    auto itr = db.begin();
    newDb.push_back(*itr++);
    while(itr != db.end()) {
        if(itr->first >= newDb.back().first && itr->first <= newDb.back().second) {
            if(newDb.back().second <= itr->second) {
                newDb.back().second = itr->second;
            } else {
                //do nothing
            }
        } else {
            newDb.push_back(*itr);
        }
        itr++;
    }
    std::swap(newDb,db);
}

uint64_t countTotalFreshIngriedients(const std::vector<std::string>& input) {
    auto db = buildDatabase(input);
    simplifyDatabase(db);
    uint64_t count{0};
    for(const auto& p : db) {
        count += p.second-p.first+1;
    }
    return count;
}
}
