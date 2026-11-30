//
//  Advent of Code 2025 Tests: Day 3
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/03/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day03.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay03;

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

TEST(Y2025_SolveDay3, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("17332", solvea(input));
}

TEST(Y2025_SolveDay3, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("172516781546707", solveb(input));
}

TEST(Y2025_Day3Example,Test1) {
    int x = 98;
    EXPECT_EQ(x,findMaxJoltage("987654321111111"));
    EXPECT_EQ(89,findMaxJoltage("811111111111119"));
    EXPECT_EQ(78,findMaxJoltage("234234234234278"));
    EXPECT_EQ(92,findMaxJoltage("818181911112111"));
}

TEST(Y2025_Day3Example,Test2) {
    EXPECT_EQ(987654321111,findMaxJoltage("987654321111111",12));
    EXPECT_EQ(811111111119,findMaxJoltage("811111111111119",12));
    EXPECT_EQ(434234234278,findMaxJoltage("234234234234278",12));
    EXPECT_EQ(888911112111,findMaxJoltage("818181911112111",12));
}

TEST(Y2025_Day3Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
