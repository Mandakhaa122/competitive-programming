#include <bits/stdc++.h>
using namespace std;

#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
vector<double> coins(3007);
vector<vector<double>> dp(3007, vector<double>(3007));
vector<vector<bool>> chk(3007, vector<bool>(3007));
int n;
double go(int id, int cH) {
  if (id == n + 1) {
    int cT = n - cH;
    if (cH > cT)
      return 1.0;
    else
      return 0.0;
  }
  if (chk[id][cH])
    return dp[id][cH];
  chk[id][cH] = true;
  double ans = 0.0;
  ans += coins[id] * go(id + 1, cH + 1);
  ans += (1.0 - coins[id]) * go(id + 1, cH);
  dp[id][cH] = ans;
  return ans;
}
void solve() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> coins[i];
  }
  cout << fixed << setprecision(10) << go(1, 0);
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
