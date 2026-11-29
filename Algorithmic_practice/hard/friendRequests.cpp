#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
  vector<bool> friendRequests(int n, vector<vector<int>> &restrictions,
                              vector<vector<int>> &requests) {
    vector<bool> result;
    unordered_map<int, unordered_set<int>> friends;
    unordered_map<int, unordered_set<int>> rest_friends;

    for (const auto &restriction : restrictions) {
      int first = restriction[0];
      int second = restriction[1];
      rest_friends[first].insert(second);
      rest_friends[second].insert(first);
    }

    for (const auto &request : requests) {
      int first = request[0];
      int second = request[1];

      if (rest_friends[second].find(first) == rest_friends[second].end() &&
          rest_friends[first].find(second) == rest_friends[first].end()) {
        result.push_back(true);

        unordered_set<int> first_rest = rest_friends[first];
        unordered_set<int> second_rest = rest_friends[second];

        unordered_set<int> first_friends = friends[first];
        first_friends.insert(first);

        unordered_set<int> second_friends = friends[second];
        second_friends.insert(second);

        friends[first].insert(second);
        friends[second].insert(first);

        rest_friends[first].insert(second_rest.begin(), second_rest.end());
        rest_friends[second].insert(first_rest.begin(), first_rest.end());

        for (int f : first_friends) {
          friends[f].insert(second_friends.begin(), second_friends.end());
          rest_friends[f].insert(second_rest.begin(), second_rest.end());
        }

        for (int f : second_friends) {
          friends[f].insert(first_friends.begin(), first_friends.end());
          rest_friends[f].insert(first_rest.begin(), first_rest.end());
        }

        for (int r : first_rest) {
          rest_friends[r].insert(second_friends.begin(), second_friends.end());
        }

        for (int r : second_rest) {
          rest_friends[r].insert(first_friends.begin(), first_friends.end());
        }
      } else {
        result.push_back(false);
      }
    }

    return result;
  }
};
