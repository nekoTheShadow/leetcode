#include <gtest/gtest.h>

#include "solution.cpp"

TEST(maxProduct, Example1) {
  Solution solution;
  vector<int> nums = {-5, 7, 0};
  EXPECT_EQ(solution.maxProduct(nums), 3500000);
}

TEST(maxProduct, Example2) {
  Solution solution;
  vector<int> nums = {-4, -2, -1, -3};
  EXPECT_EQ(solution.maxProduct(nums), 1200000);
}

TEST(maxProduct, Example3) {
  Solution solution;
  vector<int> nums = {0, 10, 0};
  EXPECT_EQ(solution.maxProduct(nums), 0);
}