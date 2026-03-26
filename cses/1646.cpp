#include <iostream>
#include <vector>
using namespace std;
#define int long long int
int n, q;
vector<int> a;
vector<int> tree;
void create(int pos, int first, int last) {
  if (first == last) {
    tree[pos] = a[last];
    return;
  }
  int loc1 = pos * 2 + 1, loc2 = loc1 + 1;
  int last1 = (first + last) / 2, first1 = last1 + 1;
  create(loc1, first, last1);
  create(loc2, first1, last);
  tree[pos] = tree[loc1] + tree[loc2];
  return;
}
int sum(int loc, int first, int left, int right, int last) {
  if (right < first || last < left)
    return 0;
  if (left <= first && last <= right)
    return tree[loc];
  int loc1 = loc * 2 + 1, loc2 = loc1 + 1;
  int last1 = (first + last) / 2, first1 = last1 + 1;
  return sum(loc1, first, left, right, last1) +
         sum(loc2, first1, left, right, last);
}

signed main() {
  cin >> n >> q;
  a.resize(n + 1);
  tree.resize((n + 1) * 4);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  create(0, 1, n);
  for (int i = 0; i < q; i++) {
    int x, y;
    cin >> x >> y;
    cout << sum(0, 1, x, y, n) << endl;
  }
}
