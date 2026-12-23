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
  vector<int> v(n);
  vector<int> L(n), R(n);
  set<int> s;
  for (auto &x : v) {
    cin >> x;
    s.insert(x);
  }
  vector<int> a = v;
  int ans = 0, ans1 = 0;
  int t1 = *s.rbegin(), t2 = *prev(s.rbegin());
  for (int i = 0; i < n; i++) {
    if (v[i] == t1) {
      if (i == 0 || i == n - 1) {
        ans = v[i] - 1;
      }
      ans = max(v[i] - 2, ans);
    }
  }
  for (int i = 0; i < n; i++) {
    if (v[i] == 2) {
      if (i == 0 || i == n - 1) {
        ans1 = v[i] - 1;
      }
      ans1 = max(v[i] - 2, ans1);
    }
  }
  cout << max(ans1, ans) << "\n";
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
