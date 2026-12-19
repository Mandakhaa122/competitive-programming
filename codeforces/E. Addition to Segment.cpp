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
vector<int> tree;
int update(int l, int r, int node, int k, int val) {
  if (l == r) {
    return tree[node] += val;
  }
  int mid = (l + r) / 2;
  if (k <= mid)
    return tree[node] = update(l, mid, node * 2, k, val) + tree[node * 2 + 1];
  else
    return tree[node] =
               update(mid + 1, r, node * 2 + 1, k, val) + tree[node * 2];
}
int query(int l, int r, int node, int tl, int tr) {
  if (l > r || tr < l || tl > r) {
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
  cin >> n >> m;
  tree.resize(n * 4, 0);
  while (m--) {
    int type;
    cin >> type;
    if (type == 1) {
      int l, r, v;
      cin >> l >> r >> v;
      update(0, n - 1, 1, l, v);
      if (r != n)
        update(0, n - 1, 1, r, -v);
    }
    if (type == 2) {
      int i;
      cin >> i;
      cout << query(0, n - 1, 1, 0, i) << endl;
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
