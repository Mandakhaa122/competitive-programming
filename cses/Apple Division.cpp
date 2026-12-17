#include <iostream>
#include <vector>
using namespace std;
#define s second
#define f first
#define int long long int
int a;
vector<pair<int, int>> tree;
vector<int> v(21);
void mktree(int i, int j, int l) {
  if (j == a) {
    return;
  }
  if (l == 1) {
    tree[i].f = tree[(i + 1) / 2 - 1].f + v[j];
    tree[i].s = tree[(i + 1) / 2 - 1].s;
  }
  if (l == 0) {
    tree[i].s = tree[i / 2 - 1].s + v[j];
    tree[i].f = tree[i / 2 - 1].f;
  }
  mktree(i * 2 + 1, j + 1, 1);
  mktree(i * 2 + 2, j + 1, 0);
}
signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cin >> a;
  tree.resize((1 << (a + 1)) + 1);
  for (int i = 0; i < a; i++)
    cin >> v[i];
  tree[0].f = v[0];
  mktree(1, 1, 1);
  mktree(2, 1, 0);
  int limit = (1 << (a)) - 2, lim = 1 << (a - 1), mini = -1;
  for (int i = 1; i <= lim; i++) {
    if (mini == -1)
      mini = abs(tree[limit].f - tree[limit].s);
    mini = min(abs(tree[limit].f - tree[limit].s), mini);
    limit--;
  }
  cout << mini;
  return 0;
}
