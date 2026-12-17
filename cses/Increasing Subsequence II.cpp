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
vector<int> bit, v;
int query(int loc) {
  int all = 0;
  for (int i = loc; i > 0; i -= (i & -i)) {
    all = (all + bit[i]) % MOD;
  }
  return all;
}
void update(int loc, int add) {
  for (int i = loc; i <= n; i += (i & -i)) {
    bit[i] = (add + bit[i]) % MOD;
  }
}
void solve() {
  cin >> n;
  v.resize(n);
  bit.resize(n + 1, 0);
  map<int, int> mp;
  for (auto &x : v) {
    cin >> x;
    mp[x] = 0;
  }
  int tier = 1;
  for (auto &x : mp) {
    x.s = tier;
    tier++;
  }
  int ans = 0;
  for (auto &x : v)
    x = mp[x];
  for (auto &x : v) {
    int now = 1 + query(x - 1);
    ans = (ans + now) % MOD;
    update(x, now);
  }
  cout << ans;
}

signed main() {
  FAST_IO;
  int t = 1;
  while (t--) {
    solve();
  }
  return 0;
}
