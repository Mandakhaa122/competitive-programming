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
int create(int i, int j, int idx) {
  if (i > j) {
    return 1e9 + 7;
  }
  if (i == j) {
    return tree[idx] = v[i];
  }
  int mid = (i + j) / 2;
  return tree[idx] =
             min(create(i, mid, idx * 2), create(mid + 1, j, idx * 2 + 1));
}
int edit(int i, int j, int idx, int k, int value) {
  if (i > j) {
    return tree[idx];
  }
  if (k > j || k < i) {
    return tree[idx];
  }
  if (i == j) {
    if (i == k) {
      return tree[idx] = value;
    }
    return tree[idx];
  }
  int mid = (i + j) / 2;
  return tree[idx] = min(edit(i, mid, idx * 2, k, value),
                         edit(mid + 1, j, idx * 2 + 1, k, value));
}
int comp(int i, int j, int idx, int p1, int p2) {
  if (i > j)
    return 1e9 + 7;
  if (p1 > j || p2 < i) {
    return 1e9 + 7;
  }
  if (i >= p1 && j <= p2) {
    return tree[idx];
  }
  int mid = (i + j) / 2;
  return min(comp(i, mid, idx * 2, p1, p2),
             comp(mid + 1, j, idx * 2 + 1, p1, p2));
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
      cout << comp(0, n - 1, 1, a, b - 1) << endl;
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
