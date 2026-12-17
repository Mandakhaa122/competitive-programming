#include <bits/stdc++.h>
using namespace std;

#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
const int MOD = 1e9 + 7, N = 1e5;
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
vector<char> v(49);
int w(int x, int y, bool vis[9][9], int move) {
  // start
  int ans = 0;
  if (x == 1 && y == 7) {
    if (move == 48)
      return 1;
    else
      return 0;
  }
  if (move == 48) {
    return 0;
  }
  // check(wall)
  if (vis[x + 1][y] && vis[x - 1][y] && !vis[x][y - 1] && !vis[x][y + 1])
    return 0;
  if (!vis[x + 1][y] && !vis[x - 1][y] && vis[x][y - 1] && vis[x][y + 1])
    return 0;
  vis[x][y] = true;
  char force = v[move + 1];
  int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
  for (int i = 0; i < 4; i++) {
    if (force == '?') {
      int x1 = x + dx[i], y1 = y + dy[i];
      if (!vis[x1][y1]) {
        ans += w(x1, y1, vis, move + 1);
      }
    } else {
      if (force == 'U' && i != 3)
        continue;
      if (force == 'D' && i != 2)
        continue;
      if (force == 'L' && i != 1)
        continue;
      if (force == 'R' && i != 0)
        continue;
      int x1 = x + dx[i], y1 = y + dy[i];
      if (!vis[x1][y1]) {
        ans += w(x1, y1, vis, move + 1);
      }
    }
  }

  // ending
  vis[x][y] = false;
  return ans;
}
void solve() {
  for (int i = 1; i <= 48; i++) {
    cin >> v[i];
  }
  bool vis[9][9] = {false};
  for (int i = 0; i <= 8; i++) {
    vis[0][i] = true;
    vis[i][0] = true;
    vis[8][i] = true;
    vis[i][8] = true;
  }
  cout << w(1, 1, vis, 0);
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
