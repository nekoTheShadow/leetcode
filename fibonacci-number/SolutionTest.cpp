#include <gtest/gtest.h>

#include "solution.cpp"

TEST(fib, example1) {
  Solution solution;
  int n = 1;
  int output = 1;
  ASSERT_EQ(solution.fib(n), output);
}

TEST(fib, example2) {
  Solution solution;
  int n = 3;
  int output = 2;
  ASSERT_EQ(solution.fib(n), output);
}

TEST(fib, example3) {
  Solution solution;
  int n = 4;
  int output = 3;
  ASSERT_EQ(solution.fib(n), output);
}