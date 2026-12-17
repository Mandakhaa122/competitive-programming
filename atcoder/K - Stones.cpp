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
  vector<int> v(n);
  for (int i = 0; i < n; i++)
    cin >> v[i];
  vector<bool> cond(m + 1, false);
  for (int i = v[0]; i <= m; i++) {
    for (int j = 0; v[j] <= i; j++) {
      if (cond[i - v[j]] == false) {
        cond[i] = true;
      }
      if (j == n - 1)
        break;
    }
  }
  if (cond[m] == 1)
    cout << "First";
  else
    cout << "Second";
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
