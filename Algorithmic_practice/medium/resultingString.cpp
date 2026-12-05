#include <cmath>
#include <string>

class Solution {
public:
  std::string resultingString(std::string s) {
    std::string stack;
    for (char c : s) {
      if (!stack.empty()) {
        int diff = std::abs(stack.back() - c);
        if (diff == 1 || diff == 25) {
          stack.pop_back();
          continue;
        }
      }
      stack.push_back(c);
    }
    return stack;
  }
};
