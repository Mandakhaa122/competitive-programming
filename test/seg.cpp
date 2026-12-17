#include <bits/stdc++.h>
using namespace std;
vector<int> v, pref, suff, sum, seg;
void build(int l, int r, int node) {
  int mid = (l + r) / 2;
  if (l > r) {
    return;
  }
  if (l == r) {
    pref[node] = v[l];
    suff[node] = v[l];
    sum[node] = v[l];
    seg[node] = v[l];
  }
}
int n;
int main() {
  cin >> n;
  v.resize(n);
  pref.resize(4 * n);
  sum.resize(4 * n);
  suff.resize(4 * n);
  seg.resize(4 * n);
  for (auto &x : v)
    cin >> x;
  build(0, n - 1, 1);
}
