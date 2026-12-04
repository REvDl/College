#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
  bool canFinish(int numCourses, vector<vector<int>> &prerequisites) {
    vector<vector<int>> graph(numCourses);
    vector<int> counts(numCourses, 0);

    for (const auto &edge : prerequisites) {
      int course = edge[0];
      int prereq = edge[1];
      counts[course]++;
      graph[prereq].push_back(course);
    }

    queue<int> deq;
    for (int i = 0; i < numCourses; ++i) {
      if (counts[i] == 0) {
        deq.push(i);
      }
    }

    int visitedCount = 0;
    while (!deq.empty()) {
      int curr = deq.front();
      deq.pop();
      visitedCount++;

      for (int nxt : graph[curr]) {
        counts[nxt]--;
        if (counts[nxt] == 0) {
          deq.push(nxt);
        }
      }
    }

    return visitedCount == numCourses;
  }
};
