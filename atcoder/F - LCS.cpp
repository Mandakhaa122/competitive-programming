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
void solve() {
  string s1, s2;
  cin >> s1 >> s2;
  int sz1 = s1.size(), sz2 = s2.size();
  vector<vector<int>> dp(sz1 + 1, vector<int>(sz2 + 1, 0));
  for (int i = 1; i <= sz1; i++) {
    for (int j = 1; j <= sz2; j++) {
      if (s1[i - 1] == s2[j - 1]) {
        dp[i][j] = dp[i - 1][j - 1] + 1;
        continue;
      }
      if (dp[i - 1][j] > dp[i][j - 1]) {
        dp[i][j] = dp[i - 1][j];
      } else
        dp[i][j] = dp[i][j - 1];
    }
  }
  if (dp[sz1][sz2] == 0) {
    cout << "";
    return;
  }
  string s = "";
  int i = sz1, j = sz2;
  while (i >= 1 && j >= 1) {
    if (dp[i][j] > max(dp[i - 1][j], dp[i][j - 1])) {
      s += s1[i - 1];
    }

    if (dp[i - 1][j - 1] == dp[i - 1][j] && dp[i - 1][j] == dp[i][j - 1]) {
      i--;
      j--;
    } else {
      if (dp[i - 1][j] >= dp[i][j - 1]) {
        i--;
      } else {
        j--;
      }
    }
  }
  reverse(all(s));
  cout << s;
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
