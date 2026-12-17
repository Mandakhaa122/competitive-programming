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
string s;
void solve() {
  cin >> n >> m;
  cin >> s;
  vector<int> v;
  vector<vector<int>> p(m);
  for (int i = 0; i < n; i++) {
    if (s[i] == '1') {
      v.pb(i);
      p[i % m].pb(i);
    }
  }
  if ((int)v.size() % 2 == 1) {
    cout << "NO\n";
    return;
  }
  for (int i = 0; i < m; i++) {
    if (p[i].size() % 2 != 0) {
      cout << "NO\n";
      return;
    }
  }
  cout << "YES\n";
  return;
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
