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
  vector<int> v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    int x;
    cin >> x;
    v[x] = i;
  }
  int ans = 1;
  for (int i = 0; i < n; i++) {
    if (v[i] > v[i + 1]) {
      ans++;
    }
  }
  cout << ans << endl;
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
