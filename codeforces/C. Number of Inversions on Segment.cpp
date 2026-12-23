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
vector<int> tree, v;
vector<int> a;
int query_bld(int l, int r, int node, int tl, int tr) {
  if (l > r || tr < l || tl > r)
    return 0;
  if (tl <= l && tr >= r)
    return tree[node];
  int mid = (l + r) / 2;
  int res = 0;
  res += query_bld(l, mid, node * 2, tl, tr);
  res += query_bld(mid + 1, r, node * 2 + 1, tl, tr);
  return res;
}
int update_bld(int l, int r, int node, int k) {
  if (l == r)
    return tree[node] = tree[node] + 1;
  int mid = (l + r) / 2;
  if (k <= mid) {
    return tree[node] = tree[node * 2 + 1] + update_bld(l, mid, node * 2, k);
  } else
    return tree[node] =
               tree[node * 2] + update_bld(mid + 1, r, node * 2 + 1, k);
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  tree.resize(4 * n, 0);
  // holy shit i figured it out v[i]<40
  int highest = 0;
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    highest = max(highest, v[i]);
  }
  a.resize((highest + 1) * 4, 0);
  int k = highest;
  for (int i = 0; i < n; i++) {
    update_bld(1, k, 1, v[i]);
    v[i] = query_bld(1, k, 1, v[i] + 1, highest);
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
