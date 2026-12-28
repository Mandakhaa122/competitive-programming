#include <algorithm>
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
const int INF = 1e18;
#define pb push_back
#define all(x) (x).begin(), (x).end()
bool tf(const string &s1, const string &s2) { return s2 <= s1; }
struct sw {
  int swap = INF;
  int normal = INF;
};
void solve() {
  int n, m;
  cin >> n;
  vector<int> v(n);
  for (int i = 0; i < n; i++)
    cin >> v[i];
  vector<string> s(n), r(n);
  for (int i = 0; i < n; i++) {
    cin >> s[i];
    r[i] = s[i];
    reverse(all(r[i]));
  }
  vector<sw> dp(n);
  dp[0].normal = 0;
  dp[0].swap = v[0];
  for (int i = 1; i < n; i++) {
    if (tf(s[i], s[i - 1])) {
      dp[i].normal = min(dp[i - 1].normal, dp[i].normal);
    }
    if (tf(s[i], r[i - 1])) {
      dp[i].normal = min(dp[i - 1].swap, dp[i].normal);
    }
    if (tf(r[i], s[i - 1])) {
      dp[i].swap = min(dp[i - 1].normal + v[i], dp[i].swap);
    }
    if (tf(r[i], r[i - 1])) {
      dp[i].swap = min(dp[i - 1].swap + v[i], dp[i].swap);
    }
    // cout << dp[i].swap << " " << dp[i].normal << '\n';
  }
  if (min(dp[n - 1].swap, dp[n - 1].normal) >= INF) {
    cout << "-1\n";
  } else
    cout << min(dp[n - 1].swap, dp[n - 1].normal) << '\n';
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
