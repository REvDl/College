#include <algorithm>

using namespace std;

class Solution {
public:
  long long gcd(long long a, long long b) {
    while (b != 0) {
      long long temp = b;
      b = a % b;
      a = temp;
    }
    return a;
  }

  long long lcm(long long a, long long b) { return (a / gcd(a, b)) * b; }

  int nthUglyNumber(int n, int a, int b, int c) {
    long long first = min(a, b);
    long long second = max(a, b);
    long long nod_first = gcd(second, first);

    long long nok_first = (first / nod_first) * second;
    long long first_two = min(nok_first, (long long)c);
    long long second_two = max(nok_first, (long long)c);
    long long nod_second = gcd(second_two, first_two);
    long long nok_second = (first_two / nod_second) * second_two;

    long long left = 1, right = 2000000000;
    while (left < right) {
      long long mid = left + (right - left) / 2;
      long long count = mid / a + mid / b + mid / c - mid / lcm(a, b) -
                        mid / lcm(a, c) - mid / lcm(b, c) + mid / nok_second;
      if (n > count) {
        left = mid + 1;
      } else {
        right = mid;
      }
    }
    return left;
  }
};
