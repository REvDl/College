#include <string>

using namespace std;

class Solution {
public:
  int lengthOfLastWord(string s) {
    int n = s.size() - 1;
    while (n >= 0 && s[n] == ' ') {
      n -= 1;
    }
    int length = 0;
    while (n >= 0 && s[n] != ' ') {
      length += 1;
      n -= 1;
    }
    return length;
  }
};
