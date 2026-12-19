#include "../../Solution/check-if-string-is-a-prefix-of-array/solution.cpp"

#include <gtest/gtest.h>

TEST(isPrefixString, Example1) {
  Solution solution;
  string s = "iloveleetcode";
  vector<string> words = {"i", "love", "leetcode", "apples"};
  EXPECT_TRUE(solution.isPrefixString(s, words));
}

TEST(isPrefixString, Example2) {
  Solution solution;
  string s = "iloveleetcode";
  vector<string> words = {"apples", "i", "love", "leetcode"};
  EXPECT_FALSE(solution.isPrefixString(s, words));
}