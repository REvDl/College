#include <algorithm>
#include <string>

using namespace std;

class Solution {
public:
  int minimumBuckets(string hamsters_str) {
    int n = hamsters_str.size();
    string hamsters = "#" + hamsters_str + "#";

    for (int i = 1; i <= n; ++i) {
      if (hamsters[i] == 'H') {
        if (hamsters[i - 1] == 'B' || hamsters[i + 1] == 'B') {
          continue;
        } else if (hamsters[i + 1] == '.') {
          hamsters[i + 1] = 'B';
        } else if (hamsters[i - 1] == '.') {
          hamsters[i - 1] = 'B';
        } else {
          return -1;
        }
      }
    }

    return count(hamsters.begin(), hamsters.end(), 'B');
  }
};
