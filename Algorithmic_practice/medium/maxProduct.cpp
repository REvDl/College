#include <algorithm>
#include <climits>
#include <cmath>
#include <vector>

using namespace std;

class Solution {
public:
  long long maxProduct(vector<int> &nums) {
    long long max1 = LLONG_MIN, max2 = LLONG_MIN;
    long long min1 = LLONG_MAX, min2 = LLONG_MAX;

    for (long long num : nums) {
      if (num > max1) {
        max2 = max1;
        max1 = num;
      } else if (num > max2) {
        max2 = num;
      }

      if (num < min1) {
        min2 = min1;
        min1 = num;
      } else if (num < min2) {
        min2 = num;
      }
    }

    return max({abs(min1 * min2), abs(max1 * max2), abs(min1 * max1)}) *
           100000LL;
  }
};
