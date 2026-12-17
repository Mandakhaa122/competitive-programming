#include <bits/stdc++.h>
using namespace std;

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
  int n, a, b;
  cin >> n >> a >> b;
  int tru_sz = n - a - b;
  if ((a == 0 && b != 0) || (b == 0 && a != 0) || tru_sz < 0) {
    cout << "NO\n";
    return;
  }
  cout << "YES\n";
  for (int i = 1; i <= n; i++) {
    cout << i << " ";
  }
  cout << endl;
  for (int i = a; i <= a * 2 + b - 1; i++) {
    cout << i % (a + b) + 1 << " ";
  }
  for (int i = a + b + 1; i <= n; i++) {
    cout << i << " ";
  }
  cout << endl;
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
