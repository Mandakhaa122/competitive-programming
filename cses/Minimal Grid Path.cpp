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
char tb[3007][3007];
string ans;
bool visited[3007][3007];
int n, m;
void answer() {
  ans += tb[0][0];
  queue<pii> q, temp;
  q.push({0, 0});
  while (ans.size() < 2 * n - 1) {
    char now = '[';
    while (!q.empty()) {
      int x = q.front().f, y = q.front().s;
      q.pop();
      int dx[] = {1, 0}, dy[] = {0, 1};
      for (int i = 0; i < 2; i++) {
        int now_x = x + dx[i], now_y = y + dy[i];
        if (now_x >= n || now_y >= n || visited[now_x][now_y] ||
            now < tb[now_x][now_y])
          continue;
        visited[now_x][now_y] = true;
        if (now > tb[now_x][now_y]) {
          now = tb[now_x][now_y];
          while (!temp.empty()) {
            temp.pop();
          }
        }
        temp.push({now_x, now_y});
      }
    }
    int loc1 = temp.front().f, loc2 = temp.front().s;
    ans += tb[loc1][loc2];
    while (!temp.empty()) {
      q.push(temp.front());
      temp.pop();
    }
  }
}
void solve() {
  cin >> n;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> tb[i][j];
    }
  }
  answer();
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
