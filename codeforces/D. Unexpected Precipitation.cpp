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
  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].f;
  }
  for (int i = 0; i < n; i++) {
    cin >> v[i].s;
  }
  vector<vector<int>> dp(n + 1, vector<int>(2, 0));
  for (int i = n - 1; i >= 0; i--) {
    dp[i][0] = max(v[i].f - v[i].s + dp[i + 1][0], dp[i + 1][1]);
    dp[i][1] = min(v[i].s - v[i].f + dp[i + 1][1], dp[i + 1][0]);
  }
  if (dp[0][0] == 0) {
    cout << "Draw\n";
    return;
  }
  if (dp[0][0] > 0) {
    cout << "Sunny\n";
  } else
    cout << "Aubrey\n";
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
