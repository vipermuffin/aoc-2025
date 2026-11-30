//
//  Advent of Code 2025 Tests: Day 5
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/05/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day05.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay05;

namespace {
    // Loads the real puzzle input; returns false if it hasn't been downloaded.
    bool loadInput(std::vector<std::string>& lines) {
        const std::string path = AOC_INPUT_FILE;
        if (!std::filesystem::exists(path)) {
            return false;
        }
        lines = parseFileForLines(path);
        return true;
    }
}

TEST(Y2025_SolveDay5, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("707", solvea(input));
}

TEST(Y2025_SolveDay5, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("361615643045059", solveb(input));
}

TEST(Y2025_Day5Example,Test1) {
    vector<string> x{
        "3-5",
        "10-14",
        "16-20",
        "12-18",
        "",
        "1",
        "5",
        "8",
        "11",
        "17",
        "32"
    };
    auto db = buildDatabase(x);
    ASSERT_EQ(4,db.size());
    EXPECT_EQ(3,db[0].first);
    EXPECT_EQ(5,db[0].second);
    EXPECT_EQ(10,db[1].first);
    EXPECT_EQ(14,db[1].second);
    EXPECT_EQ(16,db[2].first);
    EXPECT_EQ(20,db[2].second);
    EXPECT_EQ(12,db[3].first);
    EXPECT_EQ(18,db[3].second);
}

TEST(Y2025_Day5Example,Test2) {
    vector<string> x{
        "3-5",
        "10-14",
        "16-20",
        "12-18",
        "",
        "1",
        "5",
        "8",
        "11",
        "17",
        "32"
    };
    auto db = buildDatabase(x);
    EXPECT_EQ(3,countFreshIngriedients(db, x));
}

TEST(Y2025_Day5Example,Test3) {
    vector<string> x{
        "3-5",
        "10-14",
        "16-20",
        "12-18",
        "",
        "1",
        "5",
        "8",
        "11",
        "17",
        "32"
    };
    auto db = buildDatabase(x);
    simplifyDatabase(db);
    ASSERT_EQ(2,db.size());
    EXPECT_EQ(3,db[0].first);
    EXPECT_EQ(5,db[0].second);
    EXPECT_EQ(10,db[1].first);
    EXPECT_EQ(20,db[1].second);
}

TEST(Y2025_Day5Example,Test4) {
    vector<string> x{
        "3-5",
        "10-14",
        "16-20",
        "12-18",
        "",
        "1",
        "5",
        "8",
        "11",
        "17",
        "32"
    };
    EXPECT_EQ(14,countTotalFreshIngriedients(x));
}
