#include <gtest/gtest.h>

#include "solution.cpp"

TEST(firstMatchingIndex, Example1) {
  Solution solution;
  EXPECT_EQ(solution.firstMatchingIndex("abcacbd"), 1);
}

TEST(firstMatchingIndex, Example2) {
  Solution solution;
  EXPECT_EQ(solution.firstMatchingIndex("abc"), 1);
}

TEST(firstMatchingIndex, Example3) {
  Solution solution;
  EXPECT_EQ(solution.firstMatchingIndex("abcdab"), -1);
}