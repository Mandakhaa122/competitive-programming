#include <iostream>
#include <vector>
using namespace std;

#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
const int MOD = 1e9 + 7, N = 1e5;
#define pb push_back
#define all(x) (x).begin(), (x).end()
vector<vector<char>> v(501, vector<char>(501, '.'));
int n, m;
bool recurse(int row, int column) {
  char lol[4] = {'A', 'B', 'C', 'D'};
  bool ans = false;
  for (auto x : lol) {
    if (v[row][column] == x || x == v[row - 1][column] ||
        x == v[row][column - 1])
      continue;
    char temp = v[row][column];
    v[row][column] = x;

    if (row == n) {
      if (column == m) {
        return true;
      }
      ans = recurse(1, column + 1);
    } else {
      ans = recurse(row + 1, column);
    }
    if (ans) {
      return true;
    } else
      return v[row][column] = temp;
  }
  return false;
}
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      cin >> v[i][j];
    }
  }

  if (recurse(1, 1)) {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= m; j++) {
        cout << v[i][j];
      }
      cout << endl;
    }
  } else
    cout << -1;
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
