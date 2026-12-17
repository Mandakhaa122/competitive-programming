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
             max(build(l, mid, node * 2), build(mid + 1, r, node * 2 + 1));
}
int update(int l, int r, int node, int k, int val) {
  if (l == r) {
    return tree[node] = val;
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    update(l, mid, node * 2, k, val);
  } else
    update(mid + 1, r, node * 2 + 1, k, val);
  return tree[node] = max(tree[node * 2], tree[node * 2 + 1]);
}
int query(int l, int r, int node, int k, int tl) {
  if (tl > r) {
    return -1;
  }
  if (tree[node] < k)
    return -1;
  if (l == r) {
    return l;
  }
  int mid = (l + r) / 2;
  int ans = 1e9 + 7;
  if (tl <= mid) {
    if (tree[node * 2] >= k) {
      ans = query(l, mid, node * 2, k, tl);
      if (ans != -1)
        return ans;
    }
  }
  if (tree[node * 2 + 1] >= k) {
    ans = query(mid + 1, r, node * 2 + 1, k, tl);
    return ans;
  }
  return -1;
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  tree.resize(4 * n);
  for (auto &x : v)
    cin >> x;
  build(0, n - 1, 1);
  while (m--) {
    int p, a, b;
    cin >> p >> a >> b;
    if (p == 1) {
      update(0, n - 1, 1, a, b);
    }
    if (p == 2) {
      cout << query(0, n - 1, 1, a, b) << '\n';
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
