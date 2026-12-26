#include <array>
#include <ranges>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<int> toggleLightBulbs(vector<int>& bulbs) {
    array<bool, 101> lights{};
    for (auto bulb : bulbs) {
      lights[bulb] = !lights[bulb];
    }
    return views::iota(0, 101) |
           views::filter([&lights](int bulb) { return lights[bulb]; }) |
           ranges::to<std::vector>();
  }
};