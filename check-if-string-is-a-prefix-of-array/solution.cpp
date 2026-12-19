#include <string>
#include <vector>

using namespace std;
class Solution {
 public:
  bool isPrefixString(string s, vector<string>& words) {
    string buf;
    for (auto word : words) {
      buf += word;
      if (buf == s) {
        return true;
      }
    }
    return false;
  }
};