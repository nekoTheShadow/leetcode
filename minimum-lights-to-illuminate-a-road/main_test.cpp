#include "../../Solution/minimum-lights-to-illuminate-a-road/main.cpp"

#include <gtest/gtest.h>

TEST(minLights, Example1) {
  Solution solution;
  vector<int> lights = {0, 0, 0, 0};
  EXPECT_EQ(solution.minLights(lights), 2);
}

TEST(minLights, Example2) {
  Solution solution;
  vector<int> lights = {0, 0, 0, 2, 0};
  EXPECT_EQ(solution.minLights(lights), 1);
}
