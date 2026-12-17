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
map<int, vector<int>> mp, lol;
map<int, int> rl;
vector<int> dp_black, dp_white;
void r(int i) {
  if (lol[i].empty()) {
    dp_black[i] = 1;
    dp_white[i] = 1;
    return;
  }
  if (lol[i].size() == 1) {
    int t = lol[i][0];
    r(t);
    dp_black[i] = dp_white[t];
    dp_white[i] = (dp_white[t] + dp_black[t]) % MOD;
    return;
  }
  dp_white[i] = 1;
  dp_black[i] = 1;
  for (auto x : lol[i]) {
    r(x);
    dp_black[i] = (dp_black[i] * dp_white[x]) % MOD;
    dp_white[i] = ((dp_black[x] + dp_white[x]) % MOD * dp_white[i]) % MOD;
  }
  return;
}
void mt(int head) {
  for (int x : mp[head]) {
    if (rl[x] != 0)
      continue;
    rl[x] = head;
    lol[head].pb(x);
    mt(x);
  }
}
void solve() {
  cin >> n;
  dp_black.resize(n + 1);
  dp_white.resize(n + 1);
  if (n == 1) {
    cout << 2;
    return;
  }
  int x, y;
  for (int i = 1; i < n; i++) {
    cin >> x >> y;
    mp[x].pb(y);
    mp[y].pb(x);
  }
  rl[1] = -1;
  mt(1);
  r(1);
  cout << (dp_white[1] + dp_black[1]) % MOD;
  return;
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
