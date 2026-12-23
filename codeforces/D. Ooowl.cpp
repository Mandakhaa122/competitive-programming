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
int n, k;
void solve() {
  cin >> n >> k;

  string s;
  cin >> s;

  vector<int> pref(n + 1, 0);
  vector<int> suff(n + 1, 0);

  for (int i = 0; i < n; i++) {
    if (s[i] == 'o') {
      pref[i + 1] = pref[i] + 1;
    } else
      pref[i + 1] = pref[i];
  }

  for (int i = n - 1; i >= 0; i--) {
    if (s[i] == 'l') {
      suff[i] = suff[i + 1] + 1;
    } else
      suff[i] = suff[i + 1];
  }

  int ans = 0;

  for (int i = 0; i < n - 1; i++) {
    int w = 0, l = 0;
    if (s[i] != 'w')
      w++;
    if (suff[i + 1] == 0)
      l++;

    int gamble = k - w - l;
    if (gamble < 0)
      continue;
    int o = pref[i];
    int nig_o = i - o;
    o += min(gamble, nig_o);
    if (o == 0)
      continue;
    ans = max(ans, o + 2);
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
