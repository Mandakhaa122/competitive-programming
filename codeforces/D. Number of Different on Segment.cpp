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
struct brrbrrbatapim {
  array<int, 41> count{};
  int diff = 0;
};
vector<brrbrrbatapim> tree;
vector<int> v;
brrbrrbatapim merge(const brrbrrbatapim &L, const brrbrrbatapim &R) {
  int same = 0;
  brrbrrbatapim result;
  for (int i = 1; i <= 40; i++) {
    result.count[i] = L.count[i] + R.count[i];
    if (L.count[i] >= 1 && R.count[i] >= 1) {
      same++;
    }
  }
  result.diff = L.diff + R.diff - same;
  return result;
}
brrbrrbatapim build(int l, int r, int node) {
  if (l == r) {
    tree[node] = brrbrrbatapim();
    tree[node].count[v[l]] = 1;
    tree[node].diff = 1;
    return tree[node];
  }
  int mid = (l + r) / 2;
  return tree[node] =
             merge(build(l, mid, node * 2), build(mid + 1, r, node * 2 + 1));
}
brrbrrbatapim query(int l, int r, int node, int tl, int tr) {
  if (tl > r || tr < l) {
    return brrbrrbatapim();
  }
  if (tl <= l && tr >= r) {
    return tree[node];
  }
  int mid = (l + r) / 2;
  brrbrrbatapim L = query(l, mid, node * 2, tl, tr),
                R = query(mid + 1, r, node * 2 + 1, tl, tr);
  return merge(L, R);
}
brrbrrbatapim update(int l, int r, int node, int k, int val) {
  if (l == r) {
    tree[node] = brrbrrbatapim();
    tree[node].count[val] = 1;
    tree[node].diff = 1;
    return tree[node];
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    update(l, mid, node * 2, k, val);
  } else
    update(mid + 1, r, node * 2 + 1, k, val);
  return tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
}
void solve() {
  cin >> n >> m;
  v.resize(n + 1);
  tree.resize(4 * n + 5);
  for (int i = 1; i <= n; i++)
    cin >> v[i];
  build(1, n, 1);
  while (m--) {
    int type;
    cin >> type;
    if (type == 1) {
      int tl, tr;
      cin >> tl >> tr;
      brrbrrbatapim ans = query(1, n, 1, tl, tr);
      cout << ans.diff << '\n';
    }
    if (type == 2) {
      int k, val;
      cin >> k >> val;
      v[k] = val;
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
