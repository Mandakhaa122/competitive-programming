#include <iostream>
#include <vector>
#define int long long int
using namespace std;
signed main() {
  int a;
  cin >> a;
  vector<vector<char>> v(a + 1, vector<char>(a + 1));
  vector<vector<string>> dp(a + 1, vector<string>(a + 1));
  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a; j++) {
      cin >> v[i][j];
    }
  }
  dp[1][1] = v[1][1];
  for (int i = 2; i <= a; i++) {
    dp[1][i] = dp[1][i - 1] + v[1][i];
  }
  for (int i = 2; i <= a; i++) {
    dp[i][1] = dp[i - 1][1] + v[i][1];
  }
  for (int i = 2; i <= a; i++) {
    for (int j = 2; j <= a; j++) {
      int value1 = 0, value2 = 0;
      for (int it : dp[i][j - 1]) {
        value1 += it;
      }
      for (int it : dp[i - 1][j]) {
        value2 += it;
      }
      if (value1 == value2) {
        string s1, s2;
        s1 = dp[i][j - 1];
        s2 = dp[i - 1][j];
        for (int l = 0; l < s1.length(); l++) {
          if (s1[i] == s2[i])
            continue;
          if (s1[i] > s2[i]) {
            dp[i][j] = dp[i][j - 1] + v[i][j];
            break;
          } else {
            dp[i][j] = dp[i - 1][j] + v[i][j];
            break;
          }
        }
        continue;
      }
      if (value2 > value1)
        dp[i][j] = dp[i][j - 1] + v[i][j];
      else
        dp[i][j] = dp[i - 1][j] + v[i][j];
    }
  }
  cout << dp[4][4];
}
