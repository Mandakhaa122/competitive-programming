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
vector<int> dp(100000 + 7, 0);
vector<vector<int>> v;
int find(int x) {
  int ans = 0;
  for (int num : v[x]) {
    if (dp[num] == 0) {
      dp[num] = find(num);
    }
    ans = max(ans, dp[num]);
  }
  return ans + 1;
}
void solve() {
  int n, m;
  cin >> n >> m;
  v.resize(n + 1);
  dp.resize(n + 1);
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    v[x].pb(y);
  }
  int ans = 0;
  for (int i = 1; i <= n; i++) {
    if (dp[i] == 0) {
      dp[i] = find(i);
    }
    ans = max(ans, dp[i]);
  }
  cout << ans - 1;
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
