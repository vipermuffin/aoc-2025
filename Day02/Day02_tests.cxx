//
//  Advent of Code 2025 Tests: Day 2
//
//  https://adventofcode.com/2025
//
//  Created by vipermuffin on 12/02/2025.
//  Copyright © 2025 vipermuffin. All rights reserved.
//

#include "Day02.h"
#include "AoCUtils.h"
#include "gtest/gtest.h"
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using namespace AocDay02;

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

TEST(Y2025_SolveDay2, FinalSolutionPartA) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("12599655151", solvea(input));
}

TEST(Y2025_SolveDay2, FinalSolutionPartB) {
    std::vector<std::string> input;
    if (!loadInput(input)) {
        GTEST_SKIP() << "Input file missing: " << AOC_INPUT_FILE;
    }
    EXPECT_EQ("20942028255", solveb(input));
}

TEST(Y2025_Day2Example,Test1) {
    EXPECT_TRUE(isInvalid("11"));
    EXPECT_TRUE(isInvalid("1010"));
    EXPECT_FALSE(isInvalid("95"));
    EXPECT_TRUE(isInvalid("1188511885"));
    EXPECT_FALSE(isInvalid("1188511886"));
}

TEST(Y2025_Day2Example,Test2) {
    auto x = checkRange("11", "22");
    ASSERT_EQ(2,x.size());
    EXPECT_EQ("11",x[0]);
    EXPECT_EQ("22",x[1]);
    
}

TEST(Y2025_Day2Example,Test3) {
    EXPECT_EQ(33,checkRanges("11-22"));
    EXPECT_EQ(33,checkRanges("11-22,1698522-1698528"));
    EXPECT_EQ(1227775554,checkRanges("11-22,95-115,998-1012,1188511880-1188511890,222220-222224,1698522-1698528,446443-446449,38593856-38593862,565653-565659,824824821-824824827,2121212118-2121212124"));
}

TEST(Y2025_Day2Example,Test4) {
    EXPECT_EQ(33,checkRanges("11-22"));
    EXPECT_EQ(33,checkRanges("11-22,1698522-1698528"));
    EXPECT_EQ(4174379265,checkRanges("11-22,95-115,998-1012,1188511880-1188511890,222220-222224,1698522-1698528,446443-446449,38593856-38593862,565653-565659,824824821-824824827,2121212118-2121212124",true));
}
