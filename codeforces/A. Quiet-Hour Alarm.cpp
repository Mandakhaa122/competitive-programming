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
void solve() {
  int l, r, k;
  cin >> n >> m >> l >> r >> k;
  if (n >= l && r >= n)
    n = r + 1;
  for (int i = 2; i <= k; i++) {
    n += m;
    if (n >= l && r >= n)
      n = r + 1;
  }
  cout << n << "\n";
}

signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
