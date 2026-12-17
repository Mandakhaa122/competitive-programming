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
  vector<vector<int>> v(n + 1);
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    v[x].pb(y);
    v[y].pb(x);
  }
  vector<int> team(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    if (team[i] != 0)
      continue;
    team[i] = 1;
    queue<int> q;
    q.push(i);
    while (!q.empty()) {
      int now = q.front();
      q.pop();
      for (auto x : v[now]) {
        if (team[x] == 0) {
          team[x] = 3 - team[now];
          q.push(x);
        } else {
          if (team[x] == team[now]) {
            cout << "IMPOSSIBLE\n";
            return;
          }
        }
      }
    }
  }
  for (int i = 1; i <= n; i++) {
    cout << team[i] << " ";
  }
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
