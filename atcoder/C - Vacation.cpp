
#include <bits/stdc++.h>
using namespace std;

#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
void solve() {
  int n;
  cin >> n;
  vector<int> a1(n), a2(n), a3(n);
  cin >> a1[0] >> a2[0] >> a3[0];
  for (int i = 1; i < n; i++) {
    int a, b, c;
    cin >> a >> b >> c;
    a1[i] = max(a2[i - 1], a3[i - 1]) + a;
    a2[i] = max(a3[i - 1], a1[i - 1]) + b;
    a3[i] = max(a1[i - 1], a2[i - 1]) + c;
  }
  cout << max(a1[n - 1], max(a2[n - 1], a3[n - 1]));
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
