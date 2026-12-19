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
bool find(int l, int r, int x) {
  if (l == r) {
    if (v[l] == x) {
      return true;
    } else
      return false;
  }
  if (l > r) {
    return false;
  }
  int mid = (l + r) / 2;
  if (v[mid] == x) {
    return true;
  }
  if (v[mid] < x) {
    return find(mid + 1, r, x);
  } else
    return find(l, mid - 1, x);
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  for (auto &x : v) {
    cin >> x;
  }
  while (m--) {
    int o;
    cin >> o;
    if (find(0, n - 1, o)) {
      cout << "YES\n";
    } else
      cout << "NO\n";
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
