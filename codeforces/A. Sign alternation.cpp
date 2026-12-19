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
  return tree[node] = build(l, mid, node * 2) + build(mid + 1, r, node * 2 + 1);
}
int query(int l, int r, int node, int tl, int tr) {
  if (l > r || tr < l || tl > r) {
    return 0;
  }
  if (tl <= l && tr >= r) {
    return tree[node];
  }
  int res = 0, mid = (l + r) / 2;
  res += query(l, mid, node * 2, tl, tr);
  res += query(mid + 1, r, node * 2 + 1, tl, tr);
  return res;
}
int update(int l, int r, int node, int k, int val) {
  if (l == r) {
    return tree[node] = val;
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    return tree[node] = tree[node * 2 + 1] + update(l, mid, node * 2, k, val);
  } else {
    return tree[node] =
               tree[node * 2] + update(mid + 1, r, node * 2 + 1, k, val);
  }
}
void solve() {
  cin >> n;
  v.resize(n);
  tree.resize(n * 4);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    if (i % 2 != 0) {
      v[i] *= -1;
    }
  }
  build(0, n - 1, 1);
  cin >> m;
  while (m--) {
    int type, a, b;
    cin >> type >> a >> b;
    a--;
    if (type == 1) {
      b--;
      int ans = query(0, n - 1, 1, a, b);
      if (a % 2 == 0) {
        cout << ans << '\n';
      } else
        cout << ans * -1 << '\n';
    }
    if (type == 0) {
      if (a % 2 != 0) {
        b *= -1;
      }
      update(0, n - 1, 1, a, b);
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
