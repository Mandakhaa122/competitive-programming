#include <bits/stdc++.h>
using namespace std;

#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
void solve() {
  int n, m;
  cin >> n >> m;
  int X = 0;
  vector<pair<int, int>> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].f >> v[i].s;
    X += v[i].s;
  }
  sort(all(v), [](const auto &a, const auto &b) { return a.s < b.s; });
  vector<int> dp(X);
  dp[0] = 0;
  for (int i = 1; i <= X; i++)
    dp[i] = 1e9 + 7;
  for (int i = 0; i < n; i++) {
    for (int j = X; j >= v[i].s; j--) {
      dp[j] = min(dp[j], dp[j - v[i].s] + v[i].f);
    }
  }
  int ans = 0;
  for (int i = 0; i <= X; i++) {
    if (dp[i] <= m && dp[i] != 0) {
      ans = i;
    }
  }
  cout << ans;
}

signed main() {
  FAST_IO;
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
