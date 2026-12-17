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
  vector<int> v(n);
  map<int, int> mp;
  int limit = -1;
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    mp[v[i]] = -1;
  }
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (mp[v[i]] > limit) {
      limit = mp[v[i]];
    }
    mp[v[i]] = i;
    ans += i - limit;
  }
  cout << ans << '\n';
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
