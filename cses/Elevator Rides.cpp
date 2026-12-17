<<<<<<< HEAD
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
  int states = (1 << n);
  vector<pii> dp(states, {0, 1e9 + 7});
  dp[0] = {0, 1};
  for (int i = 0; i < states; i++) {
    for (int j = 0; j < n; j++) {
      if (!((1 << j) & i)) {
        int now = (1 << j) | i;
        pii lol;
        if (dp[i].f + v[j] > m) {
          lol = {v[j], dp[i].s + 1};
        } else
          lol = {v[j] + dp[i].f, dp[i].s};
        if (dp[now].s > lol.s or (dp[now].s == lol.s and dp[now].f > lol.f)) {
          dp[now] = lol;
        }
      }
    }
  }
  cout << dp[states - 1].s;
}

signed main() {
  FAST_IO;
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
=======
#include <algorithm>
#include <iostream>
#include <vector>
#define f first
#define s second
#define int long long int
const int N_Max = 1000000007;
using namespace std;
signed main() {
  int n, m;
  cin >> n >> m;
  vector<int> v(n);
  vector<pair<int, int>> dp(m + 1);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    dp[v[i]].f = 1;
    dp[v[i]].s = v[i];
  }
  sort(v.begin(), v.end());
  for (int i = 1; i <= m; i++) {
    for (int j = 0; j < n; j++) {
    }
  }
>>>>>>> origin/main
}
