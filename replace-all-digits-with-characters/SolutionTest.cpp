#include <gtest/gtest.h>

#include "solution.cpp"

TEST(replaceDigits, Example1) {
  Solution solution;
  string s = "a1c1e1";
  EXPECT_EQ(solution.replaceDigits(s), "abcdef");
}

TEST(replaceDigits, Example2) {
  Solution solution;
  string s = "a1b2c3d4e";
  EXPECT_EQ(solution.replaceDigits(s), "abbdcfdhe");
}
