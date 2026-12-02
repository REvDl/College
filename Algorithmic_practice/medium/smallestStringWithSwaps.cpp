#include <algorithm>
#include <functional>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  string smallestStringWithSwaps(string s, vector<vector<int>> &pairs) {
    unordered_map<int, int> parent;

    function<int(int)> find = [&](int i) -> int {
      if (!parent.count(i)) {
        parent[i] = i;
      }
      if (parent[i] != i) {
        parent[i] = find(parent[i]);
      }
      return parent[i];
    };

    auto union_sets = [&](int i, int j) {
      int root_j = find(i);
      int root_i = find(j);
      if (root_i != root_j) {
        parent[root_i] = root_j;
      }
    };

    for (const auto &pair : pairs) {
      union_sets(pair[0], pair[1]);
    }

    unordered_map<int, set<int>> groups;
    for (const auto &pair : pairs) {
      int root = find(pair[0]);
      groups[root].insert(pair[0]);
      groups[root].insert(pair[1]);
    }

    for (const auto &[root, group] : groups) {
      string group_s;
      group_s.reserve(group.size());

      for (int idx : group) {
        group_s += s[idx];
      }

      sort(group_s.begin(), group_s.end());

      int g_idx = 0;
      for (int s_idx : group) {
        s[s_idx] = group_s[g_idx++];
      }
    }

    return s;
  }
};
