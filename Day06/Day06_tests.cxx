//
//  Advent of Code 2025 Tests: Day 6
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/05/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day06.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay06;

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

TEST(Y2025_SolveDay6, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("7644505810277", solvea(input));
}

TEST(Y2025_SolveDay6, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("12841228084455", solveb(input));
}

TEST(Y2025_Day6Example,Test1) {
    vector<string> x{
        "123 328  51 64",
        " 45 64  387 23",
        "  6 98  215 314",
        "*   +   *   +"
    };
    EXPECT_EQ(4277556,doWorksheet(x));
}

TEST(Y2025_Day6Example,Test2) {
    vector<string> x{
        "123 328  51 64",
        " 45 64  387 23",
        "  6 98  215 314",
        "*   +   *   +"
    };
    EXPECT_EQ(3263827,doWorksheet2(x));
}

TEST(Y2025_Day6Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
