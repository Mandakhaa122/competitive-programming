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
vector<int> v, tree;
int build(int l, int r, int node) {
  if (l == r) {
    return tree[node] = v[l];
  }
  int mid = (l + r) / 2;
  return tree[node] =
             (build(l, mid, node * 2) + build(mid + 1, r, node * 2 + 1));
}
int query(int l, int r, int node, int k) {
  if (l == r) {
    return l;
  }
  int mid = (l + r) / 2;
  if (tree[node * 2] > k) {
    return query(l, mid, node * 2, k);
  } else
    return query(mid + 1, r, node * 2 + 1, k - tree[node * 2]);
}
int update(int l, int r, int node, int k) {
  if (l == r) {
    if (tree[node] == 1) {
      return tree[node] = 0;
    }
    return tree[node] = 1;
  }
  int mid = (l + r) / 2;
  if (mid >= k) {
    update(l, mid, node * 2, k);
  } else
    update(mid + 1, r, node * 2 + 1, k);
  return tree[node] = tree[node * 2] + tree[node * 2 + 1];
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  tree.resize(4 * n);
  for (auto &x : v)
    cin >> x;
  build(0, n - 1, 1);
  while (m--) {
    int x, y;
    cin >> x >> y;
    if (x == 2) {
      cout << query(0, n - 1, 1, y) << '\n';
    }
    if (x == 1) {
      update(0, n - 1, 1, y);
    }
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
