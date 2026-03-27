#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define int long long int
vector<vector<int>> g(2000000);
signed main() {
  int m, n, x, y;
  cin >> n >> m;
  for (int i = 1; i <= m; i++) {
    cin >> x >> y;
    g[x].push_back(y);
    g[y].push_back(x);
  }
  vector<int> parent(n + 1, -1);
  vector<bool> vis(n + 1, false);
  queue<int> q;
  q.push(1);
  vis[1] = true;
  while (!q.empty()) {
    x = q.front();
    q.pop();
    for (auto it : g[x]) {
      if (!vis[it]) {
        parent[it] = x;
        vis[it] = true;
        q.push(it);
      }
    }
  }
  if (!vis[n]) {
    cout << "IMPOSSIBLE";
    return 0;
  }
  vector<int> path;
  for (int i = n; i != -1; i = parent[i]) {
    path.push_back(i);
  }
  reverse(path.begin(), path.end());
  cout << path.size() << '\n';
  for (auto it : path)
    cout << it << " ";
}
