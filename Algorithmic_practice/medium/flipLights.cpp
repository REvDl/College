#include <vector>

using namespace std;

class Solution {
public:
  int flipLights(int n, int presses) {
    vector<int> answer;
    if (n == 1) {
      answer = {1, 2, 2, 2, 2, 2};
    } else if (n == 2) {
      answer = {1, 3, 4, 4, 4, 4};
    } else {
      answer = {1, 4, 7, 8, 8, 8};
    }

    if (presses >= 3) {
      return answer.back();
    }
    return answer[presses];
  }
};
