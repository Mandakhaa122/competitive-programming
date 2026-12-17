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
#define pb push_back
#define all(x) (x).begin(), (x).end()
vector<int> dp;
int n, m;
void update(int val, int i) {
  for (; i <= n; i += (i & -i)) {
    dp[i] = max(dp[i], val);
  }
}
int query(int i) {
  int ans = 0;
  for (; i >= 1; i -= (i & -i)) {
    ans = max(ans, dp[i]);
  }
  return ans;
}
void solve() {
  cin >> n;
  dp.resize(n + 1);
  vector<pair<int, int>> v(n);
  for (int i = 0; i < n; i++)
    cin >> v[i].f;
  for (int i = 0; i < n; i++)
    cin >> v[i].s;
  int answer = 0;
  for (int i = 0; i < n; i++) {
    int val = v[i].s, loc = v[i].f;
    int max_before = query(loc - 1);
    int current = max_before + val;
    update(current, loc);
    answer = max(current, answer);
  }
  cout << answer << endl;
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
