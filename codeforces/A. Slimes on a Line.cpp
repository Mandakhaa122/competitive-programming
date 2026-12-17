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
  set<int> s;
  int mini = 1007, maxa = -1;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    mini = min(mini, x);
    maxa = max(maxa, x);
    s.insert(x);
  }
  int ans = 10007;
  for (int i = mini; i <= maxa; i++) {
    ans = min(ans, max(i - mini, maxa - i));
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
