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
vector<pii> tree;
pii create(int i, int j, int idx) {
  if (i > j) {
    return {1e9 + 7, 0};
  }
  if (i == j) {
    tree[idx].f = v[i];
    tree[idx].s = 1;
    return tree[idx];
  }
  int mid = (i + j) / 2;
  pii p1 = create(i, mid, idx * 2), p2 = create(mid + 1, j, idx * 2 + 1);
  if (p1.f == p2.f) {
    return tree[idx] = make_pair(p1.f, p1.s + p2.s);
  }
  return tree[idx] = min(p1, p2);
}
pii edit(int i, int j, int idx, int k, int value) {
  if (i > j) {
    return {tree[idx].f, tree[idx].s};
  }
  if (k > j || k < i) {
    return {tree[idx].f, tree[idx].s};
  }
  if (i == j) {
    if (i == k) {
      return tree[idx] = {value, 1};
    }
    return {tree[idx].f, tree[idx].s};
  }
  int mid = (i + j) / 2;
  pii p1 = edit(i, mid, idx * 2, k, value),
      p2 = edit(mid + 1, j, idx * 2 + 1, k, value);
  if (p1.f == p2.f) {
    return tree[idx] = make_pair(p1.f, p1.s + p2.s);
  }
  return tree[idx] = min(p1, p2);
}
pii comp(int i, int j, int idx, int p1, int p2) {
  if (i > j)
    return {1e9 + 7, 0};
  if (p1 > j || p2 < i) {
    return {1e9 + 7, 0};
  }
  if (i >= p1 && j <= p2) {
    return tree[idx];
  }
  int mid = (i + j) / 2;
  pii o1 = comp(i, mid, idx * 2, p1, p2),
      o2 = comp(mid + 1, j, idx * 2 + 1, p1, p2);
  if (o1.f == o2.f) {
    return {o1.f, o1.s + o2.s};
  }
  return min(o1, o2);
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  tree.resize(4 * n);
  for (auto &x : v)
    cin >> x;
  create(0, n - 1, 1);
  for (int i = 0; i < m; i++) {
    int x, a, b;
    cin >> x >> a >> b;
    if (x == 1) {
      v[a] = b;
      edit(0, n - 1, 1, a, b);
    }
    if (x == 2) {
      pii ans = comp(0, n - 1, 1, a, b - 1);
      cout << ans.f << " " << ans.s << endl;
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
