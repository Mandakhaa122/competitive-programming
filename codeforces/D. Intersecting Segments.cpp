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
vector<int> v, tree, dp;
int build(int l, int r, int node) {
  if (l == r) {
    return tree[node] = 1;
  }
  int mid = (l + r) / 2;
  return tree[node] = build(l, mid, node * 2) + build(mid + 1, r, node * 2 + 1);
}
int update(int l, int r, int node, int k) {
  if (l == r) {
    return tree[node] = -1;
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    update(l, mid, node * 2, k);
  } else
    update(mid + 1, r, node * 2 + 1, k);
  return tree[node] = tree[node * 2] + tree[node * 2 + 1];
}
int query(int l, int r, int node, int tl, int tr) {
  if (l > r || l > tr || r < tl) {
    return 0;
  }
  if (l >= tl && tr >= r) {
    return tree[node];
  }
  int mid = (l + r) / 2;
  int res = 0;
  res += query(l, mid, node * 2, tl, tr);
  res += query(mid + 1, r, node * 2 + 1, tl, tr);
  return res;
}
void solve() {
  cin >> n;
  v.resize(2 * n);
  tree.resize(8 * n);
  dp.resize(n + 1);
  for (int i = 0; i < 2 * n; i++)
    cin >> v[i];
  build(0, 2 * n - 1, 1);
  vector<int> first_time(n + 1, -1);
  for (int i = 0; i < 2 * n; i++) {
    int x = v[i];
    if (first_time[x] == -1) {
      first_time[x] = i;
      continue;
    }
    int L = first_time[x], R = i;
    update(0, 2 * n - 1, 1, L);
    dp[x] = query(0, 2 * n - 1, 1, L, R);
  }
  for (int i = 1; i <= n; i++) {
    cout << dp[i] << " ";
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
