//
//  Advent of Code 2025 Tests: Day 7
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/10/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day07.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay07;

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

TEST(Y2025_SolveDay7, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("1613", solvea(input));
}

TEST(Y2025_SolveDay7, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("48021610271997", solveb(input));
}

TEST(Y2025_Day7Example,Test1) {
    std::vector<std::string> x {
        ".......S.......",
        "...............",
        ".......^.......",
        "...............",
        "......^.^......",
        "...............",
        ".....^.^.^.....",
        "...............",
        "....^.^...^....",
        "...............",
        "...^.^...^.^...",
        "...............",
        "..^...^.....^..",
        "...............",
        ".^.^.^.^.^...^.",
        "..............."
    };
    auto y = updateManifoldDiagram(x);
    EXPECT_EQ(21,countSplits(y));
}

TEST(Y2025_Day7Example,Test2) {
    std::vector<std::string> x {
        ".......S.......",
        "...............",
        ".......^.......",
        "...............",
        "......^.^......",
        "...............",
        ".....^.^.^.....",
        "...............",
        "....^.^...^....",
        "...............",
        "...^.^...^.^...",
        "...............",
        "..^...^.....^..",
        "...............",
        ".^.^.^.^.^...^.",
        "..............."
    };
    auto y = updateManifoldDiagram(x);
    EXPECT_EQ(40,countTimelines(y));
}

TEST(Y2025_Day7Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
