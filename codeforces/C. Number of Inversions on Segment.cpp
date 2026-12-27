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
struct Node {
  vector<int> count = vector<int>(41, 0);
  int inverse = 0;
};
vector<Node> tree;
vector<int> v;
Node merge(const Node &L, const Node &R) {
  Node result;
  int cross = 0;
  int lower = 0;
  for (int i = 1; i <= 40; ++i) {
    cross = cross + L.count[i] * lower;
    lower = lower + R.count[i];
    result.count[i] = L.count[i] + R.count[i];
  }
  result.inverse = R.inverse + L.inverse + cross;
  return result;
}
void build(int l, int r, int n) {
  if (l == r) {
    tree[n] = Node();
    tree[n].count[v[l]] = 1;
    return;
  }
  int mid = (l + r) / 2;
  build(l, mid, n * 2);
  build(mid + 1, r, n * 2 + 1);
  tree[n] = merge(tree[n * 2], tree[n * 2 + 1]);
  return;
}
Node update(int l, int r, int n, int k, int val) {
  if (l == r) {
    tree[n] = Node();
    tree[n].count[val] = 1;
    return tree[n];
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    return tree[n] = merge(update(l, mid, n * 2, k, val), tree[n * 2 + 1]);
  } else {
    return tree[n] = merge(tree[n * 2], update(mid + 1, r, n * 2 + 1, k, val));
  }
}
Node query(int l, int r, int n, int tl, int tr) {
  if (l > r || tl > r || tr < l) {
    return Node();
  }
  if (tl <= l && r <= tr) {
    return tree[n];
  }
  int mid = (l + r) / 2;
  Node L, R;
  L = query(l, mid, n * 2, tl, tr);
  R = query(mid + 1, r, n * 2 + 1, tl, tr);
  return merge(L, R);
}
void solve() {
  cin >> n >> m;
  v.resize(n + 1);
  tree.resize(4 * (n + 1) + 1);
  for (int i = 1; i <= n; i++)
    cin >> v[i];
  build(1, n, 1);
  while (m--) {
    int type;
    cin >> type;
    if (type == 1) {
      int x, y;
      cin >> x >> y;
      Node result = query(1, n, 1, x, y);
      cout << result.inverse << '\n';
    }
    if (type == 2) {
      int k, val;
      cin >> k >> val;
      update(1, n, 1, k, val);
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
