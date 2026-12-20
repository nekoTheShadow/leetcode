#include <algorithm>
#include <limits>
#include <vector>

using namespace std;

class Solution {
 public:
  long long subArrayRanges(vector<int>& nums) {
    int n = nums.size();
    long long sum = 0;
    for (int i = 0; i < n; i++) {
      long long mx = numeric_limits<long long>::min();
      long long mn = numeric_limits<long long>::max();
      for (int j = i; j < n; j++) {
        mx = max(mx, (long long)nums[j]);
        mn = min(mn, (long long)nums[j]);
        sum += mx - mn;
      }
    }
    return sum;
  }
};