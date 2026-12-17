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
vector<int> v, bit;
int query(int idx) {
  int ans = 0;
  for (int i = idx; i <= n; i += (i & -i)) {
    ans += bit[i];
  }
  return ans;
}
void update(int idx, int val) {
  for (int i = idx; i > 0; i -= (i & -i)) {
    bit[i] += val;
  }
  return;
}
void solve() {
  cin >> n;
  v.resize(n + 1);
  bit.resize(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }
  for (int i = 1; i <= n; i++) {
    cout << query(v[i]) << " ";
    update(v[i], 1);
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
