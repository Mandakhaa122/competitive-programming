<<<<<<< HEAD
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
=======
#include <iostream>
#include <vector>
using namespace std;
int change1, change2;
int a;
vector<vector<int>> v(3001, vector<int>(3001, 1000));
vector<char> s;
int check(int mor, int bagan) {
  return min(v[mor + 1][bagan], v[mor][bagan + 1]);
}
int check1(int mor1, int bagan1, int mor2, int bagan2) {
  s.push_back(char(v[mor1 - 1][bagan1]));
  int res1, res2;
  res1 = check(mor1, bagan1);
  res2 = check(mor2, bagan2);
  if (res1 > res2) {
    change2++;
    return 2;
  }
  if (res1 < res2) {
    change1++;
    return 1;
  }
  if (res1 == v[mor1][bagan2]) {
    s.push_back(char(res1));
    return 0;
  } else {
    if (check1(mor1 + 1, bagan1, mor2, bagan2 + 1) == 1) {
    }
  }
}
void solve(int mor, int bagan) {
  s.push_back(char(v[mor][bagan]));
  if (mor == bagan && bagan == a) {
  } else {
    if (v[mor + 1][bagan] == v[mor][bagan + 1]) {
      change1 = 0;
      change2 = 0;
      if (check1(mor + 1, bagan, mor, bagan + 1) == 1) {
        mor += change1;
        bagan += change2;
      }
    } else {
      if (v[mor + 1][bagan] < v[mor][bagan + 1]) {
        mor++;
        solve(mor, bagan);
      } else {
        bagan++;
        solve(mor, bagan);
      }
    }
  }
}
int main() {
  cin >> a;
  char x;
  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a; j++) {
      cin >> x;
      v[i][j] = int(x);
    }
  }
  int i = 1, j = 1;
  solve(i, j);
  for (char it : s)
    cout << it;
>>>>>>> origin/main
}
