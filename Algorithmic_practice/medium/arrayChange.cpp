#include <vector>

using namespace std;

class Solution {
public:
  vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations) {
    vector<int> pos(1000001, -1);
    for (int i = 0; i < nums.size(); ++i) {
      pos[nums[i]] = i;
    }
    for (const auto &op : operations) {
      int old_num = op[0];
      int new_num = op[1];

      int idx = pos[old_num];
      pos[old_num] = -1;
      pos[new_num] = idx;
      nums[idx] = new_num;
    }

    return nums;
  }
};
