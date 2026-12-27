#include <bits/stdc++.h>
using namespace std;
#define int long long int
int n, x;
void solve() {
  cin >> n;
  map<int, int> cnt;
  for (int i = 0; i < n; ++i) {
    cin >> x;
    cnt[x]++;
  }
  int ans = 0;
  for (auto x : cnt) {
    int num = x.first, count = x.second;
    if (num == 1 << 30) {
      ans += count * (count - 1) / 2;
    } else {
      if (count > 1) {
        count--;
        int next = num + (num & -num);
        cnt[next] += count;
        ans += count;
      }
    }
  }
  cout << ans << endl;
}
signed main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
