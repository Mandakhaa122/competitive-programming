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
  bool imlazy = false, im = false;
  cin >> n >> m;
  vector<int> v(n);
  vector<bool> two(2, false), three(3, false), four(4, false), five(5, false);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    if (v[i] % 2 == 0) {
      if (imlazy == true) {
        im = true;
      }
      imlazy = true;
    }
    two[v[i] % 2] = true;
    three[v[i] % 3] = true;
    four[v[i] % 4] = true;
    five[v[i] % 5] = true;
  }
  if (m == 2) {
    if (two[0]) {
      cout << 0 << endl;
      return;
    }
    for (int i = 1; i > 0; i--) {
      if (two[i]) {
        cout << (2 - i) % 2 << endl;
        return;
      }
    }
  }
  if (m == 3) {
    if (three[0]) {
      cout << 0 << endl;
      return;
    }
    for (int i = 2; i > 0; i--) {
      if (three[i]) {
        cout << (3 - i) % 3 << endl;
        return;
      }
    }
  }
  if (m == 4) {
    if (four[0] || im) {
      cout << 0 << endl;
      return;
    }
    if (imlazy || four[3]) {
      cout << 1 << endl;
      return;
    }
    cout << 2 << endl;
    return;
  }
  if (m == 5) {
    if (five[0]) {
      cout << 0 << endl;
      return;
    }
    for (int i = 4; i > 0; i--) {
      if (five[i]) {
        cout << (5 - i) % 5 << endl;
        return;
      }
    }
  }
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
