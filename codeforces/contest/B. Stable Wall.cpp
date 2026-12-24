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
  vector<pair<int, string>> v(n);
  for (int i = 0; i < n; i++) {
    string s;
    cin >> s;
    v[i].s = s;
    v[i].f = 0;
    for (auto &x : s) {
      if (x == '#') {
        v[i].f++;
      }
    }
  }
  sort(all(v));
  for (int i = n - 2; i >= 0; i--) {
    string s1 = v[i + 1].s, s2 = v[i].s;
    for (int j = 0; j < m; j++) {
      if (s1[j] != s2[j]) {
        if (s1[j] == '.') {
          cout << "NO\n";
          return;
        }
      }
    }
  }
  cout << "YES\n";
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
