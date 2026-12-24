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
  vector<long long> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }
  vector<int> dp(n + 1, 0);

  vector<vector<int>> tail(n + 1);
  for (int i = 1; i <= n; ++i) {
    long long k = a[i];
    if (k > n)
      continue;
    int l_min = max(1LL, i - k + 1);
    int l_max = min(i, n - k + 1);
    for (int l = l_min; l <= l_max; ++l) {
      int r = l + k - 1;
      tail[r].push_back(l - 1);
    }
  }

  for (int r = 1; r <= n; ++r) {
    dp[r] = dp[r - 1];
    for (int last : tail[r]) {
      dp[r] = max(dp[r], dp[last] + 1);
    }
  }
  cout << dp[n] << '\n';
}

signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
