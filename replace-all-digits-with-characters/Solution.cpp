#include <ranges>
#include <string>
using namespace std;

class Solution {
 public:
  string replaceDigits(string s) {
    auto to_char = [&](auto item) {
      auto [i, ch] = item;
      return i % 2 ? (s[i - 1] + (ch - '0')) : ch;
    };
    return s | views::enumerate | views::transform(to_char) |
           ranges::to<string>();
  }
};