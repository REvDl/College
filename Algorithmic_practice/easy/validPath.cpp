#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
  bool validPath(int n, vector<vector<int>> &edges, int source,
                 int destination) {
    unordered_map<int, vector<int>> graph;
    for (const auto &edge : edges) {
      graph[edge[0]].push_back(edge[1]);
      graph[edge[1]].push_back(edge[0]);
    }

    queue<int> q;
    q.push(source);

    unordered_set<int> visited;
    visited.insert(source);

    while (!q.empty()) {
      int curr = q.front();
      q.pop();

      if (curr == destination) {
        return true;
      }

      for (int neighbor : graph[curr]) {
        if (visited.find(neighbor) == visited.end()) {
          visited.insert(neighbor);
          q.push(neighbor);
        }
      }
    }

    return false;
  }
};
