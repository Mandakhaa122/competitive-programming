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
  if (m == 0) {
    if (n == 1)
      cout << "0 0";
    else {
      cout << "-1 -1";
    }
    return;
  }
  if ((m % n == 0 && m / n > 9) || (m % n != 0 && m / n >= 9)) {
    cout << "-1 -1";
    return;
  }
  int now_sum;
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
