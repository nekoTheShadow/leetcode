#include <vector>

using namespace std;

class Solution {
 public:
  int minLights(vector<int>& lights) {
    int n = lights.size();

    vector<int> imos(n + 1, 0);
    for (int i = 0; i < n; i++) {
      if (lights[i] == 0) {
        continue;
      }
      imos[max(0, i - lights[i])]++;
      imos[min(n - 1, i + lights[i]) + 1]--;
    }
    for (int i = 0; i < n; i++) {
      imos[i + 1] += imos[i];
    }

    int start = -1;
    int count = 0;
    for (int i = 0; i < n; i++) {
      if (imos[i] != 0) {
        continue;
      }

      if (start == -1 || i - start > 2) {
        start = i;
        count++;
      }
    }
    return count;
  }
};