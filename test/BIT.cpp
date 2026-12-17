#include <bits/stdc++.h>
using namespace std;
vector<int> bit, v;
int n;
void update(int idx, int value) {
  for (int i = idx; i <= n; i += (i & -i)) {
    bit[i] = (value + bit[i]);
  }
}
int query(int idx) {
  int pref = 0;
  for (int i = idx; i > 0; i -= (i & -i)) {
    pref += bit[i];
  }
  return pref;
}
int main() {
  cin >> n;
  v.resize(n + 1);
  bit.resize(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    update(i, v[i]);
  }
  for (int i = 1; i <= n; i++) {
    cout << query(i) << " ";
  }
}
