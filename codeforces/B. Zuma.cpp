#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pii pair<int, int>
#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
const int MOD = 1e9 + 7, N = 1e5, inf = 1e9;
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
vector<int> v(507);
vector<vector<int>> dp(507, vector<int>(507, -1));
int ck(int i, int j) {
  if (i > j) {
    return 0;
  }
  if (i == j) {
    return 1;
  }
  if (dp[i][j] != -1) {
    return dp[i][j];
  }
  dp[i][j] = inf;
  if (v[i] == v[j]) {
    if (j == i + 1) {
      int m = 1;
      dp[i][j] = min(dp[i][j], m);
    } else {
      dp[i][j] = min(dp[i][j], ck(i + 1, j - 1));
    }
  }
  for (int k = i; k < j; k++) {
    dp[i][j] = min(ck(i, k) + ck(k + 1, j), dp[i][j]);
  }
  return dp[i][j];
}

void solve() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }
  cout << ck(1, n);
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
