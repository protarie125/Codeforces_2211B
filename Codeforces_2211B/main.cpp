#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll t;
  cin >> t;
  while (0 < (t--)) {
    ll x, y;
    cin >> x >> y;

    const auto& sum = abs(x - y);
    ll ct = 0;
    for (auto i = 1; i <= sum; ++i) {
      if (sum % i == 0) ++ct;
    }

    if (sum == 0) ct = 1;

    cout << ct << '\n';

    for (auto i = 0; i < x; ++i) cout << 1 << ' ';
    for (auto i = 0; i < y; ++i) cout << -1 << ' ';
    cout << '\n';
  }

  return 0;
}
