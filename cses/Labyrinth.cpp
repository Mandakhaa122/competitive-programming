<<<<<<< HEAD
#include <bits/stdc++.h>
#include <iostream>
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
string track(pii loc) { return "1"; }
void solve() {
  cin >> n >> m;
  pii start, finish;
  vector<vector<char>> v(n, vector<char>(m));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> v[i][j];
      if (v[i][j] == 'A')
        start = {i, j};
      if (v[i][j] == 'B')
        finish = {i, j};
    }
  }
  vector<vector<char>> path(n, vector<char>(m, '#'));
  queue<pii> q;
  path[start.f][start.s] = '1';
  q.push(start);
  int dx[4] = {1, 0, 0, -1}, dy[4] = {0, 1, -1, 0};
  char p[4] = {'U', 'L', 'R', 'D'};
  while (!q.empty()) {
    pii now = q.front();
    q.pop();
    if (now == finish) {
      cout << "YES\n";
      int ans = 0;
      string s = "";
      while (now != start) {
        for (int i = 0; i < 4; i++) {
          if (path[now.f][now.s] == p[i]) {
            now.f += dx[3 - i];
            now.s += dy[3 - i];
            s += p[3 - i];
            break;
          }
        }
        ans++;
      }
      reverse(all(s));
      cout << ans << endl;
      cout << s << endl;
      return;
    }
    for (int i = 0; i < 4; i++) {
      int x = now.f + dx[i];
      int y = now.s + dy[i];
      if (x < 0 || y < 0 || x >= n || y >= m)
        continue;
      if (v[x][y] != '#') {
        if (path[x][y] == '#') {
          q.push({x, y});
          path[x][y] = p[i];
        }
      }
    }
    v[now.f][now.s] = '#';
  }
  cout << "NO";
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
=======
#include <iostream>
#include <vector>
using namespace std;
""
    ""
    "
>>>>>>> origin/main
