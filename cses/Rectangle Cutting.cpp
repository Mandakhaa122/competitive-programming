#include <iostream>
#include <vector>
#define int long long int
const int N = 10000000;
using namespace std;
signed main() {
  int a, b;
  cin >> a >> b;
  vector<vector<int>> dp(a + 1, vector<int>(b + 1, N));
  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= b; j++) {
      if (i == j) {
        dp[i][j] = 0;
        continue;
      }
      for (int l = 1; l < j; l++) {
        dp[i][j] = min(dp[i][j], dp[i][l] + dp[i][j - l] + 1);
      }
      for (int l = 1; l < i; l++) {
        dp[i][j] = min(dp[i][j], dp[l][j] + dp[i - l][j] + 1);
      }
    }
  }
  cout << dp[a][b];
}
