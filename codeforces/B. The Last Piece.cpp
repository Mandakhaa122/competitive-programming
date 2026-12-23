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
  n = (int)s.size();
  if (s[n - 1] == 'L') {
    cout << "-1\n";
    return;
  }
  unsigned int ans = 1;
  for (int i = n - 1; i >= 0; i--) {
    if (s[i] == 'S') {
      ans *= 2;
    }
    ans++;
  }
  cout << ans << '\n';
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
