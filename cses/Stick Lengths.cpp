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
  cin >> n;
  vector<int> v(n);
  map<int, int> lower, up;
  set<int> s;
  for (auto &x : v) {
    cin >> x;
    up[x] = 0;
    lower[x] = 0;
    s.insert(x);
  }
  sort(all(v));
  vector<int> pref(n + 1);
  for (int i = 0; i < n; i++) {
    pref[i + 1] = pref[i] + v[i];
    if (i == 0)
      continue;
    if (v[i] != v[i - 1]) {
      lower[v[i]] = i;
      up[v[i - 1]] = n - i;
    }
  }
  int ans = -1;
  for (auto &x : s) {
    int upp = abs(x * up[x] - pref[n] + pref[n - up[x]]);
    int low = abs(x * lower[x] - pref[lower[x]]);
    if (ans == -1)
      ans = low + upp;
    ans = min(ans, low + upp);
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
