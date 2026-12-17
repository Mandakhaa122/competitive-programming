#include <bits/stdc++.h>
using namespace std;
const int N = 1e3;
vector<int> v;
bool solve(int n, int sum, vector<int> &v, vector<vector<int>> &vis) {
  if (sum == 0) {
    return true;
  }
  if (n == 0) {
    return false;
  }
  if (vis[n][sum] != -1) {
    return vis[n][sum];
  }
  if (v[n] > sum) {
    return solve(n - 1, sum, v, vis);
  }
  return vis[n][sum] =
             (solve(n - 1, sum, v, vis) || solve(n - 1, sum - v[n], v, vis));
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  v.resize(n + 1);
  int sum = 0;
  for (int i = 1; i <= n; i++) {
    int x;
    cin >> x;
    v[i] = x;
    sum += x;
  }
  if ((sum & 1) == 1) {
    cout << "No";
    return 0;
  }
  vector<vector<int>> vis(n + 1, vector<int>(sum / 2 + 1, -1));
  if (solve(n, sum / 2, v, vis)) {
    cout << "Yes";
  } else
    cout << "No";
}
