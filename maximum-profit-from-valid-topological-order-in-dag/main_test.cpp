#include "../../Solution/maximum-profit-from-valid-topological-order-in-dag/main.cpp"

#include <gtest/gtest.h>

TEST(maxProfit, Example1) {
  Solution solution;

  int n = 2;
  vector<vector<int>> edges = {{0, 1}};
  vector<int> score = {2, 3};

  EXPECT_EQ(solution.maxProfit(n, edges, score), 8);
}

TEST(maxProfit, Example2) {
  Solution solution;

  int n = 3;
  vector<vector<int>> edges = {{0, 1}, {0, 2}};
  vector<int> score = {1, 6, 3};

  EXPECT_EQ(solution.maxProfit(n, edges, score), 25);
}