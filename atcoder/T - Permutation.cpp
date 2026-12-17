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
void solve() {
  cin >> n;
  vector<char> v(n);
  for (int i = 1; i < n; i++) {
    cin >> v[i];
  }
  vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
  dp[1][1] = 1;
  vector<int> pref(n + 1, 0);
  for (int i = 2; i <= n; i++) {
    pref[0] = 0;
    for (int j = 1; j <= n; j++) {
      pref[j] = (pref[j - 1] + dp[i - 1][j]) % MOD;
    }
    char now = v[i - 1];
    for (int j = 1; j <= i; j++) {
      if (now == '<') {
        dp[i][j] = pref[j - 1];
      } else
        dp[i][j] = (pref[i - 1] - pref[j - 1] + MOD) % MOD;
    }
  }
  int ans = 0;
  for (int i = 1; i <= n; i++) {
    ans = (ans + dp[n][i]) % MOD;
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
