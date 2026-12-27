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
  vector<int> v;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x < 0 && v.empty()) {
      continue;
    }
    v.pb(x);
  }
  sort(all(v));
  int hp = 0, potiontaken = 0;
  for (int i = v.size() - 1; i >= 0; i--) {
    if (hp + v[i] < 0) {
      cout << potiontaken << '\n';
      return;
    }
    hp += v[i];
    potiontaken++;
  }
  cout << potiontaken;
  return;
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
