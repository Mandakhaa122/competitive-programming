#include <algorithm>
#include <iostream>
#include <vector>
#define f first
#define s second
#define int long long int
const int N_Max = 1000000007;
using namespace std;
signed main() {
  int n, m;
  cin >> n >> m;
  vector<int> v(n);
  vector<pair<int, int>> dp(m + 1);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    dp[v[i]].f = 1;
    dp[v[i]].s = v[i];
  }
  sort(v.begin(), v.end());
  for (int i = 1; i <= m; i++) {
    for (int j = 0; j < n; j++) {
    }
  }
}
