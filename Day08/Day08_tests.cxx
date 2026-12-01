//
//  Advent of Code 2025 Tests: Day 8
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/09/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day08.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay08;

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

TEST(Y2025_SolveDay8, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("47040", solvea(input));
}

TEST(Y2025_SolveDay8, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("4884971896", solveb(input));
}

TEST(Y2025_Day8Example,Test1) {
    vector<string> x{
        "162,817,812",
        "57,618,57",
        "906,360,560",
        "592,479,940",
        "352,342,300",
        "466,668,158",
        "542,29,236",
        "431,825,988",
        "739,650,466",
        "52,470,668",
        "216,146,977",
        "819,987,18",
        "117,168,530",
        "805,96,715",
        "346,949,466",
        "970,615,88",
        "941,993,340",
        "862,61,35",
        "984,92,344",
        "425,690,689"
    };
    auto pv = initMap(x);
    auto pdm = calcDistances(pv);
    EXPECT_EQ(40, findNumCircuits(pdm, 10));
}

TEST(Y2025_Day8Example,Test2) {
    vector<string> x{
        "162,817,812",
        "57,618,57",
        "906,360,560",
        "592,479,940",
        "352,342,300",
        "466,668,158",
        "542,29,236",
        "431,825,988",
        "739,650,466",
        "52,470,668",
        "216,146,977",
        "819,987,18",
        "117,168,530",
        "805,96,715",
        "346,949,466",
        "970,615,88",
        "941,993,340",
        "862,61,35",
        "984,92,344",
        "425,690,689"
    };
    auto pv = initMap(x);
    auto pdm = calcDistances(pv);
    EXPECT_EQ(25272, findNumCircuits2(pv,pdm));
}

TEST(Y2025_Day8Example,Test3) {
    int x = 0;
    EXPECT_EQ(0,x);
}
