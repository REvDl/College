#include <string>
#include <vector>

using namespace std;

class Solution {
public:
  bool isPrefixString(string s, vector<string> &words) {
    string word_compare = "";
    for (const string &word : words) {
      word_compare += word;
      if (word_compare == s) {
        return true;
      }
      if (word_compare.length() > s.length()) {
        return false;
      }
    }
    return false;
  }
};
