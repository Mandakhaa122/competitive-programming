#include <iostream>
#include <vector>
using namespace std;

#define pii pair<int, int>
#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
int n, m;
vector<vector<char>> v(1001, vector<char>(1001));
void fi(int i, int j) {
  if (i < 0 || j < 0 || i >= n || j >= m) {
    return;
  }
  if (v[i][j] == '#')
    return;
  v[i][j] = '#';
  pii dir[4] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
  for (int k = 0; k < 4; k++) {
    fi(dir[k].f + i, dir[k].s + j);
  }
  return;
}
void solve() {
  cin >> n >> m;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> v[i][j];
    }
  }
  int ans = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (v[i][j] == '.')
        ans++;
      fi(i, j);
    }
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
