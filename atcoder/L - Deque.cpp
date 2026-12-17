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
  cin >> n;
  vector<unsigned int> v(n);
  for (auto &x : v)
    cin >> x;
  unsigned int ans = 0;
  int best, before, now;
  for (int i = 0; i < n; i++) {
    pair<int, int> p;
    best = 0;
    before = 0;
    now = 0;
    for (int j = 0; j < n; j++) {
      if (v[j] == -1) {
        continue;
      }
      if (now != 0) {
        before = now;
      }
      now = v[j];
      if (now + before < best && before != 0 && best != 0) {
      }
    }
    ans += best;
  }
  cout << ans;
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
