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
  cin >> n >> m;
  string s;
  cin >> s;
  if (m == n) {
    cout << m << "\n";
  }
  if (m == 0) {
    bool st1 = false, st2 = false;
    int ans = 0;
    for (int i = n - 1; i >= 0; i--) {
      if (s[i] == 'w')
        st1 = true;
      if (s[i] == 'l')
        st2 = true;
      if (st1 && st2) {
        if (s[i] == 'o')
          ans++;
      }
    }
    if (ans == 0) {
      cout << 0 << '\n';
    } else
      cout << ans + 2 << '\n';
    return;
  }
  if (m == 1) {
    int f_w = 0, f_l = 0, f_o = 0, psdayuve = 0;
    bool w = false, l = false, o = false;
    for (int i = n - 1; i >= 0; i--) {
      if (s[i] == 'w' && !w && i != n - 1) {
        w = true;
      }
      if (s[i] == 'l' && !l) {
        l = true;
      }
      if (w) {
        if (s[i] == 'o')
          f_w++;
      }
      if (l) {
        if (s[i + 1] != 'l' && s[i] == 'o') {
          f_l++;
        }
      }
      if (o) {
        if (s[i] != 'o') {
          psdayuve = 1;
        }
        if (s[i] == 'o') {
          f_o++;
        }
      }
      if (l) {
        if (s[i] == 'w') {
          o = true;
        }
      }
    }
    int ans = max(f_o + psdayuve, max(f_w, f_l));
    if (ans == 0)
      cout << 0 << '\n';
    else
      cout << ans + 2 << '\n';
    return;
  }
  if (m == 2) {
    bool n_o = false, n_l = false, n_w = false;
    int oo = 0;
    for (int i = n - 1; i >= 0; i--) {
      if (s[i] == 'o' && i != n - 1 && i != n - 2)
        oo++;
      if (!n_l && s[i] == 'l') {
      }
    }
  }
  cout << '\n';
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
