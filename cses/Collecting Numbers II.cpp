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
int n, m, x;
void solve() {
  cin >> n >> m;
  vector<int> pos(n + 1, 0), k(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> x;
    pos[x] = i;
    k[i] = x;
  }
  int ans = 1;
  for (int i = 1; i < n; i++) {
    if (pos[i] > pos[i + 1]) {
      ans++;
    }
  }
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    if (y < x)
      swap(x, y);
    int val1 = k[x], val2 = k[y];
    set<int> s = {val1, val1 - 1, val2, val2 - 1};
    for (auto &x : s) {
      if (x == n || x == 0)
        continue;
      if (pos[x] > pos[x + 1]) {
        ans--;
      }
    }
    swap(k[y], k[x]);
    pos[val1] = y;
    pos[val2] = x;
    for (auto &x : s) {
      if (x == n || x == 0) {
        continue;
      }
      if (pos[x] > pos[x + 1]) {
        ans++;
      }
    }
    cout << ans << endl;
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
