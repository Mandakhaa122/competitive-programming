#include <iostream>
#include <vector>
using namespace std;
#define int long long int
#define vmake vector<int>
signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int a;
  cin >> a;
  int target = (a + 1) * a / 4;
  if ((a * (a + 1) / 2) % 2 != 0) {
    cout << 0;
    return 0;
  }
  vmake v(a), dp(target + 1);
  for (int i = 1; i <= a; i++)
    v[i - 1] = i;
  dp[0] = 1;
  int mod = 1e9 + 7;
  for (int v : v) {
    for (int i = target; i >= v; --i) {
      dp[i] = (dp[i] + dp[i - v]) % mod;
    }
  }
  cout << dp[target] / 2;
}
