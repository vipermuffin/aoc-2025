//
//  Advent of Code 2025 Tests: Day 9
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/22/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day09.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay09;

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

TEST(Y2025_SolveDay9, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("4782268188", solvea(input));
}

TEST(Y2025_SolveDay9, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("---", solveb(input));
}

TEST(Y2025_Day9Example,Test1) {
    vector<string> x {
        "7,1",
        "11,1",
        "11,7",
        "9,7",
        "9,5",
        "2,5",
        "2,3",
        "7,3",
    };
    EXPECT_EQ(50,findMaxArea(x));
}

TEST(Y2025_Day9Example,Test2) {
    vector<string> x {
        "7,1",
        "11,1",
        "11,7",
        "9,7",
        "9,5",
        "2,5",
        "2,3",
        "7,3",
    };
    EXPECT_EQ(24,findMaxAreaForShape(x));
}

TEST(Y2025_Day9Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
