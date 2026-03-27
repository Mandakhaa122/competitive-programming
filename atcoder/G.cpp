#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define int long long int
const int hg = 10000;
vector<int> g[hg];
int index[hg];
int dp[hg];

signed main() {
  int n, m;
  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    g[x].push_back(y);
    index[y]++;
  }

  queue<int> q;
  for (int i = 1; i <= n; i++)
    if (index[i] == 0)
      q.push(i);

  while (!q.empty()) {
    int v = q.front();
    q.pop();

    for (int to : g[v]) {
      dp[to] = max(dp[to], dp[v] + 1);
      if (--index[to] == 0)
        q.push(to);
    }
  }

  cout << *max_element(dp + 1, dp + n + 1);
}
