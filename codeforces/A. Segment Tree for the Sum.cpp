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
vector<int> v;
int create(int i, int j, int idx) {
  if (i > j) {
    return 0;
  }
  if (i == j) {
    return tree[idx] = v[i];
  }
  int mid = (i + j) / 2;
  return tree[idx] =
             (create(i, mid, idx * 2 + 1) + create(mid + 1, j, idx * 2 + 2));
}

int sume(int i, int j, int idx, int p1, int p2) {
  if (i > j || p1 > j || p2 < i) {
    return 0;
  }
  if (p1 <= i && j <= p2) {
    return tree[idx];
  }
  int mid = (i + j) / 2;
  return (sume(i, mid, idx * 2 + 1, p1, p2) +
          sume(mid + 1, j, idx * 2 + 2, p1, p2));
}
int edit(int i, int j, int idx, int k, int value) {
  if (i > k || j < k || i > j) {
    return tree[idx];
  }
  if (i == j) {
    if (i == k) {
      return tree[idx] = value;
    }
    return tree[idx] = v[i];
  }
  int mid = (i + j) / 2;
  return tree[idx] = (edit(i, mid, idx * 2 + 1, k, value) +
                      edit(mid + 1, j, idx * 2 + 2, k, value));
}
void solve() {
  cin >> n >> m;
  tree.resize(n * 4);
  v.resize(n);
  for (auto &x : v)
    cin >> x;
  create(0, n - 1, 0);
  for (int j = 0; j < m; j++) {
    int z, x, y;
    cin >> z >> x >> y;
    if (z == 1) {
      edit(0, n - 1, 0, x, y);
      // for (int i = 0; i < 9; i++) {
      //   cout << tree[i] << " ";
      // }
      // cout << "\n";
      continue;
    }
    if (z == 2) {
      cout << sume(0, n - 1, 0, x, y - 1) << endl;
    }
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
