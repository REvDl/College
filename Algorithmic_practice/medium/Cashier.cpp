#include <unordered_map>
#include <vector>

using namespace std;

class Cashier {
private:
  int n;
  int discount;
  unordered_map<int, int> prices;
  int count_client;

public:
  Cashier(int n, int discount, vector<int> products, vector<int> prices) {
    this->n = n;
    this->discount = discount;
    this->count_client = 0;
    for (size_t i = 0; i < products.size(); ++i) {
      this->prices[products[i]] = prices[i];
    }
  }

  double getBill(vector<int> product, vector<int> amount) {
    count_client++;
    double res = 0;
    for (size_t i = 0; i < product.size(); ++i) {
      res += amount[i] * prices[product[i]];
    }
    if (count_client % n == 0) {
      return res * ((100.0 - discount) / 100.0);
    }
    return res;
  }
};
