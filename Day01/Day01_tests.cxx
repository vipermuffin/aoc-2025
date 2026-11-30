//
//  Advent of Code 2025 Tests: Day 1
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/01/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day01.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay01;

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

TEST(Y2025_SolveDay1, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("---", solvea(input));
}

TEST(Y2025_SolveDay1, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("---", solveb(input));
}

TEST(Y2025_Day1Example,Test1) {
    int x = 0;
    EXPECT_EQ(0,x);
}

TEST(Y2025_Day1Example,Test2) {
    int x = 0;
    EXPECT_EQ(0,x);
}

TEST(Y2025_Day1Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
