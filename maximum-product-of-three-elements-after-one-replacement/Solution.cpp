#include <algorithm>
#include <cmath>
#include <vector>

using namespace std;
class Solution {
 public:
  long long maxProduct(vector<int>& nums) {
    ranges::partial_sort(nums, nums.begin() + 2,
                         [](int a, int b) { return abs(a) > abs(b); });
    return 1LL * abs(nums[0]) * abs(nums[1]) * 100000;
  }
};