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
bool check(int i) {
  for (int j = 2; j <= sqrt(i); j++) {
    if (i % j == 0) {
      return false;
    }
  }
  return true;
}
void solve() {
  cin >> n;
  int l = sqrt(n);
  if (l == 1) {
    cout << "NO\n";
    return;
  }
  if (l * l == n && check(l)) {
    cout << "YES\n";
  } else
    cout << "NO\n";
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
