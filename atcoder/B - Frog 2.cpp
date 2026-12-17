#include <climits>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int a, k;
  cin >> a >> k;
  vector<int> dp(a + 1, INT_MAX), N(a + 1);
  for (int i = 1; i <= a; i++)
    cin >> N[i];
  dp[1] = 0;
  for (int i = 2; i <= a; i++) {
    for (int j = 1; j <= min(k, i - 1); j++) {
      dp[i] = min(dp[i - j] + abs(N[i - j] - N[i]), dp[i]);
    }
  }
  cout << dp[a];
}
