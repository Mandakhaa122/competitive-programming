#include <iostream>
#include <vector>
using namespace std;
#define int long long int

int n, q;
vector<int> a;
vector<int> tree;

void create(int loc, int first, int last) {
  if (first == last) {
    tree[loc] = a[first];
    return;
  }
  int loc1 = loc * 2 + 1, loc2 = loc1 + 1;
  int last1 = (last + first) / 2, first1 = last1 + 1;

  create(loc1, first, last1);
  create(loc2, first1, last);

  tree[loc] = tree[loc1] + tree[loc2];
}

void change(int loc, int first, int pos, int val, int last) {
  if (first == last && first == pos) {
    tree[loc] = val;
    return;
  }
  int loc1 = loc * 2 + 1, loc2 = loc1 + 1;
  int last1 = (last + first) / 2, first1 = last1 + 1;

  if (pos <= last1)
    change(loc1, first, pos, val, last1);
  else
    change(loc2, first1, pos, val, last);

  tree[loc] = tree[loc1] + tree[loc2];
}

int sum(int loc, int first, int left, int right, int last) {
  if (right < first || last < left)
    return 0;

  if (left <= first && last <= right)
    return tree[loc];

  int loc1 = loc * 2 + 1, loc2 = loc1 + 1;
  int last1 = (last + first) / 2, first1 = last1 + 1;

  return sum(loc1, first, left, right, last1) +
         sum(loc2, first1, left, right, last);
}
signed main() {
  cin >> n >> q;

  a.resize(n + 1);
  tree.resize(4 * (n + 1));

  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  create(0, 1, n);

  for (int i = 0; i < q; i++) {
    int z, x, c;
    cin >> z >> x >> c;

    if (z == 1)
      change(0, 1, x, c, n);
    else
      cout << sum(0, 1, x, c, n) << "\n";
  }
}
