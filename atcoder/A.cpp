#include <iostream>
#include <vector>
#define int long long int
using namespace std;
signed main() {
  int a;
  cin >> a;
  vector<int> dp(a + 1), N(a + 1, 0);
  for (int i = 1; i <= a; i++)
    cin >> N[i];
  dp[2] = abs(N[2] - N[1]);
  dp[1] = 0;
  for (int i = 3; i <= a; i++) {
    dp[i] =
        min(dp[i - 2] + abs(N[i - 2] - N[i]), dp[i - 1] + abs(N[i - 1] - N[i]));
  }
  cout << dp[a];
}
