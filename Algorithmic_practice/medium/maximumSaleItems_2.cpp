#include <algorithm>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
  long long maximumSaleItems(vector<vector<int>> &items, long long budget) {
    int max_val = 0;
    for (const auto &item : items) {
      max_val = max(max_val, item[0]);
    }

    vector<int> cnt(max_val + 1, 0);
    unordered_set<int> unique_factors;
    for (const auto &item : items) {
      cnt[item[0]]++;
      unique_factors.insert(item[0]);
    }

    vector<int> div_count(max_val + 1, 0);
    for (int v : unique_factors) {
      for (int multiple = v; multiple <= max_val; multiple += v) {
        div_count[v] += cnt[multiple];
      }
      div_count[v] -= 1;
    }

    vector<pair<long long, long long>> items_count;
    items_count.reserve(items.size());
    for (const auto &item : items) {
      items_count.push_back({item[1], div_count[item[0]]});
    }

    sort(items_count.begin(), items_count.end());

    long long res = 0;
    long long min_price = items_count[0].first;

    for (const auto &item : items_count) {
      long long price = item.first;
      long long count = item.second;

      if (count == 0) {
        continue;
      }
      if (price > 2 * min_price) {
        break;
      }

      long long take = min(count, budget / price);
      res += take * 2;
      budget -= take * price;
    }

    return res + (budget / min_price);
  }
};
