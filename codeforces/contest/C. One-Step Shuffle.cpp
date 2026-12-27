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
  vector<int> v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }
  vector<int> normal(n + 1, 0), swap(n + 1, 0);
  normal[1] = 0;
  swap[1] = 0;
  normal[2] = abs(v[2] - v[1]);
  swap[2] = abs(v[2] - v[1]);
  for (int i = 3; i <= n; i++) {
    int swap1 = 1e16 + 7, swap2 = 1e9 + 7;
    if (i > 3) {
      swap1 = swap[i - 2] + abs(v[i] - v[i - 3]) + abs(v[i] - v[i - 1]);
    }
    swap2 = normal[i - 2] + abs(v[i] - v[i - 2]) + abs(v[i - 1] - v[i]);
    normal[i] = min(normal[i - 1] + abs(v[i] - v[i - 1]),
                    swap[i - 1] + abs(v[i] - v[i - 2]));
    swap[i] = min(swap1, swap2);
  }
  cout << min(swap[n], normal[n]) << '\n';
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
