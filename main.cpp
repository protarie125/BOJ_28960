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

ll h, l, a, b;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> h >> l >> a >> b;

  if (a <= l) {
    if (b <= 2 * h) {
      cout << "YES";
      return 0;
    }
  }

  if (b <= l) {
    if (a <= 2 * h) {
      cout << "YES";
      return 0;
    }
  }

  cout << "NO";

  return 0;
}
