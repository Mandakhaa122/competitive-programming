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
int n, m, mod;
vector<array<array<int, 2>, 2>> v, tree;
array<array<int, 2>, 2> multiply(array<array<int, 2>, 2> A,
                                 array<array<int, 2>, 2> B) {
  array<array<int, 2>, 2> C{};

  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      C[i][j] = (A[i][0] * B[0][j] + A[i][1] * B[1][j]) % mod;
    }
  }

  return C;
}
array<array<int, 2>, 2> build(int l, int r, int node) {
  if (l == r) {
    return tree[node] = v[l];
  }
  int mid = (l + r) / 2;

  array<array<int, 2>, 2> A = build(l, mid, node * 2);
  array<array<int, 2>, 2> B = build(mid + 1, r, node * 2 + 1);
  return tree[node] = multiply(A, B);
}
array<array<int, 2>, 2> query(int l, int r, int node, int tl, int tr) {
  if (l > r || tr < l || tl > r)
    return {{{1, 0}, {0, 1}}};
  if (l >= tl && tr >= r) {
    return tree[node];
  }
  int mid = (l + r) / 2;
  array<array<int, 2>, 2> ans = query(l, mid, node * 2, tl, tr);
  ans = multiply(ans, query(mid + 1, r, node * 2 + 1, tl, tr));
  return ans;
}
void solve() {
  cin >> mod >> n >> m;
  v.resize(n);
  tree.resize(n * 4);
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < 2; j++) {
      for (int k = 0; k < 2; k++) {
        cin >> v[i][j][k];
      }
    }
  }
  build(0, n - 1, 1);
  while (m--) {
    int l, r;
    cin >> l >> r;
    l--;
    r--;
    array<array<int, 2>, 2> ans = query(0, n - 1, 1, l, r);
    for (int i = 0; i < 2; i++) {
      for (int j = 0; j < 2; j++)
        cout << ans[i][j] << " ";
      cout << endl;
    }
    cout << endl;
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
