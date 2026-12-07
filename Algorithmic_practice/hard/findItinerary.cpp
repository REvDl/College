#include <algorithm>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  vector<string> indItinerfary(vector<vector<string>> &tickets) {
    unordered_map<string, vector<string>> graph;
    for (const auto &ticket : tickets) {
      graph[ticket[0]].push_back(ticket[1]);
    }

    for (auto &[u, destinations] : graph) {
      sort(destinations.rbegin(), destinations.rend());
    }

    vector<string> path;
    stack<string> st;
    st.push("JFK");

    while (!st.empty()) {
      string u = st.top();
      if (!graph[u].empty()) {
        st.push(graph[u].back());
        graph[u].pop_back();
      } else {
        path.push_back(u);
        st.pop();
      }
    }

    reverse(path.begin(), path.end());
    return path;
  }
};
