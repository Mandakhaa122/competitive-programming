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
#define sz(x) x.size()
int n, m;
void solve() {
  string s;
  cin >> s;
  n = sz(s);
  stack<pair<char, int>> st;
  vector<pii> v;
  for (int i = 0; i < n; i++) {
    if (!st.empty()) {
      if (s[i] != st.top().f) {
        v.push_back({st.top().s, i});
        st.pop();
      } else {
        st.push({s[i], i});
      }
    } else {
      if (s[i] == '(') {
        st.push({s[i], i});
      }
    }
  }
  sort(v.begin(), v.end());
  pii ans = {0, 1};
  int temp = 0;
  int before = v[0].f;
  for (auto &x : v) {
    if (before > x.f)
      continue;
    if (before + 1 == x.f) {
      before = x.s;
      int now = x.s - x.f + 1;
      temp += now;
      if (temp == ans.f) {
        ans.s++;
      }
      if (temp > ans.f) {
        ans = {temp, 1};
      }
      continue;
    }
    before = x.s;
    int now = x.s - x.f + 1;
    if (now == ans.f) {
      ans.s++;
    }
    if (now > ans.f) {
      ans = {now, 1};
    }
    temp = now;
  }
  cout << ans.f << " " << ans.s;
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
