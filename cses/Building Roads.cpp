#include <bits/stdc++.h>
#include <iostream>
#include <vector>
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
vector<bool> c(100000 + 7, false);
map<int, vector<int>> mp;
void dfs(int i) {
  c[i] = true;
  for (auto p : mp[i]) {
    if (c[p] == false) {
      dfs(p);
    }
  }
}
void solve() {
  cin >> n >> m;
  int ans = 0;
  vector<int> cr;
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    mp[x].push_back(y);
    mp[y].push_back(x);
  }
  for (int i = 1; i <= n; i++) {
    if (c[i] == true) {
      continue;
    } else {
      dfs(i);
      cr.push_back(i);
      ans++;
    }
  }
  vector<pair<int, int>> answer;
  for (int i = 1; i < cr.size(); i++) {
    answer.push_back({cr[0], cr[i]});
  }
  cout << ans - 1 << endl;
  for (auto x : answer) {
    cout << x.f << " " << x.s << endl;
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
