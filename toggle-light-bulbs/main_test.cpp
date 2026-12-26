#include "../../Solution/sum-of-subarray-ranges/main.cpp"

#include <gtest/gtest.h>

TEST(subArrayRanges, Example1) {
  Solution solution;
  vector<int> nums = {1, 2, 3};
  EXPECT_EQ(solution.subArrayRanges(nums), 4);
}

TEST(subArrayRanges, Example2) {
  Solution solution;
  vector<int> nums = {1, 3, 3};
  EXPECT_EQ(solution.subArrayRanges(nums), 4);
}

TEST(subArrayRanges, Example3) {
  Solution solution;
  vector<int> nums = {4, -2, -3, 4, 1};
  EXPECT_EQ(solution.subArrayRanges(nums), 59);
}