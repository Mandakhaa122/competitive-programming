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
set<int> classy;
int dp[10][10][10][10];
void precompute(int i, int lim, int classy_num) {
  if (i > 19) {
    return;
  }
  if (lim < 0) {
    return;
  }
  if (lim >= 0) {
    classy.insert(classy_num);
  }
  if (classy_num != 0) {
    precompute(i + 1, lim, classy_num * 10);
  }
  for (int k = 1; k <= 9; k++) {
    precompute(i + 1, lim - 1, classy_num * 10 + k);
  }
}
void solve() {}
signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  precompute(0, 3, 0LL);
  vector<int> v(all(classy));
  for (int i = 1; i <= t; i++) {
    int x, y;
    cin >> x >> y;
    int l1 = upper_bound(all(v), x - 1) - v.begin(),
        l2 = upper_bound(all(v), y) - v.begin();
    cout << l2 - l1 << endl;
  }
  return 0;
}
