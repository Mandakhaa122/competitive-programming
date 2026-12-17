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
  int a, b;
  cin >> n >> a >> b;
  vector<bool> v1(n, false), v2(n, false);
  for (int i = 0; i != n; i += a) {
    i = i % n;
    if (v1[i]) {
      break;
    }
    v1[i] = true;
  }
  for (int i = 0; i != n; i += b) {
    i = i % n;
    if (v2[i]) {
      break;
    }
    v2[i] = true;
  }
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (v2[i] && v1[i]) {
      ans++;
    }
  }
  cout << ans << endl;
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
