#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pii pair<int, int>
#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
const int MOD = 1e9 + 7, N = 1e5;
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
int head = 0, ans = 0;
vector<int> v, dp;
map<int, vector<int>> mp;
void dfs(int i, int before, int diff) {
  head += v[i] * diff;
  dp[i] = v[i];
  for (int it : mp[i]) {
    if (before == it) {
      continue;
    }
    dfs(it, i, diff + 1);
    dp[i] += dp[it];
  }
}
void check(int i, int before) {
  ans = max(head, ans);
  for (auto it : mp[i]) {
    if (it == before) {
      continue;
    }
    head -= dp[it];
    dp[i] -= dp[it];
    head += dp[i];
    dp[it] += dp[i];
    check(it, i);
    dp[it] = dp[it] - dp[i];
    head = head - dp[it];
    dp[i] = dp[i] + dp[it];
    head = head + dp[i];
  }
}
void solve() {
  cin >> n;
  v.resize(n + 1);
  dp.resize(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> v[i];
  for (int i = 0; i < n - 1; i++) {
    int x, y;
    cin >> x >> y;
    mp[y].pb(x);
    mp[x].pb(y);
  }
  dfs(1, 0, 0);
  cout << head << '\n';
  for (int i = 1; i <= n; i++) {
    cout << dp[i] << " ";
  }
  check(1, 0);
  cout << ans << '\n';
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
