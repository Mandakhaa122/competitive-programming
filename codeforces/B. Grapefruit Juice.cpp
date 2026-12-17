#include <bits/stdc++.h>
using namespace std;

#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
#define int long long int
#define all(x) (x).begin(), (x).end()
void solve() {
  int n, k, p;
  cin >> n >> k >> p;
  int sum = 0;
  vector<int> v(n);
  for (auto &x : v) {
    cin >> x;
    sum += x;
  }
  sort(all(v));
  int current = 0, ans = sum;
  for (int i = 0; i < n / k; i++) {
    for (int j = 0; j < k; j++) {
      current += v[i * k + j];
    }
    int juice = (i + 1) * p, fruit = sum - current;
    ans = max(ans, fruit + juice);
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
