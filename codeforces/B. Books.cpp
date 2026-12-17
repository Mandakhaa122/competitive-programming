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
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
void solve() {
  cin >> n >> m;
  vector<int> v(n + 1), pref(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    pref[i] = pref[i - 1] + v[i];
  }
  int ans = 0;
  for (int i = n; i >= 1; i--) {
    for (int j = i - 1 - ans; j >= 0; j--) {
      if (pref[i] - pref[j] > m) {
        break;
      }
      ans = max(ans, i - j);
    }
  }
  cout << ans;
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
