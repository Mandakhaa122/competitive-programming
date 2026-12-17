#include <algorithm>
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
vector<int> alp(26, 0);
string p;
int n;
bool check(int loc) {
  int temp = n - loc;
  auto it = max_element(all(alp));
  if ((temp + 1) / 2 < *it) {
    return false;
  }
  return true;
}
void solve() {
  string s;
  cin >> s;
  n = s.size();
  for (int i = 0; i < n; i++) {
    alp[s[i] - 65]++;
  }
  if (!check(0)) {
    cout << -1;
    return;
  }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < 26; j++) {
      if (alp[j] == 0)
        continue;
      char now = char(j + 65);
      if (now == p[i - 1] && i != 0) {
        continue;
      }
      alp[j]--;
      p += now;
      if (!check(i + 1)) {
        alp[j]++;
        p.pop_back();
      } else {
        break;
      }
    }
  }
  // glog brag 1tsag tneg aldaan deer suulaa shd
  // hervee ireeduigees harj bga bol ene chin ez bodlogo bsn bn
  // goodluck empty!
  cout << p;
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
