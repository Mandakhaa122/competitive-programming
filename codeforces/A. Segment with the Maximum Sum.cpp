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
vector<int> suff, pref, seg, sum;
vector<int> v;
void build(int l, int r, int node) {
  if (l > r) {
    return;
  }
  if (l == r) {
    pref[node] = max(v[l], 0LL);
    seg[node] = max(v[l], 0LL);
    sum[node] = v[l];
    suff[node] = max(v[l], 0LL);
    return;
  }
  int mid = (l + r) / 2;
  int node1 = node * 2, node2 = node * 2 + 1;
  build(l, mid, node1);
  build(mid + 1, r, node2);
  sum[node] = sum[node1] + sum[node2];
  pref[node] = max(max(sum[node1] + pref[node2], pref[node1]), 0LL);
  suff[node] = max(max(sum[node2] + suff[node1], suff[node2]), 0LL);
  seg[node] =
      max(max(max(seg[node1], seg[node2]), suff[node1] + pref[node2]), 0LL);
  return;
}
void edit(int l, int r, int node, int k, int val) {
  if (l > r) {
    return;
  }
  if (l > k) {
    return;
  }
  if (r < k) {
    return;
  }
  if (l == r) {
    pref[node] = max(val, 0LL);
    seg[node] = max(val, 0LL);
    sum[node] = val;
    suff[node] = max(val, 0LL);
    return;
  }
  int mid = (l + r) / 2;
  int node1 = node * 2, node2 = node * 2 + 1;
  edit(l, mid, node1, k, val);
  edit(mid + 1, r, node2, k, val);
  sum[node] = sum[node1] + sum[node2];
  pref[node] = max(max(sum[node1] + pref[node2], pref[node1]), 0LL);
  suff[node] = max(max(sum[node2] + suff[node1], suff[node2]), 0LL);
  seg[node] =
      max(max(max(seg[node1], seg[node2]), suff[node1] + pref[node2]), 0LL);
  return;
}
void solve() {
  cin >> n >> m;
  seg.resize(n * 4);
  sum.resize(n * 4);
  suff.resize(n * 4);
  pref.resize(n * 4);
  v.resize(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  build(0, n - 1, 1);
  cout << seg[1] << '\n';
  for (int i = 0; i < m; i++) {
    int x, y;
    cin >> x >> y;
    v[x] = y;
    edit(0, n - 1, 1, x, y);
    cout << seg[1] << '\n';
  }
  return;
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
