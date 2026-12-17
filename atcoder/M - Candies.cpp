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
  cin >> n >> m;
  vector<int> v(n);
  for (auto &x : v)
    cin >> x;
  vector<int> dp(m + 1, 0);
  dp[0] = 1;
  for (int i = 0; i < n; i++) {
    vector<int> pref(m + 1, 0);
    pref[0] = dp[0];
    for (int l = 1; l <= m; l++) {
      pref[l] = (pref[l - 1] + dp[l]) % MOD;
    }
    for (int j = 0; j <= m; j++) {
      if (j - v[i] <= 0)
        dp[j] = pref[j];
      else
        dp[j] = (pref[j] - pref[j - v[i] - 1] + MOD) % MOD;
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
