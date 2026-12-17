#include <bits/stdc++.h>
#include <ostream>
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
vector<int> v, tree;
int build(int l, int r, int node) {
  if (l == r) {
    return tree[node] = 1;
  }
  int mid = (l + r) / 2;
  return tree[node] = build(l, mid, node * 2) + build(mid + 1, r, node * 2 + 1);
}
int query(int l, int r, int node, int val) {
  if (l == r) {
    return l;
  }
  int mid = (l + r) / 2;
  int r_side = tree[node * 2 + 1];
  if (val - r_side < 0) {
    return query(mid + 1, r, node * 2 + 1, val);
  } else {
    return query(l, mid, node * 2, val - r_side);
  }
}
void update(int l, int r, int node, int idx) {
  if (l == r) {
    tree[node] = 0;
    return;
  }
  int mid = (l + r) / 2;
  if (mid >= idx) {
    update(l, mid, node * 2, idx);
  } else
    update(mid + 1, r, node * 2 + 1, idx);
  tree[node] = tree[node * 2] + tree[node * 2 + 1];
  return;
}
void solve() {
  cin >> n;
  v.resize(n);
  tree.resize(4 * n);
  for (int i = 0; i < n; i++)
    cin >> v[i];
  build(0, n - 1, 1);
  for (int i = n - 1; i >= 0; i--) {
    v[i] = query(0, n - 1, 1, v[i]) + 1;
    update(0, n - 1, 1, v[i] - 1);
  }
  for (auto &x : v)
    cout << x << " ";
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
