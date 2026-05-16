#include <iostream>
#include <vector>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long int
#define vmake vector<int>
signed main() {
  int a;
  cin >> a;
  int target = (a + 1) * a / 2;
  if (target % 2 != 0) {
    cout << 0;
    return 0;
  }
  target = target / 2;
  vmake dp(target + 1, 0);
  dp[0] = 1;
  for (int i = 1; i < a; i++) {
    for (int j = target; j >= i; j--) {
      dp[j] = (dp[j] + dp[j - i]) % MOD;
    }
  }
  cout << dp[target] << endl;
}
