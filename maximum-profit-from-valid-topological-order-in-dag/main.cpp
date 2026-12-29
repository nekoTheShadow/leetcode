#include <bit>
#include <set>
#include <vector>

using namespace std;

class Solution {
 public:
  int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
    // prereq[x] = xよりも前に処理すべきedgeをbitで管理する
    vector<int> prereq(n, 0);
    for (auto edge : edges) {
      prereq[edge[1]] |= (1 << edge[0]);
    }

    int full = (1 << n) - 1;
    vector<int> dp(1 << n, -1);
    dp[0] = 0;

    for (int mask = 0; mask < full; mask++) {
      int cur = dp[mask];
      if (cur == -1) {
        continue;
      }

      int pos = popcount(static_cast<unsigned int>(mask)) + 1;
      for (int v = 0; v < n; v++) {
        // vが未訪問、かつ、vより前に処理すべきedgeがすべて訪問済み
        if ((mask & (1 << v)) == 0 && (mask & prereq[v]) == prereq[v]) {
          int next_mask = mask | (1 << v);
          dp[next_mask] = max(dp[next_mask], cur + pos * score[v]);
        }
      }
    }

    return dp[full];
  }
};