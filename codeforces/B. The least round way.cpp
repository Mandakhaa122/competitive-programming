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
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
int check_2(long long int x) {
  int i = 0;
  while (x % 2 == 0) {
    x = x / 2;
    i++;
  }
  return i;
}
int check_5(long long int x) {
  int i = 0;
  while (x % 5 == 0) {
    x = x / 5;
    i++;
  }
  return i;
}
void solve() {
  cin >> n;
  vector<vector<int>> v(n + 1, vector<int>(n + 1, 0));
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      cin >> v[i][j];
    }
  }
  vector<vector<int>> dp2(n + 1, vector<int>(n + 1, 1e9 + 7));
  vector<vector<int>> dp5(n + 1, vector<int>(n + 1, 1e9 + 7));
  vector<vector<int>> dp(n + 1, vector<int>(n + 1, 1e9 + 7));
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (v[i][j] == 0) {
        dp2[i][j] = 1;
        dp2[i][j] = 1;
        dp[i][j] = min(dp2[i][j], dp5[i][j]);
        continue;
      }
      if (j == 1 && i == 1) {
        dp2[i][j] = check_2(v[i][j]);
        dp5[i][j] = check_5(v[i][j]);
        dp[i][j] = min(dp2[i][j], dp5[i][j]);
        continue;
      }
      int n2 = check_2(v[i][j]), n5 = check_5(v[i][j]);
      dp2[i][j] = min(dp2[i - 1][j] + n2, dp2[i][j - 1] + n2);
      dp5[i][j] = min(dp5[i - 1][j] + n5, dp5[i][j - 1] + n5);
      dp[i][j] = min(dp2[i][j], dp5[i][j]);
    }
  }
  string ans;
  cout << dp[n][n] << endl;
  int i = n, j = n;
  while (i > 1 || j > 1) {
    if (dp[i - 1][j] > dp[i][j - 1]) {
      ans += 'R';
      j--;
    } else {
      ans += 'D';
      i--;
    }
  }
  reverse(all(ans));
  cout << ans;
}

int main() {
  FAST_IO;
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
