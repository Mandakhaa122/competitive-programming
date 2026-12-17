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
int dp[10007][100][2];
string s;
int n, m;
int ans(int idx, int mod, bool is_lower) {
  int lol = 0;
  if (idx == m) {
    if (mod == 0) {
      return 1;
    } else
      return 0;
  }
  if (dp[idx][mod][is_lower] != -1) {
    return dp[idx][mod][is_lower];
  }
  if (is_lower) {
    for (int i = 0; i <= 9; i++) {
      bool next = true;
      int n_num = (mod + i) % n;
      lol = (lol + ans(idx + 1, n_num, next)) % MOD;
    }
  } else {
    int limit = s[idx] - '0';
    for (int i = 0; i < limit; i++) {
      int n_num = (mod + i) % n;
      lol = (lol + ans(idx + 1, n_num, true)) % MOD;
    }
    int n_num = (mod + limit) % n;
    lol = (lol + ans(idx + 1, n_num, false)) % MOD;
  }
  return dp[idx][mod][is_lower] = lol;
}
void solve() {
  cin >> s;
  cin >> n;
  m = s.length();
  memset(dp, -1, sizeof(dp));
  cout << (ans(0, 0, false) - 1 + MOD) % MOD;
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
