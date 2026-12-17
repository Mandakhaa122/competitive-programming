#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pii pair<int, int>
#define f first
#define yes cout << "YES\n";
#define no cout << "NO\n";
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
  vector<bool> dp(m, false);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    v[i] = v[i] % m;
  }
  if (n >= m) {
    yes return;
  }
  dp[v[0]] = true;
  for (int i = 1; i < n; i++) {
    vector<int> temp;
    for (int j = m - 1; j > 0; j--) {
      if (dp[j] == true) {
        int D = (j + v[i]) % m;
        temp.push_back(D);
      }
    }
    for (auto &x : temp) {
      dp[x] = true;
    }
    dp[v[i]] = true;
  }
  if (dp[0]) {
    yes
  } else
    no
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
