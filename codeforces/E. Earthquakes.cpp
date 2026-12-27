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
struct building {
  int tallest = -1;
  int shortest = 1e9 + 7;
  int number = 0;
};
vector<building> tree;
vector<int> v;
building merge(const building &L, const building &R) {
  building result;
  result.tallest = max(L.tallest, R.tallest);
  result.shortest = min(L.shortest, R.shortest);
  result.number = L.number + R.number;
  return result;
}
// building build(int l, int r, int node) {
//   if (l == r) {
//     tree[node] = building();
//     return tree[node];
//   }
//   int mid = (l + r) / 2;
//   return tree[node] =
//              merge(build(l, mid, node * 2), build(mid + 1, r, node * 2 + 1));
// }
void update(int l, int r, int node, int k, int val) {
  if (l == r) {
    tree[node].tallest = val;
    tree[node].shortest = val;
    tree[node].number = 1;
    return;
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    update(l, mid, node * 2, k, val);
  } else
    update(mid + 1, r, node * 2 + 1, k, val);
  tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
  return;
}
void demolish(int l, int r, int node, int k) {
  if (l == r) {
    tree[node].tallest = -1;
    tree[node].shortest = 1e9 + 7;
    tree[node].number = 0;
    return;
  }
  int mid = (l + r) / 2;
  if (k <= mid) {
    demolish(l, mid, node * 2, k);
  } else
    demolish(mid + 1, r, node * 2 + 1, k);
  tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
  return;
}
void demolish(int l, int r, int node, int tl, int tr) {
  if (tl > r || tr < l) {
    return;
  }
  if (tree[node].number == 0)
    return;
  if (l == r) {
    tree[node].tallest = -1;
    tree[node].shortest = 1e9 + 7;
    tree[node].number = 0;
    return;
  }
  int mid = (l + r) / 2;
  demolish(l, mid, node * 2, tl, tr);
  demolish(mid + 1, r, node * 2 + 1, tl, tr);
  tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
  return;
}
int ans(int l, int r, int node, int val) {
  if (l == r) {
    if (val >= tree[node].shortest) {
      int k = l;
      demolish(0, n - 1, 1, k);
      return 1;
    } else
      return 0;
  }
  if (tree[node].shortest > val) {
    return 0;
  }
  if (tree[node].tallest <= val) {
    int ans = tree[node].number;
    demolish(0, n - 1, 1, l, r);
    return (ans);
  }
  int mid = (l + r) / 2;
  return (ans(l, mid, node * 2, val) + ans(mid + 1, r, node * 2 + 1, val));
}
int query(int l, int r, int node, int tl, int tr, int val) {
  if (tl > r || tr < l) {
    return 0;
  }
  if (tl <= l && tr >= r) {
    return ans(l, r, node, val);
  }
  int mid = (l + r) / 2;
  int result = 0;
  result += query(l, mid, node * 2, tl, tr, val);
  result += query(mid + 1, r, node * 2 + 1, tl, tr, val);
  return result;
}
void update() {
  int k, val;
  cin >> k >> val;

  update(0, n - 1, 1, k, val);
}
void query() {
  int l, r, power;
  cin >> l >> r >> power;

  cout << query(0, n - 1, 1, l, r - 1, power) << '\n';
}
void solve() {
  cin >> n >> m;
  v.resize(n);
  tree.resize(4 * n + 1);
  // build(0, n - 1, 1);
  while (m--) {
    int type;
    cin >> type;
    if (type == 1) {
      update();
    }
    if (type == 2) {
      // for (int i = 1; i <= 9; i++) {
      //   cout << i << " " << tree[i].shortest << " " << tree[i].tallest << " "
      //        << tree[i].number << '\n';
      // }
      query();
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
