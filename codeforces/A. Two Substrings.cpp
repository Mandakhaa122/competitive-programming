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
  string s;
  cin >> s;
  bool chk = false, chk2 = false;
  vector<int> a, b;
  n = s.size();
  for (int i = 0; i < n - 1; i++) {
    if (s[i] == 'A' && s[i + 1] == 'B') {
      chk = true;
      a.push_back(i);
    }
    if (s[i] == 'B' && s[i + 1] == 'A') {
      b.push_back(i);
      chk2 = true;
    }
  }
  if (!chk || !chk2) {
    cout << "NO";
    returnh;
  }
  int r = a.size(), l = b.size();
  if (a[r - 1] - 2 >= b[0] || b[l - 1] - 2 >= a[0]) {
    cout << "YES";
  } else {
    cout << "NO";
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
