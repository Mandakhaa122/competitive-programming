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
  // hauhuwhauhuahw my speciality is DP nigga
  vector<int> swap(n), norm(n), v(n);
  swap[0] = 0;
  norm[0] = 0;
  for (auto &x : v)
    cin >> x;
  norm[1] = abs(v[1] - v[0]);
  swap[1] = abs(v[1] - v[0]);
  for (int i = 2; i < n; i++) {
    norm[i] = min(swap[i - 1] + abs(v[i] - v[i - 2]),
                  norm[i - 1] + abs(v[i] - v[i - 1]));
    int plug = 1e10;
    if (i >= 3) {
      plug = swap[i - 2] + abs(v[i] - v[i - 3]) + abs(v[i] - v[i - 1]);
    }
    int plug1 = norm[i - 2] + abs(v[i] - v[i - 2]) + abs(v[i] - v[i - 1]);
    swap[i] = min(plug, plug1);
  }
  cout << min(swap[n - 1], norm[n - 1]) << '\n';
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
