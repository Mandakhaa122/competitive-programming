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
int n, m;
const int all = (1 << 16);
int dp[all];
vector<int> x(all, -1);
int v[16][16];
int find(int mask) {
  if (mask == 0)
    return 0;
  int &ans = x[mask];
  if (ans != -1) {
    return ans;
  }
  ans = -1e18;
  for (int i = mask; i; i = (i - 1) & mask) {
    ans = max(ans, dp[i] + find(mask ^ i));
  }
  return ans;
}
void solve() {
  cin >> n;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> v[i][j];
    }
  }
  for (int mask = 0; mask < (1 << n); mask++) {
    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        if ((mask >> i & 1) && (mask >> j & 1)) {
          dp[mask] += v[i][j];
        }
      }
    }
  }

  cout << find((1 << n) - 1);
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
