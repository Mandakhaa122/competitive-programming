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
const int state = 1 << 21;
vector<int> dp(state, -1);
int v[21][21];
int find(int mask, int layer) {
  if (layer == n)
    return 1;
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (v[layer][i] == 0)
      continue;
    if (mask & (1 << i)) {
      continue;
    }
    int changed = mask | (1 << i);
    if (dp[changed] == -1)
      dp[changed] = find(changed, layer + 1);
    ans = (ans + dp[changed]) % MOD;
  }
  return ans;
}
void solve() {
  int answer = 0;
  cin >> n;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> v[i][j];
    }
  }
  int layer = 0;
  for (int i = 0; i < n; i++) {
    int mask = 0;
    if (v[layer][i] == 0)
      continue;
    int changed = mask ^ (1 << i);
    dp[changed] = find(changed, layer + 1);
    answer = (answer + dp[changed]) % MOD;
  }
  cout << answer;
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
