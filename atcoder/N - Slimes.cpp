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
  vector<int> v(n + 1), sums(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    sums[i] = sums[i - 1] + v[i];
  }
  vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
  for (int len = 2; len <= n; len++) {
    for (int left = 1; left <= n - len + 1; left++) {
      int right = left + len - 1;
      dp[left][right] = 1e18;
      int sum = sums[right] - sums[left - 1];
      for (int mid = left; mid < right; mid++) {
        dp[left][right] =
            min(dp[left][right], dp[left][mid] + dp[mid + 1][right] + sum);
      }
    }
  }
  cout << dp[1][n];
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
