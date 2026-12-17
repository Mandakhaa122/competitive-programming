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
int n, m;
bool vis[301][301][301];
double dp[301][301][301];
double func(int v[4]) {
  double ans = 0.0;
  double chance = double(n - v[0]);
  if (chance == 0.0) {
    return 0;
  }
  ans += (double(n) / chance);
  for (int i = 1; i <= 3; i++) {
    if (v[i] == 0)
      continue;
    double c = v[i] / chance;
    v[i]--;
    v[i - 1]++;
    if (!vis[v[1]][v[2]][v[3]]) {
      dp[v[1]][v[2]][v[3]] = func(v);
      vis[v[1]][v[2]][v[3]] = true;
    }
    ans += c * dp[v[1]][v[2]][v[3]];
    v[i]++;
    v[i - 1]--;
  }
  return ans;
}
void solve() {
  cin >> n;
  int v[4];
  v[0] = 0;
  v[1] = 0;
  v[2] = 0;
  v[3] = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x == 1)
      v[1]++;
    if (x == 2)
      v[2]++;
    if (x == 3)
      v[3]++;
  }
  cout << fixed << setprecision(15) << func(v) << "\n";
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
