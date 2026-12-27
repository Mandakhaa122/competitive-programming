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
vector<int> v;
void solve() {
  cin >> n;
  v.resize(n);
  vector<bool> vis(n, false);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  if (n == 1) {
    cout << 1 << '\n';
    return;
  }
  int ring = 0;
  for (int i = 0; i < n; i++) {
    if (i != n - 1) {
      if (abs(v[i] - v[i + 1]) > 1) {
        cout << "-1\n";
        return;
      }
    }
    if (vis[i])
      continue;
    vis[i] = true;
    if (v[i] + 1 == v[i + 1]) {
      ring++;
      for (int j = i + 1; j < n; j++) {
        if (v[j] == v[j - 1] + 1) {
          vis[j] = true;
        } else
          break;
      }
      continue;
    }
    if (v[i] - 1 == v[i + 1]) {
      ring++;
      int be_head = 0;
      for (int j = i + 1; j < n; j++) {
        if (v[j] == v[j - 1] - 1) {
          vis[j] = true;
          be_head = j;
        } else {
          break;
        }
      }
      for (int j = be_head + 1; j < n; j++) {
        if (v[j - 1] == v[j] - 1) {
          vis[j] = true;
        } else
          break;
      }
      continue;
    }
    ring++;
  }
  cout << ring << '\n';
}

signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
