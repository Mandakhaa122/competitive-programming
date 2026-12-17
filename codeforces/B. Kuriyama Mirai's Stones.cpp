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
  vector<int> v(n), pref1(n + 1, 0), pref(n + 1, 0);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    pref[i + 1] = pref[i] + v[i];
  }
  sort(all(v));
  for (int i = 0; i < n; i++) {
    pref1[i + 1] = pref1[i] + v[i];
  }
  cin >> m;
  for (int i = 0; i < m; i++) {
    int x;
    cin >> x;
    if (x == 1) {
      int y, z;
      cin >> y >> z;
      cout << pref[z] - pref[y - 1] << endl;
    } else {
      int y, z;
      cin >> y >> z;
      cout << pref1[z] - pref1[y - 1] << endl;
    }
  }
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
