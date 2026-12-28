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
vector<int> v;
void solve() {
  cin >> n;
  int high = 0;
  vector<int> v(1e5 + 1, 0);
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    v[x]++;
    high = max(x, high);
  }
  vector<int> dp(1e5 + 1, 0);
  dp[0] = 0;
  dp[1] = v[1];
  for (int i = 2; i <= high; i++) {
    dp[i] = max(dp[i - 2] + v[i] * i, dp[i - 1]);
  }
  cout << dp[high];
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
