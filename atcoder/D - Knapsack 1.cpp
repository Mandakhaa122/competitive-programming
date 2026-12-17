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
  vector<pair<int, int>> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].f >> v[i].s;
  }
  sort(all(v));
  vector<int> dp(m + 1, 0);
  for (int i = 0; i < n; i++) {
    for (int j = m; j >= v[i].f; j--) {
      dp[j] = max(dp[j], dp[j - v[i].f] + v[i].s);
    }
  }
  cout << dp[m];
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
