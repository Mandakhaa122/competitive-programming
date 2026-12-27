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
#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
void solve() {
  cin >> n;
  vector<int> x(n), h(n);
  for (int i = 0; i < n; i++)
    cin >> x[i] >> h[i];
  int r = 0, i = 0;
  while (i < n - 1) {
    int best = i;
    int bestgo = 1e9 + 7, cost = -1;
    for (int j = i + 1; j < n; j++) {
      int c;
      int diff = x[j] - x[i] + h[j];
      if (x[j] - x[i] > h[i]) {
        break;
      }
      if (diff > h[i] + 1) {
        continue;
      }
      if (diff <= h[i])
        c = 0;
      else
        c = 1;
      if (bestgo > h[i] - diff + c) {
        best = j;
        bestgo = h[i] - diff + c;
        cost = c;
      } else {
        if (bestgo == h[i] - diff + c) {
          if (c == 0) {
            best = j;
            bestgo = h[i] - diff;
            cost = 0;
          } else {
            if (cost != 0) {
              best = j;
              bestgo = h[i] - diff + 1;
              cost = 1;
            }
          }
        }
      }
    }
    if (best == i) {
      cout << "-1\n";
      return;
    }
    i = best;
    r += cost;
  }
  cout << r << "\n";
  return;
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
