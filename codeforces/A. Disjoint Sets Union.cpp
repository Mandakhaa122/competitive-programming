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
map<int, int> mp;
void merge(int v, int u) {
  if (v > u)
    swap(u, v);
  int x = mp[v], y = mp[u];
  for (int i = 1; i <= n; i++) {
    if (mp[i] == y) {
      mp[i] = x;
    }
  }
  return;
}
void init() {
  for (int i = 1; i <= n; i++) {
    mp[i] = i;
  }
}
int get(int x) { return mp[x]; }
void solve() {
  cin >> n >> m;
  init();
  while (m--) {
    string s;
    cin >> s;
    int v, u;
    cin >> v >> u;
    if (s == "union") {
      merge(v, u);
    }
    if (s == "get") {
      if (get(v) == get(u)) {
        cout << "YES\n";
      } else
        cout << "NO\n";
    }
  }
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
