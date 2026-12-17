#include <bits/stdc++.h>
using namespace std;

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
int dp[19];
void solve() {
  cin >> n;
  m = n;
  dp[1] = 9;
  for (int i = 2; i <= 19; i++) {
    dp[i] = dp[i - 1] * 10;
  }
  int i = 0;
  while (m > 0) {
    i++;
    m = m - dp[i] * i;
  }
  m = m + dp[i] * i;
  int l = m / i, k = m % i;
  int now = 0;
  for (int o = 1; o < i; o++) {
    now += dp[o];
  }
  if (k == 0) {
    now += l;
    cout << now % 10 << endl;
  } else {
    now += l + 1;
    string s = to_string(now);
    cout << s[k - 1] << endl;
  }
}

signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
